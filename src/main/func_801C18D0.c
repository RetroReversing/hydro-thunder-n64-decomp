#include "common.h"

s32 func_801C1660(s32, s32, s32, s32, s32);
extern s32 gCycleDisabled;

s32 func_801C18D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (gCycleDisabled == 0) {
        if (arg1 == 0) {
            return func_801C1660(arg0, 0x55E0, arg3, arg2, arg4) == 0;
        }
    }
    return 0;
}
