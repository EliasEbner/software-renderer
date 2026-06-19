#ifndef RENDERER_H
#define RENDERER_H

#include "types/types.h"

typedef struct Renderer Renderer;

typedef struct {
    u8 r, g, b, a;
} Color;

Renderer *Renderer_init(char *window_title, u32 screen_width, u32 screen_height);

void Renderer_drawPixel(Renderer *renderer, u32 x, u32 y, Color color);
void Renderer_present(Renderer *renderer);
// TODO:
void Renderer_destroy(Renderer *renderer);

#endif // RENDERER_H
