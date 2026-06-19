#include "fps.h"

#include <SDL3/SDL.h>
#include <stdlib.h>

struct FpsCounter {
    u64 last_time;
    i32 frame_count;
    f64 fps;
};

FpsCounter *FpsCounter_init() {
    FpsCounter *fpsc = malloc(sizeof(FpsCounter));
    fpsc->fps = 0.0;
    fpsc->frame_count = 0;
    fpsc->last_time = 0;
    return fpsc;
}

f64 FpsCounter_update(FpsCounter *fps_counter) {
    fps_counter->frame_count++;

    u64 current_time = SDL_GetTicksNS();
    f64 delta_seconds = (current_time - fps_counter->last_time) / 1e9;

    if (delta_seconds >= 1.0) {
        fps_counter->fps = fps_counter->frame_count / delta_seconds;

        fps_counter->frame_count = 0;
        fps_counter->last_time = current_time;
    }

    return fps_counter->fps;
}
