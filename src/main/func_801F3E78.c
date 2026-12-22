#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Returns the smaller of the +0x24 floats of the two linked neighbours of node, at +0x8 and +0x4. */ f32 func_801F3E78(void *node) {
    f32 temp_fv1;
    f32 var_fv0;

    var_fv0 = *(f32 *)((s8 *)*(void **)((s8 *)node + 0x8) + 0x24);
    temp_fv1 = *(f32 *)((s8 *)*(void **)((s8 *)node + 0x4) + 0x24);
    return (var_fv0 < temp_fv1) ? var_fv0 : temp_fv1;
}

