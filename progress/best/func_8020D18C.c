#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 *volatile D_802BA2D8;

void func_8020D18C(s32 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    s16 temp_a3;
    s32 *temp_a1_2;
    s32 *temp_a2_2;
    s32 *temp_t2;
    s32 *temp_v0_5;
    s32 *temp_v1_4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;

    temp_t2 = *arg0;
    D_802BA2D8 = temp_t2 + 8;
    D_802BA2D8 = temp_t2 + 0x10;
    M2C_FIELD(temp_t2, s32 *, 0xC) = (s32) (arg1 + (arg10 << 7));
    temp_a1 = (((s32) (((s32) (arg3 + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
    D_802BA2D8 = temp_t2 + 0x18;
    M2C_FIELD(temp_t2, s32 *, 0x10) = (s32) (temp_a1 | 0xF5480000);
    D_802BA2D8 = temp_t2 + 0x20;
    M2C_FIELD(temp_t2, s32 *, 0x18) = 0xE6000000;
    D_802BA2D8 = temp_t2 + 0x28;
    M2C_FIELD(temp_t2, s32 *, 8) = 0xFD48007F;
    temp_a0 = arg9 + arg3;
    M2C_FIELD(temp_t2, s32 *, 0x14) = 0x07080200;
    temp_a2 = (arg4 * 4) & 0xFFF;
    M2C_FIELD(temp_t2, s32 *, 0x20) = (s32) ((((arg9 * 2) & 0xFFF) << 0xC) | 0xF4000000);
    D_802BA2D8 = temp_t2 + 0x30;
    D_802BA2D8 = temp_t2 + 0x38;
    D_802BA2D8 = temp_t2 + 0x40;
    M2C_FIELD(temp_t2, s32 *, 0x24) = (s32) ((((temp_a0 * 2) & 0xFFF) << 0xC) | (temp_a2 | 0x07000000));
    M2C_FIELD(temp_t2, s32 *, 0x38) = (s32) ((((arg9 * 4) & 0xFFF) << 0xC) | 0xF2000000);
    M2C_FIELD(temp_t2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_t2, s32 *, 4) = 0;
    M2C_FIELD(temp_t2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_t2, s32 *, 0x28) = 0xE7000000;
    M2C_FIELD(temp_t2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_t2, s32 *, 0x30) = (s32) (temp_a1 | 0xF5400000);
    M2C_FIELD(temp_t2, s32 *, 0x34) = 0x80200;
    M2C_FIELD(temp_t2, s32 *, 0x3C) = (s32) ((((temp_a0 * 4) & 0xFFF) << 0xC) | temp_a2);
    if (((arg5 >= 0xC) & (arg6 >= 0xC)) && (temp_a0_2 = arg5 + arg3, temp_v1 = arg6 + arg4, ((temp_a0_2 < (gScreenWidth - 0xC)) != 0)) && (temp_v1 < (gScreenHeight - 0xC))) {
        D_802BA2D8 = temp_t2 + 0x48;
        M2C_FIELD(temp_t2, s32 *, 0x40) = (s32) ((((temp_a0_2 * 4) & 0xFFF) << 0xC) | (((temp_v1 * 4) & 0xFFF) | 0xE4000000));
        D_802BA2D8 = temp_t2 + 0x50;
        M2C_FIELD(temp_t2, s32 *, 0x48) = 0xE1000000;
        M2C_FIELD(temp_t2, s32 *, 0x4C) = (s32) (arg9 << 0x15);
        D_802BA2D8 = temp_t2 + 0x58;
        M2C_FIELD(temp_t2, s32 *, 0x44) = (s32) (((((arg5 + 1) * 4) & 0xFFF) << 0xC) | (((arg6 + 1) * 4) & 0xFFF));
        M2C_FIELD(temp_t2, s32 *, 0x50) = 0xF1000000;
        M2C_FIELD(temp_t2, s32 *, 0x54) = 0x10000400;
    } else {
        temp_a1_2 = D_802BA2D8;
        temp_v0 = arg5 + arg3;
        temp_v0_2 = arg6 + arg4;
        temp_v0_3 = arg5 + 1;
        temp_a3 = temp_v0_3 * 4;
        temp_v0_4 = arg6 + 1;
        temp_a2_2 = temp_a1_2 + 8;
        M2C_FIELD(temp_a1_2, s32 *, 0) = (((temp_v0 * 4) & ((s32) ~(s16) (temp_v0 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_2 * 4) & ((s32) ~(s16) (temp_v0_2 * 4) >> 0x1F) & 0xFFC) | 0xE4000000);
        temp_v0_5 = temp_a1_2 + 0x10;
        D_802BA2D8 = temp_a2_2;
        D_802BA2D8 = temp_v0_5;
        temp_a0_3 = arg9 << 5;
        M2C_FIELD(temp_a1_2, s32 *, 4) = (s32) ((((temp_v0_3 * 4) & ((s32) ~temp_a3 >> 0x1F) & 0xFFC) << 0xC) | ((temp_v0_4 * 4) & ((s32) ~(s16) (temp_v0_4 * 4) >> 0x1F) & 0xFFC));
        M2C_FIELD(temp_a1_2, s32 *, 8) = 0xE1000000;
        if (temp_a3 < 0) {
            temp_v1_2 = temp_a3 << 5;
            var_a0 = (temp_a0_3 - (temp_v1_2 & -(temp_v1_2 < 1))) << 0x10;
        } else {
            var_a0 = temp_a0_3 << 0x10;
        }
        temp_v1_3 = arg6 + 1;
        M2C_FIELD(temp_a2_2, s32 *, 4) = var_a0;
        if (temp_v1_3 & 0x20000000) {
            temp_v0_6 = (s32) (temp_v1_3 << 0x12) >> 0xD;
            M2C_FIELD(temp_a2_2, s32 *, 4) = (s32) (var_a0 | (-(temp_v0_6 & -(temp_v0_6 < 1)) & 0xFFFF));
        }
        temp_v1_4 = D_802BA2D8;
        D_802BA2D8 = temp_v1_4 + 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xF1000000;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x10000400;
    }
    *arg0 = D_802BA2D8;
}
