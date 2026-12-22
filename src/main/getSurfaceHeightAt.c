#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 findCellAtPoint(s32);
void cacheCellShape(s32);
f32 getCellSurfaceHeight(s32, f32, f32);

/* Returns the surface height at (x, z) in cell, or in the cell containing that point when cell is 0 (0.0 if none); the chosen cell is cached by cacheCellShape. */ f32 getSurfaceHeightAt(s32 cell, f32 x, f32 z) {
    s32 useCell;

    useCell = cell;
    if (useCell == 0) {
        useCell = findCellAtPoint(0);
        if (useCell == 0) {
            return 0.0f;
        }
    }
    cacheCellShape(useCell);
    return getCellSurfaceHeight(useCell, x, z);
}

