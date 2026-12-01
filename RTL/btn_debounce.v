`timescale 1ns/1ps

module btn_debounce #(
    parameter integer STABLE_CYCLES = 1_000_000
)(
    input wire clk,
    input wire rst_n,
    input wire btn_n,
    output reg btn_pulse
);
    localparam integer COUNT_W = STABLE_CYCLES > 1 ? $clog2(STABLE_CYCLES) : 1;
    localparam [31:0] LAST_COUNT = STABLE_CYCLES - 1;
    reg sync0, sync1, stable_n;
    reg [COUNT_W-1:0] count;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            sync0 <= 1'b1;
            sync1 <= 1'b1;
            stable_n <= 1'b1;
            count <= 0;
            btn_pulse <= 1'b0;
        end else begin
            sync0 <= btn_n;
            sync1 <= sync0;
            btn_pulse <= 1'b0;
            if (sync1 == stable_n) begin
                count <= 0;
            end else if (count == LAST_COUNT[COUNT_W-1:0]) begin
                count <= 0;
                stable_n <= sync1;
                btn_pulse <= !sync1;
            end else begin
                count <= count + 1'b1;
            end
        end
    end
endmodule
