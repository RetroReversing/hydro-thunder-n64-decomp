#include "common.h"

void drawPartByIndex(s32, s32, s32);
void func_801EA48C(s32, s32, s32);

void func_801EA3F8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0[0] & 0x80000) {
        func_801EA48C(arg1, arg2, arg3);
    } else {
        drawPartByIndex(arg1, arg2, arg3);
    }
}
