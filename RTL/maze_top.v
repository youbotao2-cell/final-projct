`timescale 1ns/1ps

// The course Launcher scans ANSI ports and requires a direction on each port.
module maze_top (
    input wire clk,
    input wire reset,
    input wire B2,
    input wire B3,
    input wire B4,
    input wire B5,
    output wire h_sync,
    output wire v_sync,
    output wire [15:0] rgb,
    output wire led1,
    output wire led2,
    output wire led3,
    output wire led4,
    output wire led5
);
    parameter integer DEBOUNCE_CYCLES = 1_000_000;
    parameter integer CLOCK_HZ = 50_000_000;
    localparam [4:0] SPAWN_X = 5'd1, SPAWN_Y = 5'd1;
    localparam [4:0] GOAL_X  = 5'd30, GOAL_Y  = 5'd30;

    reg [1:0] reset_pipe;
    always @(posedge clk or negedge reset) begin
        if (!reset)
            reset_pipe <= 2'b00;
        else
            reset_pipe <= {reset_pipe[0], 1'b1};
    end
    wire rst_n = reset_pipe[1];

    // Everything uses the 50 MHz input. VGA advances on every other edge.
    reg pixel_tick;
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n)
            pixel_tick <= 1'b0;
        else
            pixel_tick <= !pixel_tick;
    end

    wire [3:0] btn_n = {B5, B4, B3, B2};
    wire [3:0] key_press;
    genvar b;
    generate
        for (b = 0; b < 4; b = b + 1) begin : g_button
            btn_debounce #(.STABLE_CYCLES(DEBOUNCE_CYCLES)) filter (
                .clk(clk), .rst_n(rst_n), .btn_n(btn_n[b]), .btn_pulse(key_press[b])
            );
        end
    endgenerate

    wire page_menu, page_select, page_level, page_end, load_spawn;
    wire [2:0] selected_level, active_level;
    wire [4:0] player_x, player_y, next_x, next_y, draw_row;
    wire terminal_reach, move_ok;
    wire time_up, game_failed;
    wire [11:0] seconds_bcd;
    wire [31:0] collision_row, display_row;
    wire [9:0] pix_x, pix_y;
    wire [15:0] pix_data;

    select_ctrl selection (
        .clk(clk), .rst_n(rst_n), .key_press(key_press),
        .page_select(page_select), .level(selected_level)
    );
    state_ctrl game (
        .clk(clk), .rst_n(rst_n), .key_press(key_press),
        .selected_level(selected_level), .terminal_reach(terminal_reach),
        .time_up(time_up), .active_level(active_level), .game_failed(game_failed),
        .page_menu(page_menu), .page_select(page_select),
        .page_level(page_level), .page_end(page_end), .load_spawn(load_spawn)
    );
    level_timer #(.CLOCK_HZ(CLOCK_HZ)) timer (
        .clk(clk), .rst_n(rst_n), .load_level(load_spawn), .playing(page_level),
        .seconds_bcd(seconds_bcd), .time_up(time_up)
    );
    goal_check goal (
        .playing(page_level), .player_x(player_x), .player_y(player_y),
        .goal_x(GOAL_X), .goal_y(GOAL_Y), .terminal_reach(terminal_reach)
    );
    player_controller player (
        .clk(clk), .rst_n(rst_n), .load_spawn(load_spawn),
        .spawn_x(SPAWN_X), .spawn_y(SPAWN_Y),
        .move_ok(move_ok), .next_x(next_x), .next_y(next_y),
        .player_x(player_x), .player_y(player_y)
    );
    collision_detect collision (
        .current_x(player_x), .current_y(player_y), .key_press(key_press),
        .move_enable(page_level && !terminal_reach && !time_up), .target_row(collision_row),
        .next_x(next_x), .next_y(next_y), .move_ok(move_ok)
    );
    // Independent row addresses, same ROM definition and active level.
    map movement_map (.level(active_level), .row(next_y), .row_data(collision_row));
    map render_map (.level(active_level), .row(draw_row), .row_data(display_row));

    game_renderer render (
        .clk(clk), .rst_n(rst_n), .pixel_tick(pixel_tick),
        .pix_x(pix_x), .pix_y(pix_y), .page_menu(page_menu), .page_select(page_select),
        .page_level(page_level), .page_end(page_end),
        .selected_level(selected_level), .active_level(active_level),
        .seconds_bcd(seconds_bcd),
        .player_x(player_x), .player_y(player_y), .goal_x(GOAL_X), .goal_y(GOAL_Y),
        .map_row(draw_row), .row_data(display_row), .pix_data(pix_data)
    );
    vga_ctrl scan (
        .clk(clk), .pixel_tick(pixel_tick), .sys_rst_n(rst_n),
        .pix_data(pix_data), .pix_x(pix_x), .pix_y(pix_y),
        .hsync(h_sync), .vsync(v_sync), .rgb(rgb)
    );

    // Virtual-board LEDs are active low. LED1..4 indicate the current page.
    assign led1 = !page_menu;
    assign led2 = !page_select;
    assign led3 = !page_level;
    assign led4 = !page_end;
    assign led5 = !load_spawn;
endmodule
