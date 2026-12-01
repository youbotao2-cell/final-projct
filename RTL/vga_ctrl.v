`timescale 1ns/1ps

module vga_ctrl (
    input  wire        clk,
    input  wire        pixel_tick,
    input  wire        sys_rst_n,
    input  wire [15:0] pix_data,
    output wire [9:0]  pix_x,
    output wire [9:0]  pix_y,
    output wire        hsync,
    output wire        vsync,
    output wire [15:0] rgb
);
    localparam [9:0] H_SYNC  = 10'd96;
    localparam [9:0] H_BACK  = 10'd40;
    localparam [9:0] H_LEFT  = 10'd8;
    localparam [9:0] H_VALID = 10'd640;
    localparam [9:0] H_RIGHT = 10'd8;
    localparam [9:0] H_FRONT = 10'd8;
    localparam [9:0] H_TOTAL = H_SYNC + H_BACK + H_LEFT + H_VALID + H_RIGHT + H_FRONT;
    localparam [9:0] H_ACTIVE_START = H_SYNC + H_BACK + H_LEFT;
    localparam [9:0] H_ACTIVE_END   = H_ACTIVE_START + H_VALID;
    localparam [9:0] H_REQ_START    = H_ACTIVE_START - 10'd1;
    localparam [9:0] H_REQ_END      = H_ACTIVE_END - 10'd1;

    localparam [9:0] V_SYNC  = 10'd2;
    localparam [9:0] V_BACK  = 10'd25;
    localparam [9:0] V_TOP   = 10'd8;
    localparam [9:0] V_VALID = 10'd480;
    localparam [9:0] V_BOTTOM = 10'd8;
    localparam [9:0] V_FRONT = 10'd2;
    localparam [9:0] V_TOTAL = V_SYNC + V_BACK + V_TOP + V_VALID + V_BOTTOM + V_FRONT;
    localparam [9:0] V_ACTIVE_START = V_SYNC + V_BACK + V_TOP;
    localparam [9:0] V_ACTIVE_END   = V_ACTIVE_START + V_VALID;

    reg [9:0] cnt_h;
    reg [9:0] cnt_v;
    wire rgb_valid;
    wire pix_data_req;

    assign hsync = (cnt_h < H_SYNC) ? 1'b1 : 1'b0;
    assign vsync = (cnt_v < V_SYNC) ? 1'b1 : 1'b0;

    assign rgb_valid =
        (cnt_h >= H_ACTIVE_START) &&
        (cnt_h <  H_ACTIVE_END) &&
        (cnt_v >= V_ACTIVE_START) &&
        (cnt_v <  V_ACTIVE_END);

    assign pix_data_req =
        (cnt_h >= H_REQ_START) &&
        (cnt_h <  H_REQ_END) &&
        (cnt_v >= V_ACTIVE_START) &&
        (cnt_v <  V_ACTIVE_END);

    assign pix_x = pix_data_req
                 ? cnt_h - H_REQ_START
                 : 10'h3ff;
    assign pix_y = pix_data_req
                 ? cnt_v - V_ACTIVE_START
                 : 10'h3ff;

    assign rgb = (sys_rst_n && rgb_valid) ? pix_data : 16'h0000;

    always @(posedge clk or negedge sys_rst_n) begin
        if (!sys_rst_n) begin
            cnt_h <= 10'd0;
            cnt_v <= 10'd0;
        end else if (pixel_tick) begin
            if (cnt_h == H_TOTAL - 10'd1) begin
                cnt_h <= 10'd0;
                if (cnt_v == V_TOTAL - 10'd1)
                    cnt_v <= 10'd0;
                else
                    cnt_v <= cnt_v + 10'd1;
            end else begin
                cnt_h <= cnt_h + 10'd1;
            end
        end
    end
endmodule
