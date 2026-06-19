#include "renderer.h"
#include "renderer_internal.h"
#include <SDL3/SDL.h>

void Renderer_drawPixel(Renderer *renderer, i32 x, i32 y, Color color) {
    renderer->pixels[y * renderer->screen_width + x] =
        (color.a << 24) | (color.r << 16) | (color.g << 8) | color.b;
}

