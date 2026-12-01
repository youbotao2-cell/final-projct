`timescale 1ns/1ps

module level_timer #(
    parameter integer CLOCK_HZ = 50_000_000
)(
    input wire clk,
    input wire rst_n,
    input wire load_level,
    input wire playing,
    output reg [11:0] seconds_bcd,
    output wire time_up
);
    localparam [11:0] START_SECONDS = 12'h180;
    localparam integer COUNT_WIDTH = (CLOCK_HZ > 1) ? $clog2(CLOCK_HZ) : 1;
    localparam [31:0] LAST_TICK = CLOCK_HZ - 1;
    reg [COUNT_WIDTH-1:0] cycle_count;

    assign time_up = seconds_bcd == 12'h000;

    // Three BCD digits drive the VGA display directly.
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            cycle_count <= 0;
            seconds_bcd <= START_SECONDS;
        end else if (load_level) begin
            cycle_count <= 0;
            seconds_bcd <= START_SECONDS;
        end else if (playing && !time_up) begin
            if (cycle_count == LAST_TICK[COUNT_WIDTH-1:0]) begin
                cycle_count <= 0;
                if (seconds_bcd[3:0] != 4'd0) begin
                    seconds_bcd[3:0] <= seconds_bcd[3:0] - 4'd1;
                end else begin
                    seconds_bcd[3:0] <= 4'd9;
                    if (seconds_bcd[7:4] != 4'd0) begin
                        seconds_bcd[7:4] <= seconds_bcd[7:4] - 4'd1;
                    end else begin
                        seconds_bcd[7:4] <= 4'd9;
                        seconds_bcd[11:8] <= seconds_bcd[11:8] - 4'd1;
                    end
                end
            end else begin
                cycle_count <= cycle_count + 1'b1;
            end
        end
    end
endmodule
