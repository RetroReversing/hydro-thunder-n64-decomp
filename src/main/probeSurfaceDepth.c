#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 localToWorldPoint(s32, s32, s32); /* matched callee */
void * findCellAtPoint(s32, f32, f32); /* matched callee */
f32 sampleSurfaceHeight(void *, f32, f32);                /* extern */
extern f32 gSurfaceHeightOffset;

/* Projects a local offset to world space, finds the surface cell beneath it and writes how far the point is below that surface (0 if none) to depthOut. Returns 1 when a cell was found and the point is below it. */ s32 probeSurfaceDepth(f32 *depthOut, s32 localOffset, s32 objXform, s32 surfaceTable) {
    f32 sp10[3];
    f32 depth;
    s32 found;
    void *cell;

    localToWorldPoint((s32) sp10, localOffset, objXform);
    cell = findCellAtPoint(surfaceTable, sp10[0], sp10[2]);
    if (cell != NULL) {
        depth = (gSurfaceHeightOffset + sampleSurfaceHeight(cell, sp10[0], sp10[2])) - sp10[1];
        if (depthOut != NULL) {
            *depthOut = depth;
        }
        found = 1;
        if (!(depth > 0.0f)) {
            goto block_4;
        }
    } else {
block_4:
        if (depthOut != NULL) {
            *depthOut = 0.0f;
        }
        found = 0;
    }
    return found;
}

