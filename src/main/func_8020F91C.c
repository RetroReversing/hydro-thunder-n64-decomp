#include "common.h"

/* identical to func_8020F8BC (matched), with its names changed by decompdecomp */
s32 func_8020DA28(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
s32 func_8020EE54(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);

void func_8020F91C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (arg7 & 2) {
        func_8020DA28(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        return;
    }
    func_8020EE54(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
