#include "renderer.h"
#include <stdlib.h>
#include <SDL3/SDL.h>

struct Renderer {
    u32 screen_width;
    u32 screen_height;
    u32 *pixels;
    SDL_Renderer *sdl_renderer;
    SDL_Window *sdl_window;
    SDL_Texture *sdl_texture;
};

Renderer *Renderer_init(char *window_title, u32 screen_width, u32 screen_height) {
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

void Renderer_drawPixel(Renderer *renderer, u32 x, u32 y, Color color) {
    renderer->pixels[y * renderer->screen_width + x] =
        (color.a << 24) | (color.r << 16) | (color.g << 8) | color.b;
}

void Renderer_present(Renderer *renderer) {
    SDL_UpdateTexture(
        renderer->sdl_texture,
        NULL,
        renderer->pixels,
        renderer->screen_width * sizeof(u32)
    );

    SDL_RenderClear(renderer->sdl_renderer);
    SDL_RenderTexture(
        renderer->sdl_renderer,
        renderer->sdl_texture,
        NULL,
        NULL
    );
    SDL_RenderPresent(renderer->sdl_renderer);
}
