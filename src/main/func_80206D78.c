#include "common_local_source_657129997634.h"

void drawHudText(s32, s32, s8 *);
extern s8 D_8027E420;
extern s8 D_8027E421;

void func_80206D78(s32 arg0, s32 arg1, s8 arg2) {
    s8 *p;

    p = &D_8027E420;
    *p = arg2;
    D_8027E421 = 0;
    drawHudText(arg0, arg1, p);
}
