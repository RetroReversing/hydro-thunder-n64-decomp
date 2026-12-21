#include "common.h"

void func_801E0B5C(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    arg0 = *(void **)((s8 *)arg0 + 0x10);
    
    if (arg2 != 0) {
      s32 var_v0_1;
        var_v0_1 = *(s32 *)((s8 *)arg0 + 0x1A4);
        *(s32 *)((s8 *)arg0 + 0x1B8) = arg1;
        var_v0_1 |= 1;
      *(s32 *)((s8 *)arg0 + 0x1A4) = var_v0_1;
    } else {
      s32 var_v0_2;
        var_v0_2 = *(s32 *)((s8 *)arg0 + 0x1A4) & (-2);
      *(s32 *)((s8 *)arg0 + 0x1A4) = var_v0_2;
    }
}
