`timescale 1ns/1ps

module player_controller (
    input wire clk,
    input wire rst_n,
    input wire load_spawn,
    input wire [4:0] spawn_x, spawn_y,
    input wire move_ok,
    input wire [4:0] next_x, next_y,
    output reg [4:0] player_x, player_y
);
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            player_x <= 5'd1;
            player_y <= 5'd1;
        end else if (load_spawn) begin
            player_x <= spawn_x;
            player_y <= spawn_y;
        end else if (move_ok) begin
            player_x <= next_x;
            player_y <= next_y;
        end
    end
endmodule
