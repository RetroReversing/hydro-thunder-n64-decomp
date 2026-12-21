#include "common_local_source_657129996740.h"

void playPrioritySound(s32);
extern u32 D_802771A4;
extern u32 gSineIndex;

void func_801C3940(u32 arg0) {
    if ((arg0 < 6U) && ((u32) gSineIndex >= (u32) (D_802771A4 + 0x25))) {
        D_802771A4 = gSineIndex;
        playPrioritySound(arg0 + 0xA);
    }
}
