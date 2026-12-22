#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 D_802AB144;
extern s32 D_802B274C;
extern s32 D_802B2850;
extern s32 D_802B6294;
extern s32 gWorkHeapStart;
extern u32 workHeapEnd;
extern s32 D_802C0FE8;

/* Splits the work heap into consecutive buffers, then halts if the last one would run past workHeapEnd. */
void carveWorkBuffers(void) {
    s32 cursor;

    cursor = gWorkHeapStart;
    D_802B2850 = cursor;
    cursor += 0x1400;
    D_802C0FE8 = cursor;
    cursor += 0x6000;
    D_802AB144 = cursor;
    cursor += 0x800;
    D_802B6294 = cursor;
    cursor += 0x200;
    D_802B274C = cursor;
    if ((u32) (cursor + 0x200) >= workHeapEnd) {
        for (;;) {}
    }
}
