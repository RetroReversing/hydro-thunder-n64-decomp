#include "common.h"

s32 func_801EA7B4(s32, f32, f32, f32, s32, f32, s32, s32, s32, s32);

void drawHudSprite(s32 *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, f32 arg5) {
    if (arg0 != NULL) {
        func_801EA7B4((s32)arg0, arg1, arg2, arg3, arg4, arg5, 0, 0, 0, *arg0);
    }
}
