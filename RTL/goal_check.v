`timescale 1ns/1ps

module goal_check (
    input wire playing,
    input wire [4:0] player_x, player_y,
    input wire [4:0] goal_x, goal_y,
    output wire terminal_reach
);
    assign terminal_reach = playing && (player_x == goal_x) && (player_y == goal_y);
endmodule
