#pragma once
#include "tft_types.h"

#ifdef __cplusplus
extern "C" {
#endif

int tft_init(void);
void tft_clear(void);

void tft_render_day(const tft_day_t* d);

// change rotation (0..3).
void tft_set_rotation(int rot);

#ifdef __cplusplus
}
#endif
