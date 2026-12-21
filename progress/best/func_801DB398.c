#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

extern int (*D_80257E30[])();
s32 func_801DB5E8(void *, f32, void *, void *);
s32 func_801DB794(void *, f32, void *, void *);
s32 func_801DB934(void *, f32, void *, void *);
extern f32 gPlaneHitValue;
extern M2C_UNK (*D_802B4374)(f32 *, void *, s8);

s32 func_801DB398(s8 arg0, void *arg1, f32 arg2, void *arg3) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;
    s32 var_v0;
    u8 temp_v1;

    temp_ft3 = *(f32 *)((s8 *)arg1 + 0);
    temp_ft2 = *(f32 *)((s8 *)arg3 + 4);
    temp_fs0 = (temp_ft3 * temp_ft2) + (*(f32 *)((s8 *)arg1 + 4) * *(f32 *)((s8 *)arg3 + 8)) + (*(f32 *)((s8 *)arg1 + 8) * *(f32 *)((s8 *)arg3 + 0xC)) + *(f32 *)((s8 *)arg3 + 0x10);
    if (!(arg2 < temp_fs0)) {
        sp10[0] = temp_ft3 - (temp_fs0 * temp_ft2);
        sp10[1] = *(f32 *)((s8 *)arg1 + 4) - (temp_fs0 * *(f32 *)((s8 *)arg3 + 8));
        sp10[2] = *(f32 *)((s8 *)arg1 + 8) - (temp_fs0 * *(f32 *)((s8 *)arg3 + 0xC));
        gPlaneHitValue = *(f32 *)((s8 *)arg3 + 0x14);
        temp_v1 = *(u8 *)((s8 *)arg3 + 0x18);
        if (temp_v1 != 0xFF) {
            if (D_80257E30[temp_v1](sp10, arg3) != 0) {
                if (D_802B4374 == NULL) {
                    goto __shared_return_1n;
                }
                temp_fs1 = -arg2;
                if (temp_fs1 <= temp_fs0) {
                    goto __shared_return_1n;
                }
                D_802B4374(sp20, arg1, arg0);
                temp_fv1 = *(f32 *)((s8 *)arg1 + 0) - sp20[0];
                sp10[0] = temp_fv1;
                temp_ft1 = *(f32 *)((s8 *)arg1 + 4) - sp20[1];
                sp10[1] = temp_ft1;
                temp_ft0 = *(f32 *)((s8 *)arg1 + 8) - sp20[2];
                sp10[2] = temp_ft0;
                temp_fs0 = (temp_fv1 * *(f32 *)((s8 *)arg3 + 4)) + (temp_ft1 * *(f32 *)((s8 *)arg3 + 8)) + (temp_ft0 * *(f32 *)((s8 *)arg3 + 0xC)) + *(f32 *)((s8 *)arg3 + 0x10);
                if (temp_fs1 < temp_fs0) {
                    __shared_return_1n:
    return -1;
                }
                return 0;
            }
            if (!(temp_fs0 < -arg2)) {
                temp_fs0_2 = arg2 * arg2;
                if (func_801DB5E8(arg1, temp_fs0_2, (s8 *)arg3 + 0x34, (s8 *)arg3 + 0x1C) != 0) {
                    return 1;
                }
                if (func_801DB794(arg1, temp_fs0_2, (s8 *)arg3 + 0x1C, (s8 *)arg3 + 0x28) != 0) {
                    return 2;
                }
                return -(func_801DB934(arg1, temp_fs0_2, (s8 *)arg3 + 0x28, (s8 *)arg3 + 0x34) != 0) & 3;
            }
        }
    }
    return 0;
}
