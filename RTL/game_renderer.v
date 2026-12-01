`timescale 1ns/1ps

module game_renderer (
    input wire clk, rst_n, pixel_tick,
    input wire [9:0] pix_x, pix_y,
    input wire page_menu, page_select, page_level, page_end,
    input wire [2:0] selected_level, active_level,
    input wire [11:0] seconds_bcd,
    input wire [4:0] player_x, player_y, goal_x, goal_y,
    output wire [4:0] map_row,
    input wire [31:0] row_data,
    output reg [15:0] pix_data
);
    localparam [15:0] BLACK = 16'h0000, BACKGROUND = 16'h0863,
                      PANEL = 16'h1105, WHITE = 16'hffff, GOLD = 16'hffe0,
                      WALL = 16'h2459, PATH = 16'h10a4, GOAL = 16'h37e9,
                      RED = 16'hfa69;
    localparam [7:0] ARROW_UP = 8'h01, ARROW_DOWN = 8'h02,
                     ARROW_LEFT = 8'h03, ARROW_RIGHT = 8'h04;
    wire video_on = (pix_x < 10'd640) && (pix_y < 10'd480);

    // 32 x 32 cells, each 12 x 12 pixels. Convert screen y-down to map y-up.
    wire on_map = (pix_x >= 10'd48) && (pix_x < 10'd432)
               && (pix_y >= 10'd48) && (pix_y < 10'd432);
    wire [9:0] tile_x = (pix_x - 10'd48) / 10'd12;
    wire [9:0] tile_y = (pix_y - 10'd48) / 10'd12;
    wire [4:0] map_col = on_map ? tile_x[4:0] : 5'd0;
    assign map_row = on_map ? (5'd31 - tile_y[4:0]) : 5'd0;

    wire [15:0] select_rgb;
    vga_graphics selection_art (
        .pixel_x(pix_x), .pixel_y(pix_y), .video_on(video_on), .rgb(select_rgb)
    );
    wire selected_line =
        ((selected_level == 3'd0) && (pix_y >= 10'd50)  && (pix_y < 10'd114)) ||
        ((selected_level == 3'd1) && (pix_y >= 10'd180) && (pix_y < 10'd244)) ||
        ((selected_level == 3'd2) && (pix_y >= 10'd310) && (pix_y < 10'd374));

    function [34:0] glyph;
        input [7:0] ch;
        begin
            case (ch)
                ARROW_UP:    glyph = 35'b00100_01110_11111_00100_00100_00100_00100;
                ARROW_DOWN:  glyph = 35'b00100_00100_00100_00100_11111_01110_00100;
                ARROW_LEFT:  glyph = 35'b00000_00100_01100_11111_01100_00100_00000;
                ARROW_RIGHT: glyph = 35'b00000_00100_00110_11111_00110_00100_00000;
                8'h30: glyph = 35'b01110_10001_10001_10001_10001_10001_01110; // 0
                8'h31: glyph = 35'b00100_01100_00100_00100_00100_00100_01110; // 1
                8'h32: glyph = 35'b01110_10001_00001_00010_00100_01000_11111; // 2
                8'h33: glyph = 35'b11110_00001_00001_01110_00001_00001_11110; // 3
                8'h34: glyph = 35'b00010_00110_01010_10010_11111_00010_00010; // 4
                8'h35: glyph = 35'b11111_10000_10000_11110_00001_00001_11110; // 5
                8'h36: glyph = 35'b01110_10000_10000_11110_10001_10001_01110; // 6
                8'h37: glyph = 35'b11111_00001_00010_00100_01000_01000_01000; // 7
                8'h38: glyph = 35'b01110_10001_10001_01110_10001_10001_01110; // 8
                8'h39: glyph = 35'b01110_10001_10001_01111_00001_00001_01110; // 9
                8'h41: glyph = 35'b01110_10001_10001_11111_10001_10001_10001; // A
                8'h42: glyph = 35'b11110_10001_10001_11110_10001_10001_11110; // B
                8'h43: glyph = 35'b01111_10000_10000_10000_10000_10000_01111; // C
                8'h44: glyph = 35'b11110_10001_10001_10001_10001_10001_11110; // D
                8'h45: glyph = 35'b11111_10000_10000_11110_10000_10000_11111; // E
                8'h46: glyph = 35'b11111_10000_10000_11110_10000_10000_10000; // F
                8'h47: glyph = 35'b01111_10000_10000_10111_10001_10001_01111; // G
                8'h48: glyph = 35'b10001_10001_10001_11111_10001_10001_10001; // H
                8'h49: glyph = 35'b01110_00100_00100_00100_00100_00100_01110; // I
                8'h4b: glyph = 35'b10001_10010_10100_11000_10100_10010_10001; // K
                8'h4c: glyph = 35'b10000_10000_10000_10000_10000_10000_11111; // L
                8'h4d: glyph = 35'b10001_11011_10101_10101_10001_10001_10001; // M
                8'h4e: glyph = 35'b10001_11001_10101_10011_10001_10001_10001; // N
                8'h4f: glyph = 35'b01110_10001_10001_10001_10001_10001_01110; // O
                8'h50: glyph = 35'b11110_10001_10001_11110_10000_10000_10000; // P
                8'h52: glyph = 35'b11110_10001_10001_11110_10100_10010_10001; // R
                8'h53: glyph = 35'b01111_10000_10000_01110_00001_00001_11110; // S
                8'h54: glyph = 35'b11111_00100_00100_00100_00100_00100_00100; // T
                8'h55: glyph = 35'b10001_10001_10001_10001_10001_10001_01110; // U
                8'h56: glyph = 35'b10001_10001_10001_10001_10001_01010_00100; // V
                8'h57: glyph = 35'b10001_10001_10001_10101_10101_11011_10001; // W
                8'h58: glyph = 35'b10001_10001_01010_00100_01010_10001_10001; // X
                8'h59: glyph = 35'b10001_10001_01010_00100_00100_00100_00100; // Y
                8'h5a: glyph = 35'b11111_00001_00010_00100_01000_10000_11111; // Z
                default: glyph = 35'b0;
            endcase
        end
    endfunction

    // Glyphs have 5 columns, plus a gap. Pixel scale is either 4 or 8.
    function text_pixel;
        input [127:0] text;
        input [4:0] chars;
        input [9:0] x, y, x0, y0;
        input large_scale;
        reg [9:0] dx, dy, col, row, char_index, glyph_col;
        reg [9:0] bitmap_index;
        reg [4:0] char_from_right;
        reg [7:0] ch;
        reg [34:0] bitmap;
        begin
            text_pixel = 1'b0;
            dx = x - x0;
            dy = y - y0;
            col = large_scale ? (dx >> 3) : (dx >> 2);
            row = large_scale ? (dy >> 3) : (dy >> 2);
            char_index = col / 10'd6;
            glyph_col = col % 10'd6;
            if ((x >= x0) && (y >= y0) && (row < 10'd7)
                && (char_index < {5'b0, chars}) && (glyph_col < 10'd5)) begin
                char_from_right = chars - 5'd1 - char_index[4:0];
                ch = text[{char_from_right[3:0], 3'b000} +: 8];
                bitmap = glyph(ch);
                bitmap_index = 10'd34 - row * 10'd5 - glyph_col;
                text_pixel = bitmap[bitmap_index[5:0]];
            end
        end
    endfunction

    wire [7:0] level_digit = 8'h31 + {5'b0, active_level};
    wire [7:0] time_hundreds = 8'h30 + {4'b0, seconds_bcd[11:8]};
    wire [7:0] time_tens     = 8'h30 + {4'b0, seconds_bcd[7:4]};
    wire [7:0] time_ones     = 8'h30 + {4'b0, seconds_bcd[3:0]};
    reg [15:0] color;
    always @* begin
        color = BLACK;
        if (video_on) begin
            color = BACKGROUND;
            if (page_menu) begin
                if (text_pixel("MAZE GAME", 5'd9, pix_x, pix_y, 10'd104, 10'd150, 1'b1))
                    color = GOLD;
                else if (text_pixel("PRESS ANY KEY", 5'd13, pix_x, pix_y, 10'd164, 10'd262, 1'b0))
                    color = WHITE;
            end else if (page_select) begin
                if (select_rgb != BLACK)
                    color = selected_line ? GOLD : WHITE;
            end else if (page_level) begin
                if (text_pixel({64'b0, "TIME ", time_hundreds, time_tens, time_ones},
                               5'd8, pix_x, pix_y, 10'd226, 10'd12, 1'b0)) begin
                    color = (seconds_bcd <= 12'h030) ? RED : WHITE;
                end else if (on_map) begin
                    if ((map_col == player_x) && (map_row == player_y))
                        color = GOLD;
                    else if ((map_col == goal_x) && (map_row == goal_y))
                        color = GOAL;
                    else
                        color = row_data[5'd31 - map_col] ? WALL : PATH;
                end else if ((pix_x >= 10'd440)
                          && (pix_y >= 10'd48) && (pix_y < 10'd432)) begin
                    color = PANEL;
                    if (text_pixel("LEVEL", 5'd5, pix_x, pix_y, 10'd448, 10'd72, 1'b0)
                        || text_pixel({120'b0, level_digit}, 5'd1, pix_x, pix_y, 10'd580, 10'd72, 1'b0))
                        color = GOLD;
                    else if (text_pixel({96'b0, "B2 ", ARROW_UP},    5'd4, pix_x, pix_y, 10'd448, 10'd144, 1'b0)
                          || text_pixel({96'b0, "B3 ", ARROW_DOWN},  5'd4, pix_x, pix_y, 10'd448, 10'd184, 1'b0)
                          || text_pixel({96'b0, "B4 ", ARROW_LEFT},  5'd4, pix_x, pix_y, 10'd448, 10'd224, 1'b0)
                          || text_pixel({96'b0, "B5 ", ARROW_RIGHT}, 5'd4, pix_x, pix_y, 10'd448, 10'd264, 1'b0))
                        color = WHITE;
                end
            end else if (page_end) begin
                if (text_pixel("END", 5'd3, pix_x, pix_y, 10'd252, 10'd212, 1'b1))
                    color = WHITE;
            end
        end
    end

    // vga_ctrl requests the color one pixel before it drives the VGA output.
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n)
            pix_data <= BLACK;
        else if (pixel_tick)
            pix_data <= color;
    end
endmodule
