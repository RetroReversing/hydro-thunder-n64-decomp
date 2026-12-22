#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK vec4Copy(void *, s32);
f32 vec2LengthSafe(void *);
extern f32 sTimeLimitRate;

/* Starts a race's countdown: copies the start position, records the start distance, and sets the time limit (scaled by sTimeLimitRate) with the warning threshold and per-frame decrement rate. Runs once, while the racer's flag at 0x208 is still clear. */ void beginTimeLimit(void *racer, f32 baseTime) {
    f32 startDist;
    f32 timeLimit;

    if (M2C_FIELD(racer, s32 *, 0x208) == 0) {
        vec4Copy(racer + 0x21C, (s8 *) M2C_FIELD(racer, M2C_UNK **, 0x9C) + 0xD0);
        M2C_FIELD(racer, f32 *, 0x230) = (f32) M2C_FIELD(M2C_FIELD(racer, M2C_UNK **, 0x9C), f32 *, 0x88);
        M2C_FIELD(racer, f32 *, 0x234) = (f32) M2C_FIELD(M2C_FIELD(racer, M2C_UNK **, 0x9C), f32 *, 0x90);
        startDist = vec2LengthSafe(racer + 0x230);
        timeLimit = baseTime * sTimeLimitRate;
        M2C_FIELD(racer, f32 *, 0x22C) = startDist;
        M2C_FIELD(racer, s32 *, 0x214) = 0;
        M2C_FIELD(racer, s32 *, 0x218) = 0;
        M2C_FIELD(racer, s32 *, 0x208) = 1;
        M2C_FIELD(racer, f32 *, 0x20C) = (f32) (timeLimit * 0.67f);
        M2C_FIELD(racer, f32 *, 0x210) = (f32) (1.0f / timeLimit);
    }
}
