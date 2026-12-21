#include "common.h"

extern f32 D_802B084C;
extern u8 D_802BA5B8[];
extern u8 D_802C4CE3[];
extern f32 D_802C4D78[];

void func_801B083C(s32 arg0) {
    s32 temp_v0;
    f32 temp_fv0;
    f32 temp_f2;
    u8 *temp_v1;

    temp_v0 = arg0 * 0x330;
    temp_fv0 = *(f32 *)((u8 *)D_802C4D78 + temp_v0);
    temp_f2 = D_802B084C;
    temp_v1 = D_802BA5B8 + D_802C4CE3[temp_v0] * 0x1C;
    *(f32 *)(temp_v1 + 0x0) = temp_fv0;
    *(f32 *)(temp_v1 + 0x18) = temp_fv0;
    *(f32 *)(temp_v1 + 0x10) = temp_f2;
}
