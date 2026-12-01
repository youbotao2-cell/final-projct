#define SDL_MAIN_HANDLED
#include <SDL.h>
#include <verilated.h>
#include "VDevelopmentBoard.h"
#include <algorithm>
#include <array>
#include <cstdint>
#include <cstring>
#include <deque>
#include <iostream>
#include <vector>

static uint64_t sim_time_ns = 0;
double sc_time_stamp() { return static_cast<double>(sim_time_ns); }

namespace {
constexpr int width = 640, height = 480;
constexpr int h_start = 144, v_start = 35;
constexpr int h_total = 800, v_total = 525;
constexpr int tap_cycles = 1000016; // 20 ms debounce plus synchronizer margin at 50 MHz.
constexpr int chunks = 20000;
constexpr int window_height = 548;

class Board {
public:
    VDevelopmentBoard model;
    std::vector<uint16_t> pixels =
        std::vector<uint16_t>(width * height, 0);
    std::deque<int> taps;
    int active_button = -1;

    void reset() {
        taps.clear();
        active_button = -1;
        cycles_left = 0;
        model.B2 = model.B3 = model.B4 = model.B5 = 1;
        model.reset = 0;
        for (int i = 0; i < 8; ++i) tick();
        model.reset = 1;
        x = y = 0;
        old_h = old_v = false;
        std::fill(pixels.begin(), pixels.end(), 0);
    }

    bool next_pixels() {
        bool frame = false;
        for (int i = 0; i < chunks; ++i) {
            step_input();
            tick();
            step_input();
            tick();
            x = (x + 1) % h_total;
            if (model.h_sync && !old_h) {
                x = 0;
                y = (y + 1) % v_total;
            }
            if (model.v_sync && !old_v) {
                y = 0;
                frame = true;
            }
            old_h = model.h_sync;
            old_v = model.v_sync;
            if (x >= h_start && x < h_start + width &&
                y >= v_start && y < v_start + height)
                pixels[(y - v_start) * width + (x - h_start)] = model.rgb;
        }
        return frame;
    }

private:
    int x = 0, y = 0, cycles_left = 0;
    bool old_h = false, old_v = false;

    void tick() {
        sim_time_ns += 10;
        model.clk = 0;
        model.eval();
        sim_time_ns += 10;
        model.clk = 1;
        model.eval();
    }

    void set_button(int index, bool released) {
        switch (index) {
            case 0: model.B2 = released; break;
            case 1: model.B3 = released; break;
            case 2: model.B4 = released; break;
            case 3: model.B5 = released; break;
        }
    }

    void step_input() {
        if (cycles_left == 0) {
            if (active_button >= 0) {
                set_button(active_button, true);
                active_button = -1;
                cycles_left = tap_cycles;
            } else if (!taps.empty()) {
                active_button = taps.front();
                taps.pop_front();
                set_button(active_button, false);
                cycles_left = tap_cycles;
            }
        }
        if (cycles_left > 0) --cycles_left;
    }
};

int button_for(SDL_Keycode key) {
    switch (key) {
        case SDLK_s: case SDLK_UP:    return 0;
        case SDLK_d: case SDLK_DOWN:  return 1;
        case SDLK_f: case SDLK_LEFT:  return 2;
        case SDLK_g: case SDLK_RIGHT: case SDLK_RETURN: return 3;
        default: return -1;
    }
}
} // namespace

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    const bool smoke = argc == 2 && std::strcmp(argv[1], "--smoke") == 0;
    SDL_SetMainReady();
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        std::cerr << SDL_GetError() << '\n';
        return 1;
    }
    SDL_Window* window = SDL_CreateWindow(
        "EIE330 Maze | B2:S B3:D B4:F B5:G/Enter | Reset:R",
        SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, width, window_height,
        SDL_WINDOW_RESIZABLE);
    SDL_Renderer* renderer = window ? SDL_CreateRenderer(window, -1, 0) : nullptr;
    SDL_Texture* texture = renderer
        ? SDL_CreateTexture(renderer, SDL_PIXELFORMAT_RGB565, SDL_TEXTUREACCESS_STREAMING, width, height)
        : nullptr;
    if (!texture) {
        std::cerr << SDL_GetError() << '\n';
        if (renderer) SDL_DestroyRenderer(renderer);
        if (window) SDL_DestroyWindow(window);
        SDL_Quit();
        return 1;
    }
    SDL_RenderSetLogicalSize(renderer, width, window_height);
    const SDL_Rect screen{0, 0, width, height};
    Board board;
    board.reset();
    bool running = true;
    int smoke_chunks = 0, smoke_frames = 0, result = 0;
    while (running) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) running = false;
            if (event.type != SDL_KEYDOWN || event.key.repeat) continue;
            const auto key = event.key.keysym.sym;
            if (key == SDLK_ESCAPE || key == SDLK_q) running = false;
            else if (key == SDLK_r || key == SDLK_a) board.reset();
            else if (const int button = button_for(key); button >= 0)
                board.taps.push_back(button);
        }
        if (!running) break;
        if (board.next_pixels()) {
            SDL_UpdateTexture(texture, nullptr, board.pixels.data(), width * sizeof(uint16_t));
            SDL_SetRenderDrawColor(renderer, 13, 19, 28, 255);
            SDL_RenderClear(renderer);
            SDL_RenderCopy(renderer, texture, nullptr, &screen);
            const std::array<bool, 4> leds{
                !board.model.led1, !board.model.led2, !board.model.led3, !board.model.led4
            };
            for (int i = 0; i < 4; ++i) {
                SDL_Rect led{40 + 44 * i, 504, 24, 16};
                const bool on = leds[i];
                SDL_SetRenderDrawColor(renderer, on ? 25 : 47, on ? 205 : 58, on ? 130 : 74, 255);
                SDL_RenderFillRect(renderer, &led);
            }
            SDL_RenderPresent(renderer);
            if (smoke && ++smoke_frames == 2) {
                if (board.model.led1 || board.pixels[150 * width + 104] != 0xffe0) {
                    std::cerr << "FAIL: menu VGA sample\n";
                    result = 1;
                } else {
                    std::cout << "PASS: Verilator and SDL VGA menu\n";
                }
                break;
            }
        }
        if (smoke && ++smoke_chunks > 64) {
            std::cerr << "FAIL: VGA frame timeout\n";
            result = 1;
            break;
        }
    }
    board.model.final();
    SDL_DestroyTexture(texture);
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return result;
}
