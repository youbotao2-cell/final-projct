`timescale 1ns/1ps

// Standalone simulator wrapper. The course Launcher generates its own wrapper.
module DevelopmentBoard #(
    parameter integer DEBOUNCE_CYCLES = 1_000_000,
    parameter integer CLOCK_HZ = 50_000_000
)(
    input wire clk,
    input wire reset, B2, B3, B4, B5,
    output wire h_sync, v_sync,
    output wire [15:0] rgb,
    output wire led1, led2, led3, led4, led5
);
    maze_top #(.DEBOUNCE_CYCLES(DEBOUNCE_CYCLES), .CLOCK_HZ(CLOCK_HZ)) maze (
        .clk(clk), .reset(reset), .B2(B2), .B3(B3), .B4(B4), .B5(B5),
        .h_sync(h_sync), .v_sync(v_sync), .rgb(rgb),
        .led1(led1), .led2(led2), .led3(led3), .led4(led4), .led5(led5)
    );
endmodule
