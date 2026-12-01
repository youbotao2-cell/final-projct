`timescale 1ns/1ps

module tb_development_board #(
    parameter integer TEST_CLOCK_HZ = 64
);
    localparam integer STABLE = 6;
    localparam integer START_SECONDS = 180;
    reg clk = 1'b0;
    reg reset = 1'b1;
    reg [3:0] buttons_n = 4'b1111;
    wire h_sync, v_sync;
    wire [15:0] rgb;
    wire led1, led2, led3, led4, led5;
    localparam [3:0] B2 = 4'b0001, B3 = 4'b0010, B4 = 4'b0100, B5 = 4'b1000;
    localparam [3:0] MENU = 4'b1000, SELECT = 4'b0100, PLAY = 4'b0010, FINISH = 4'b0001;
    // Known routes through the three maps (X right, Y up).
    localparam integer ROUTE_1_LEN = 78;
    localparam [8*192-1:0] ROUTE_1 =
        {"UUUUUUUUUUUUUURRRRRRRRRRUUUURRRRRRUULLLLLL",
         "LLUURRRRRRRRRRUULLUUUURRRRRRRRRRRRRU"};
    localparam integer ROUTE_2_LEN = 118;
    localparam [8*192-1:0] ROUTE_2 =
        {"UUUURRRRRRRRRRRRRRUULLLLUUUUUUUURRRRRRUUUU",
         "LLLLUUUURRDDRRUUUURRRRDDDDDDRRUURRRRRRUULL",
         "LLLLUURRUULLLLUURRRRRRDDDDRRUUUURU"};
    localparam integer ROUTE_3_LEN = 174;
    localparam [8*192-1:0] ROUTE_3 =
        {"RRUULLUURRRRDDRRRRUUUUUUUURRRRDDDDRRUUUURR",
         "UURRUULLUURRRRDDDDDDRRUURRRRDDLLDDRRDDRRUU",
         "UUUUUULLLLLLUURRUULLLLLLLLLLUURRRRUULLLLLL",
         "UURRRRRRUULLLLUURRRRRRDDDDDDRRUURRRRUULLUU",
         "RRRRRU"};

    DevelopmentBoard #(.DEBOUNCE_CYCLES(STABLE), .CLOCK_HZ(TEST_CLOCK_HZ)) dut (
        .clk(clk), .reset(reset), .B2(buttons_n[0]), .B3(buttons_n[1]),
        .B4(buttons_n[2]), .B5(buttons_n[3]), .h_sync(h_sync), .v_sync(v_sync),
        .rgb(rgb), .led1(led1), .led2(led2), .led3(led3), .led4(led4), .led5(led5)
    );

    always #10 clk = !clk;

    task idle;
        input integer cycles;
        repeat (cycles) @(negedge clk);
    endtask

    task tap;
        input [3:0] mask;
        begin
            buttons_n = ~mask;
            idle(STABLE + 8);
            buttons_n = 4'b1111;
            idle(STABLE + 8);
        end
    endtask

    task check_page;
        input [3:0] expected;
        begin
            if ({!led1, !led2, !led3, !led4} !== expected || led5 !== 1'b1)
                $fatal(1, "Page mismatch: wanted %b, got %b, load LED=%b",
                       expected, {!led1, !led2, !led3, !led4}, led5);
        end
    endtask

    task check_position;
        input [4:0] x, y;
        begin
            if (dut.maze.player_x !== x || dut.maze.player_y !== y)
                $fatal(1, "Level %0d: expected (%0d,%0d) got (%0d,%0d)",
                       dut.maze.active_level + 1, x, y, dut.maze.player_x, dut.maze.player_y);
        end
    endtask

    task check_selected;
        input [2:0] expected;
        begin
            if (dut.maze.selected_level !== expected)
                $fatal(1, "Expected selected ID %0d, got %0d", expected, dut.maze.selected_level);
        end
    endtask

    task reset_board;
        begin
            buttons_n = 4'b1111;
            reset = 1'b0;
            idle(5);
            check_page(MENU);
            reset = 1'b1;
            idle(STABLE + 8);
            check_page(MENU);
            check_selected(3'd0);
            check_position(5'd1, 5'd1);
        end
    endtask

    function [11:0] bcd;
        input integer seconds;
        integer hundreds, tens, ones;
        begin
            hundreds = seconds / 100;
            tens = (seconds / 10) % 10;
            ones = seconds % 10;
            bcd = {hundreds[3:0], tens[3:0], ones[3:0]};
        end
    endfunction

    task check_timeout;
        integer remaining;
        begin
            // Start a fresh level and align to the first cycle in PLAY.
            tap(B3);
            check_page(SELECT);
            buttons_n = ~B5;
            wait (dut.maze.page_level);
            @(negedge clk);
            buttons_n = 4'b1111;
            if (dut.maze.seconds_bcd !== bcd(START_SECONDS))
                $fatal(1, "Level did not start at %0d seconds", START_SECONDS);
            for (remaining = START_SECONDS - 1; remaining >= 0; remaining = remaining - 1) begin
                idle(TEST_CLOCK_HZ - 1);
                if (dut.maze.seconds_bcd !== bcd(remaining + 1))
                    $fatal(1, "Countdown ticked too early");
                idle(1);
                if (dut.maze.seconds_bcd !== bcd(remaining))
                    $fatal(1, "Expected BCD countdown value %0d", remaining);
                if (remaining != 0) check_page(PLAY);
            end
            idle(1);
            check_page(FINISH);
            check_position(5'd1, 5'd1);
            if (!dut.maze.game_failed || !dut.maze.time_up)
                $fatal(1, "Timeout did not report failure");
            if ($test$plusargs("failureframe"))
                check_frame("failure.hex", 252, 212, 16'hffff);
            tap(B2);
            check_page(MENU);
            reset_board();
            if (dut.maze.seconds_bcd !== bcd(START_SECONDS) || dut.maze.game_failed)
                $fatal(1, "Reset did not clear the timeout");
            $display("PASS: exactly %0d countdown ticks, timeout end page and reset", START_SECONDS);
        end
    endtask

    // Sample a complete frame after the page has settled. The optional dump
    // contains the board's RGB output in display order, one RGB565 word per line.
    task check_frame;
        input string file_name;
        input integer px, py;
        input [15:0] expected_rgb;
        integer fd, samples, col, row, clocks;
        reg found, found_unselected, found_timer;
        begin
            fd = 0;
            if ($test$plusargs("frames") || $test$plusargs("failureframe")) begin
                fd = $fopen({"build/", file_name}, "w");
                if (fd == 0) $fatal(1, "Cannot create frame dump");
            end
            @(posedge v_sync);
            samples = 0;
            found = 1'b0;
            found_unselected = 1'b0;
            found_timer = 1'b0;
            for (clocks = 0; clocks < 840000; clocks = clocks + 1) begin
                @(negedge clk);
                if (dut.maze.pixel_tick == 1'b0) begin
                    col = int'(dut.maze.scan.cnt_h);
                    row = int'(dut.maze.scan.cnt_v);
                    if (h_sync !== (col < 96) || v_sync !== (row < 2))
                        $fatal(1, "VGA sync mismatch");
                    if (col >= 144 && col < 784 && row >= 35 && row < 515) begin
                        samples = samples + 1;
                        if (fd != 0) $fdisplay(fd, "%04h", rgb);
                        if ((file_name == "end.hex" || file_name == "failure.hex")
                            && (col < 396 || col >= 532 || row < 247 || row >= 303)
                            && rgb != 16'h0863)
                            $fatal(1, "Unexpected graphic outside the END title");
                        if (file_name == "select.hex" && col == 272
                            && row == 85 && rgb == 16'hffff)
                            found_unselected = 1'b1;
                        if (file_name == "select.hex" && row < 85 && rgb != 16'h0863)
                            $fatal(1, "The area above the first level should be plain background");
                        if (file_name == "select.hex" && col >= 216 && col < 244
                            && row >= 239 && row <= 260 && rgb != 16'h0863)
                            $fatal(1, "The old arrow area should show the plain background");
                        if (file_name == "play.hex" && col == 498
                            && row == 47 && rgb == 16'hffff)
                            found_timer = 1'b1;
                        if (col == px + 144 && row == py + 35) begin
                            found = 1'b1;
                            if (rgb !== expected_rgb)
                                $fatal(1, "VGA at (%0d,%0d): expected %h, got %h", px, py, expected_rgb, rgb);
                        end
                    end else if (rgb !== 16'h0000) begin
                        $fatal(1, "VGA blanking is not black");
                    end
                end
            end
            if (!found || samples != 640 * 480) $fatal(1, "Invalid VGA frame");
            if (file_name == "select.hex" && !found_unselected) $fatal(1, "Unselected text should remain white");
            if (file_name == "play.hex" && !found_timer) $fatal(1, "Missing timer at the top of the gameplay screen");
            if (fd != 0) $fclose(fd);
            $display("PASS: VGA frame %0s", file_name);
        end
    endtask

    task follow_route;
        input [2:0] level_id;
        input [8*192-1:0] moves;
        input integer count;
        reg [4:0] x, y;
        integer i;
        begin
            check_page(PLAY);
            check_position(5'd1, 5'd1);
            if (dut.maze.active_level !== level_id) $fatal(1, "Incorrect active level");
            x = 5'd1;
            y = 5'd1;
            for (i = count - 1; i >= 0; i = i - 1) begin
                case (moves[i*8 +: 8])
                    "U": begin y = y + 5'd1; tap(B2); end
                    "D": begin y = y - 5'd1; tap(B3); end
                    "L": begin x = x - 5'd1; tap(B4); end
                    "R": begin x = x + 5'd1; tap(B5); end
                    default: $fatal(1, "Broken route fixture");
                endcase
                if (i != 0) begin
                    check_page(PLAY);
                    check_position(x, y);
                end
            end
            if (x != 5'd30 || y != 5'd30) $fatal(1, "Route does not end at the goal");
            if (level_id == 3'd2) begin
                check_page(FINISH);
                check_position(x, y);
                if (dut.maze.game_failed) $fatal(1, "Successful finish marked as timeout");
            end else begin
                check_page(PLAY);
                if (dut.maze.active_level !== level_id + 3'd1) $fatal(1, "Failed to advance");
                check_position(5'd1, 5'd1);
                if (dut.maze.seconds_bcd !== bcd(START_SECONDS))
                    $fatal(1, "Next level did not reload the timer");
            end
            $display("PASS: level %0d (%0d moves)", level_id + 1, count);
        end
    endtask

    initial begin
        #1;
        reset_board();
        if ($test$plusargs("video") || $test$plusargs("frames"))
            check_frame("menu.hex", 104, 150, 16'hffe0);
        // Debounce rejects a press shorter than the configured stable window.
        buttons_n = ~B2;
        idle(2);
        buttons_n = 4'b1111;
        idle(STABLE + 10);
        check_page(MENU);
        tap(B3);
        check_page(SELECT);
        check_selected(3'd0);
        tap(B2);
        check_page(SELECT);
        check_selected(3'd0);
        tap(B3);
        check_page(SELECT);
        check_selected(3'd1);
        if ($test$plusargs("video") || $test$plusargs("frames"))
            check_frame("select.hex", 128, 180, 16'hffe0);
        tap(B3);
        tap(B3);
        check_selected(3'd2);
        tap(B2);
        check_selected(3'd1);
        tap(B4);
        check_page(MENU);
        tap(B5);
        check_page(SELECT);
        check_selected(3'd1);
        tap(B5);
        check_page(PLAY);
        if (dut.maze.active_level !== 3'd1) $fatal(1, "B5 did not start selected level");
        check_position(5'd1, 5'd1);
        reset_board();

        tap(B2);
        tap(B5);
        check_page(PLAY);
        check_position(5'd1, 5'd1);
        if ($test$plusargs("video") || $test$plusargs("frames"))
            check_frame("play.hex", 64, 410, 16'hffe0);
        tap(B5); // Real level-1 wall at (2,1).
        check_position(5'd1, 5'd1);
        buttons_n = ~B2;
        idle(10 * STABLE);
        check_position(5'd1, 5'd2);
        buttons_n = 4'b1111;
        idle(STABLE + 8);
        tap(B3);
        check_position(5'd1, 5'd1);
        follow_route(3'd0, ROUTE_1, ROUTE_1_LEN);
        follow_route(3'd1, ROUTE_2, ROUTE_2_LEN);
        follow_route(3'd2, ROUTE_3, ROUTE_3_LEN);
        if ($test$plusargs("video") || $test$plusargs("frames"))
            check_frame("end.hex", 252, 212, 16'hffff);
        tap(B4);
        check_page(MENU);
        if (TEST_CLOCK_HZ == 64)
            check_timeout();
        $display("PASS: maze board");
        $finish;
    end

    initial begin
        if ($test$plusargs("vcd")) begin
            $dumpfile("build/maze.vcd");
            $dumpvars(0, tb_development_board);
        end
        #200_000_000;
        $fatal(1, "Simulation timed out");
    end
endmodule
