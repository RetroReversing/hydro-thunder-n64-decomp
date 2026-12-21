#include "common.h"

extern s32 D_8027A8E4;
extern s32 D_8027AFB8;
extern s32 gContactEffectsEnabled;

void func_801DD930(void) {
    s32 *p;
    s32 base;
    u32 i;
    u32 j;
    s32 off;

    i = 0;
    p = &D_8027AFB8;
    base = 0;
    do {
        j = 0;
        off = base;
        do {
            *(s32 *)((u8 *)&D_8027A8E4 + off) = 0;
            j++;
            off += 0x48;
        } while (j < 4);
        *p = 0;
        p++;
        i++;
        base += 0x124;
    } while (i < 6);
    gContactEffectsEnabled = 0;
}
