#include "common.h"

extern u32 D_80275670;
extern s32 *gViewportObjects[];

void func_801BA12C(s32 *arg0) {
    u32 i;
    s32 v;

    i = D_80275670;
    if (i < 0xAU) {
        gViewportObjects[i] = arg0;
        v = *arg0;
        D_80275670 = i + 1;
        *arg0 = v | 2;
    }
}
