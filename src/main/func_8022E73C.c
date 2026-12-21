#include "common_local_source_657129998136.h"

extern s32 D_80264C80;
extern s32 D_802B4C88[];

void func_8022E73C(s32 arg0) {
    s32 temp_v0;
    s32 idx;

    temp_v0 = D_80264C80;
    D_80264C80 = temp_v0;
    idx = temp_v0 - 1;
    D_802B4C88[idx] = arg0;
}
