#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 findCellAtPoint(s32, s32, s32);                   /* extern */
extern s32 gCameraParams;
extern s32 D_8027B0C4;
extern s32 sEffectTrackCell;

/* Looks up the track cell under the camera, starting from the previous cell, and keeps the old cell if the lookup fails. */
void func_801E13F0(void) {
    s32 foundCell;

    foundCell = findCellAtPoint(sEffectTrackCell, gCameraParams, D_8027B0C4);
    if (foundCell != 0) {
        sEffectTrackCell = foundCell;
    }
}
