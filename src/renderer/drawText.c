#include "renderer.h"
#include "letters.h"

void Renderer_drawLetter(
    Renderer *renderer,
    char letter,
    i32 x,
    i32 y,
    Color color,
    f32 font_size
) {
    i32 size_x = font_size * LETTER_WIDTH;
    i32 size_y = font_size * LETTER_HEIGHT;

    const u16 *glyph = font_ascii_table[letter - 32];
    for (i32 i = 0; i < size_y; i++) {
        u16 glyph_row = glyph[(i32)(i / font_size)];
        for (i32 j = 0; j < size_x; j++) {
            if (glyph) {
                if ((glyph_row >> (LETTER_WIDTH - 1 - (i32)(j / font_size))) & 1) {
                    Renderer_drawPixel(renderer, x + j, y + i, color);
                }
            }
        }
    }
}

void Renderer_drawText(
    Renderer *renderer,
    char *text,
    i32 x,
    i32 y,
    Color color,
    f32 font_size
) {
    i32 current_drawing_position_x = x;
    char *cursor = text;

    while (*cursor != '\0') {
        Renderer_drawLetter(
            renderer,
            *cursor,
            current_drawing_position_x,
            y,
            color,
            font_size
        );

        cursor++;
        current_drawing_position_x += LETTER_WIDTH * font_size;
    }
}
