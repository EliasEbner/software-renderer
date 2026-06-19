#pragma once

#include "types/types.h"

typedef struct Renderer Renderer;

typedef struct {
    u8 r, g, b, a;
} Color;

Renderer *Renderer_init(char *window_title, i32 screen_width, i32 screen_height);

void Renderer_drawPixel(Renderer *renderer, i32 x, i32 y, Color color);
void Renderer_present(Renderer *renderer);
void Renderer_drawText(
    Renderer *renderer,
    char *text,
    i32 x,
    i32 y,
    Color color,
    f32 font_size
);
// TODO:
void Renderer_destroy(Renderer *renderer);

