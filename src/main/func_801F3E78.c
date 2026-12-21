#include "common.h"

f32 func_801F3E78(void *arg0) {
    f32 temp_fv1;
    f32 var_fv0;

    var_fv0 = *(f32 *)((s8 *)*(void **)((s8 *)arg0 + 0x8) + 0x24);
    temp_fv1 = *(f32 *)((s8 *)*(void **)((s8 *)arg0 + 0x4) + 0x24);
    return (var_fv0 < temp_fv1) ? var_fv0 : temp_fv1;
}
