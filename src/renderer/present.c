#include "renderer.h"
#include "renderer/renderer_internal.h"
#include <SDL3/SDL.h>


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

