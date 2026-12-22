#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 findNearestEffectSlotAbove(f32, s32, s32 *, f32 *);
extern char gEffectRecords[];

/* Finds the nearest active effect slot ahead of obj (not excluded by its mask) within maxDist; on success stores obj's progress and points outRecord at that slot's record. */ s32 findEffectRecordAhead(u8 *obj, u8 **outRecord, f32 maxDist) {
    s32 slotIdx;
    f32 dist;
    s32 slot;

    if ((findNearestEffectSlotAbove(*(f32 *)(obj + 0xB4), *(s32 *)(obj + 0x10), &slotIdx, &dist) != 0) && (dist < maxDist)) {
        slot = slotIdx;
        *(f32 *)(obj + 0x1C) = *(f32 *)(obj + 0xB4);
        *outRecord = (slot * 0x330) + gEffectRecords;
        return 1;
    }
    return 0;
}
