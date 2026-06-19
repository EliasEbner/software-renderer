#include "text.h"
#include "renderer/renderer.h"
#include <stdio.h>

#define LETTER_WIDTH    8
#define LETTER_HEIGHT   16

const u8 lower_a[LETTER_HEIGHT][LETTER_WIDTH] = {
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,1,1,1,1,0,0},
    {0,1,0,0,0,0,1,0},
    {0,1,0,0,0,0,1,0},
    {0,1,0,0,0,0,1,0},
    {0,1,0,0,0,1,1,0},
    {0,0,1,1,1,0,1,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
};

const u8 lower_b[LETTER_HEIGHT][LETTER_WIDTH] = {
    {0,0,0,0,0,0,0,0},
    {0,1,0,0,0,0,0,0},
    {0,1,0,0,0,0,0,0},
    {0,1,0,0,0,0,0,0},
    {0,1,0,0,0,0,0,0},
    {0,1,0,1,1,1,0,0},
    {0,1,1,0,0,0,1,0},
    {0,1,0,0,0,0,1,0},
    {0,1,0,0,0,0,1,0},
    {0,1,1,0,0,0,1,0},
    {0,1,0,1,1,1,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
};

const u8 lower_c[LETTER_HEIGHT][LETTER_WIDTH] = {
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,1,1,1,1,0,0},
    {0,1,0,0,0,0,1,0},
    {0,1,0,0,0,0,0,0},
    {0,1,0,0,0,0,0,0},
    {0,1,0,0,0,0,1,0},
    {0,0,1,1,1,1,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
};

const u8 lower_d[LETTER_HEIGHT][LETTER_WIDTH] = {
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,1,0},
    {0,0,0,0,0,0,1,0},
    {0,0,0,0,0,0,1,0},
    {0,0,0,0,0,0,1,0},
    {0,0,1,1,1,0,1,0},
    {0,1,0,0,0,1,1,0},
    {0,1,0,0,0,0,1,0},
    {0,1,0,0,0,0,1,0},
    {0,1,0,0,0,1,1,0},
    {0,0,1,1,1,0,1,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
};

const u8 lower_e[LETTER_HEIGHT][LETTER_WIDTH] = {
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,1,1,1,1,0,0},
    {0,1,0,0,0,0,1,0},
    {0,1,1,1,1,1,0,0},
    {0,1,0,0,0,0,0,0},
    {0,1,0,0,0,0,1,0},
    {0,0,1,1,1,1,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0},
};

void drawLetter(
    Renderer *renderer,
    const u8 letter[LETTER_HEIGHT][LETTER_WIDTH],
    i32 x,
    i32 y,
    Color color,
    f32 font_size
) {
    i32 size_x = font_size * LETTER_WIDTH;
    i32 size_y = font_size * LETTER_HEIGHT;
    
    for (int i = 0; y < size_y; y++) {
        for (int j = 0; x < size_x; x++) {
            Renderer_drawPixel(renderer, x + j / font_size, y + i / font_size, color);
        }
    }
}

void drawText(Renderer *renderer, char *text, i32 x, i32 y, Color color, f32 font_size) {
    i32 current_drawing_position_x = x;
    char *cursor = text;

    while (*cursor != '\0') {
        printf("position: %d\n", *cursor);
        switch (*cursor) {
            case 'a':
                drawLetter(renderer, lower_a, current_drawing_position_x, y, color, font_size);
                break;
            case 'b':
                drawLetter(renderer, lower_b, current_drawing_position_x, y, color, font_size);
                break;
            case 'c':
                drawLetter(renderer, lower_c, current_drawing_position_x, y, color, font_size);
                break;
            case 'd':
                drawLetter(renderer, lower_d, current_drawing_position_x, y, color, font_size);
                break;
            case 'e':
                drawLetter(renderer, lower_e, current_drawing_position_x, y, color, font_size);
                break;

        }
        cursor++;
        current_drawing_position_x += LETTER_WIDTH;
    }
}
