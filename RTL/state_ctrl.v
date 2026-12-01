`timescale 1ns/1ps

module state_ctrl #(
    parameter [2:0] LAST_LEVEL = 3'd2
)(
    input wire clk,
    input wire rst_n,
    input wire [3:0] key_press,
    input wire [2:0] selected_level,
    input wire terminal_reach,
    input wire time_up,
    output reg [2:0] active_level,
    output reg game_failed,
    output wire page_menu,
    output wire page_select,
    output wire page_level,
    output wire page_end,
    output wire load_spawn
);
    localparam [2:0] MENU = 3'd0, SELECT = 3'd1, LOAD = 3'd2,
                     PLAY = 3'd3, FINISH = 3'd4;
    reg [2:0] current_state;

    assign page_menu   = current_state == MENU;
    assign page_select = current_state == SELECT;
    assign load_spawn  = current_state == LOAD;
    assign page_level  = current_state == PLAY;
    assign page_end    = current_state == FINISH;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            current_state <= MENU;
            active_level <= 3'd0;
            game_failed <= 1'b0;
        end else begin
            case (current_state)
                MENU: if (|key_press)
                    current_state <= SELECT;
                SELECT: begin
                    if (key_press == 4'b0100) begin // B4: back
                        current_state <= MENU;
                    end else if (key_press == 4'b1000) begin // B5: start
                        active_level <= selected_level;
                        game_failed <= 1'b0;
                        current_state <= LOAD;
                    end
                end
                LOAD: current_state <= PLAY;
                PLAY: begin
                    // Reaching the goal on the last tick still counts.
                    if (terminal_reach) begin
                        if (active_level == LAST_LEVEL) begin
                            current_state <= FINISH;
                        end else begin
                            active_level <= active_level + 3'd1;
                            current_state <= LOAD;
                        end
                    end else if (time_up) begin
                        game_failed <= 1'b1;
                        current_state <= FINISH;
                    end
                end
                FINISH: if (|key_press)
                    current_state <= MENU;
                default: current_state <= MENU;
            endcase
        end
    end
endmodule
