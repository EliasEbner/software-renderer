#include "renderer.h"
#include "renderer_internal.h"

#include <stdlib.h>

Renderer *Renderer_init(char *window_title, i32 screen_width, i32 screen_height) {
    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window *window = SDL_CreateWindow(
        window_title,
        screen_width,
        screen_height,
        0
    );

    SDL_Renderer *renderer = SDL_CreateRenderer(window, NULL);

    SDL_Texture *texture = SDL_CreateTexture(
        renderer,
        SDL_PIXELFORMAT_ARGB8888,
        SDL_TEXTUREACCESS_STREAMING,
        screen_width,
        screen_height
    );

    Renderer *r = malloc(sizeof(Renderer));
    r->screen_width = screen_width;
    r->screen_height = screen_height;
    r->pixels = malloc(sizeof(u32) * screen_width * screen_height);
    r->sdl_window = window;
    r->sdl_renderer = renderer;
    r->sdl_texture = texture;

    return r;
}
