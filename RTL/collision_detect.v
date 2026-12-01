`timescale 1ns/1ps

module collision_detect (
    input wire [4:0] current_x, current_y,
    input wire [3:0] key_press,
    input wire move_enable,
    input wire [31:0] target_row,
    output reg [4:0] next_x, next_y,
    output wire move_ok
);
    reg in_bounds;
    // The player uses y-up coordinates. A simultaneous key event is ignored.
    always @* begin
        next_x = current_x;
        next_y = current_y;
        in_bounds = 1'b0;
        if (move_enable) begin
            case (key_press)
                4'b0001: if (current_y < 5'd31) begin // B2: up
                    next_y = current_y + 5'd1;
                    in_bounds = 1'b1;
                end
                4'b0010: if (current_y > 5'd0) begin // B3: down
                    next_y = current_y - 5'd1;
                    in_bounds = 1'b1;
                end
                4'b0100: if (current_x > 5'd0) begin // B4: left
                    next_x = current_x - 5'd1;
                    in_bounds = 1'b1;
                end
                4'b1000: if (current_x < 5'd31) begin // B5: right
                    next_x = current_x + 5'd1;
                    in_bounds = 1'b1;
                end
                default: begin end
            endcase
        end
    end
    // Row text in map.v runs left to right, from bit 31 to bit 0.
    assign move_ok = in_bounds && !target_row[5'd31 - next_x];
endmodule
