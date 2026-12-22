#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void drawPartByIndex(s32, s32, s32);

/* Draws the current part of a cycling part sequence (state at +0x10: a u16 current frame, a u16 frame count, then the part pointers from +4), then advances the frame and wraps it to zero at the end. */
void func_801B21B8(void *object)
{
    u16 *seq;

    seq = *(u16 **)((char *)object + 0x10);
    drawPartByIndex(*(s32 *)((char *)seq + seq[0] * 4 + 4), 0xF, 1);
    seq[0] = seq[0] + 1;
    if (seq[0] >= seq[1]) {
        seq[0] = 0;
    }
}
