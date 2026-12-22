#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK initFractionalPosition(void *);

/* Sets the camera's mode flag and its position and target words from the arguments, then resets its fractional position. */ void *initCamera(void *camera, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(camera, s32 *, 0x9C) = 1;
    M2C_FIELD(camera, s32 *, 0x6C) = arg1;
    M2C_FIELD(camera, s32 *, 0x70) = arg2;
    M2C_FIELD(camera, s32 *, 0x74) = arg3;
    M2C_FIELD(camera, s32 *, 0x90) = arg4;
    M2C_FIELD(camera, s32 *, 0x94) = arg5;
    M2C_FIELD(camera, s32 *, 0x98) = arg6;
    initFractionalPosition(camera);
    return camera;
}
