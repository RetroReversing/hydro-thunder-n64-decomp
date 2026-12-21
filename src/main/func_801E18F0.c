#include "common.h"

void playSoundById(s32, s32, void *, void *, s32);

void func_801E18F0(void *arg0, s32 arg1) {
    s32 var_a0;

    if (!(*(s32 *)arg0 & 1))
    {
        playSoundById(0x6F, *(s32 *)((s8 *)arg0 + 0x50), (s8 *)arg0 + 0xE4, arg0, arg1);
    }
    else
    {
        playSoundById(0x6E, *(s32 *)((s8 *)arg0 + 0x50), (s8 *)arg0 + 0xE4, arg0, arg1);
    }
}
