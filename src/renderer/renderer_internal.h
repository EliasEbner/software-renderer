#pragma once

#include "types/types.h"
#include <SDL3/SDL.h>

struct Renderer {
    u32 screen_width;
    u32 screen_height;
    u32 *pixels;
    SDL_Renderer *sdl_renderer;
    SDL_Window *sdl_window;
    SDL_Texture *sdl_texture;
};

