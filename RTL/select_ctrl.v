`timescale 1ns/1ps

module select_ctrl #(
  parameter [3:0]key_prev = 4'b0001,
  parameter [3:0]key_next = 4'b0010
)
(
input wire clk,
input wire rst_n,
input wire [3:0]key_press,
input wire page_select,

output reg [2:0]level
);

localparam [2:0] level_1 = 3'b000;
localparam [2:0] level_2 = 3'b001;
localparam [2:0] level_3 = 3'b010;

always@(posedge clk or negedge rst_n)begin
if(!rst_n)begin
level <= level_1;
end
else if(page_select)begin
if(key_press == key_prev && level > level_1)
level <= level - 1'b1;
else if(key_press == key_next && level < level_3)
level <= level + 1'b1;
end 
end
endmodule
