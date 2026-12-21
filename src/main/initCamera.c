#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK initFractionalPosition(void *);

void *initCamera(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, s32 *, 0x9C) = 1;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, s32 *, 0x74) = arg3;
    M2C_FIELD(arg0, s32 *, 0x90) = arg4;
    M2C_FIELD(arg0, s32 *, 0x94) = arg5;
    M2C_FIELD(arg0, s32 *, 0x98) = arg6;
    initFractionalPosition(arg0);
    return arg0;
}
