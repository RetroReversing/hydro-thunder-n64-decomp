#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 pointInCellBounds(void *, void *, f32, f32);
void *findCellFromNode(f32, f32, s32, s32);
extern s32 cellQueryStamp;
extern u32 cellCount;
extern void *cellTable;

/* Returns the cell containing (x, z): searches outward from hintNode when one is given, then scans the whole cell table. Each call bumps cellQueryStamp. */ void *findCellAtPoint(s32 hintNode, f32 x, f32 z) {
    volatile u64 scratch;
    u32 i;
    void *entry;

    cellQueryStamp += 1;
    if (hintNode != 0) {
        entry = findCellFromNode(x, z, 6, hintNode);
        if (entry != NULL) {
            return entry;
        }
    }
    entry = cellTable;
    i = 0;
    if (cellCount != 0) {
        do {
            if (pointInCellBounds(*(void **)((u8 *)entry + 0x9C), (u8 *)*(void **)((u8 *)entry + 0x9C) + 0x20, x, z) != 0) {
                return entry;
            }
            i++;
            entry = (u8 *)entry + 0xA0;
        } while (i < cellCount);
    }
    return NULL;
}
