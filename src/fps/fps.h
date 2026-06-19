#ifndef FPS_H
#define FPS_H

#include "types/types.h"

typedef struct FpsCounter FpsCounter;

FpsCounter *FpsCounter_init();
f64 FpsCounter_update(FpsCounter *fps_counter);

#endif // FPS_H
