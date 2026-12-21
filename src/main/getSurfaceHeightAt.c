#include "common_local_source_657129997870.h"

s32 findCellAtPoint(s32);
void func_80216A68(s32);
f32 getCellSurfaceHeight(s32, f32, f32);

/* Returns the surface height at (x, z) in cell, or in the cell containing that point when cell is 0 (0.0 if none); the chosen cell is cached by func_80216A68. */ f32 getSurfaceHeightAt(s32 cell, f32 x, f32 z) {
    s32 useCell;

    useCell = cell;
    if (useCell == 0) {
        useCell = findCellAtPoint(0);
        if (useCell == 0) {
            return 0.0f;
        }
    }
    func_80216A68(useCell);
    return getCellSurfaceHeight(useCell, x, z);
}
