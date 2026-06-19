#include <SDL3/SDL.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <stddefer.h>
#include "renderer/renderer.h"
#include "types/types.h"
#include "fps/fps.h"

const u32 SCREEN_SIZE[] = { 640, 480 };


i32 main() {
    Renderer *renderer = Renderer_init("Hello World!", SCREEN_SIZE[0], SCREEN_SIZE[1]);
    FpsCounter *fps_counter = FpsCounter_init();
    char *fps_text_buffer = malloc(64);
    defer free(fps_text_buffer);

    bool running = true;
    while (running) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT)
                running = false;
        }

        for (int y = 0; y < SCREEN_SIZE[1]; y++) {
            for (int x = 0; x < SCREEN_SIZE[0]; x++) {
                uint8_t r = (uint8_t)(x * 255 / SCREEN_SIZE[0]);
                uint8_t g = (uint8_t)(y * 255 / SCREEN_SIZE[1]);
                uint8_t b = 128;

                Renderer_drawPixel(
                    renderer,
                    x,
                    y,
                    (Color){ .r = r, .g = g, .b = b, .a = 255 }
                );
            }
        }

        Renderer_drawText(
            renderer,
            "abcdef",
            100,
            100,
            (Color){ .r = 0, .g = 0, .b = 0, .a = 255 },
            3
        );
        Renderer_drawText(
            renderer,
            "ghijklmno",
            100,
            200,
            (Color){ .r = 0, .g = 0, .b = 0, .a = 255 },
            3
        );
        Renderer_drawText(
            renderer,
            "!@#$%^&*()",
            100,
            300,
            (Color){ .r = 0, .g = 0, .b = 0, .a = 255 },
            3
        );

        Renderer_present(renderer);

        f64 fps = FpsCounter_update(fps_counter);
        sprintf(fps_text_buffer, "%.2f", fps);
    }

    return 0;
}
