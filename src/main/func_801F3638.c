#include "common_local_source_657129997366.h"

s32 func_801F34D0(s32, s32);

void func_801F3638(s32 *arg0, s32 *arg1, s32 arg2) {
    if (!(arg1[0] & 1)) {
        *arg0 = arg1[4];
    } else {
        *arg0 = func_801F34D0(arg1[4], arg2);
    }
}
