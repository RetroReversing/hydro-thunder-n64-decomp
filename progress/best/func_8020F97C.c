/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 *D_802BA2D8;
extern s32 D_802CA25C;

void func_8020F97C(s32 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 arg8) {
    s16 temp_a3;
    s32 *temp_a0_2;
    s32 *temp_a1;
    s32 *temp_a2;
    s32 *temp_t8;
    s32 *temp_v0_3;
    s32 *temp_v1_3;
    s32 temp_a0;
    s32 temp_ft0;
    s32 temp_fv0;
    s32 temp_fv1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;

    temp_t8 = *arg0;
    D_802BA2D8 = temp_t8 + 8;
    D_802BA2D8 = temp_t8 + 0x10;
    D_802BA2D8 = temp_t8 + 0x18;
    D_802BA2D8 = temp_t8 + 0x20;
    D_802BA2D8 = temp_t8 + 0x28;
    M2C_FIELD(temp_t8, s32 *, 0x20) = 0xFA000000;
    M2C_FIELD(temp_t8, s32 *, 0x24) = -1;
    D_802BA2D8 = temp_t8 + 0x30;
    M2C_FIELD(temp_t8, s32 *, 0x2C) = 0x3000;
    D_802BA2D8 = temp_t8 + 0x38;
    D_802BA2D8 = temp_t8 + 0x40;
    M2C_FIELD(temp_t8, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_t8, s32 *, 4) = 0;
    M2C_FIELD(temp_t8, s32 *, 8) = 0xE3000A01;
    M2C_FIELD(temp_t8, s32 *, 0xC) = 0;
    M2C_FIELD(temp_t8, s32 *, 0x10) = 0xFC119623;
    M2C_FIELD(temp_t8, s32 *, 0x14) = 0xFF2FFFFF;
    M2C_FIELD(temp_t8, s32 *, 0x18) = 0xE200001C;
    M2C_FIELD(temp_t8, s32 *, 0x1C) = 0x504240;
    M2C_FIELD(temp_t8, s32 *, 0x28) = 0xE3001201;
    M2C_FIELD(temp_t8, s32 *, 0x30) = 0xE3000C00;
    M2C_FIELD(temp_t8, s32 *, 0x34) = 0;
    M2C_FIELD(temp_t8, s32 *, 0x38) = 0xD9C0F9FA;
    M2C_FIELD(temp_t8, s32 *, 0x3C) = 0;
    D_802BA2D8 = temp_t8 + 0x48;
    M2C_FIELD(temp_t8, s32 *, 0x40) = 0xFD100000;
    D_802BA2D8 = temp_t8 + 0x50;
    M2C_FIELD(temp_t8, s32 *, 0x44) = arg2;
    M2C_FIELD(temp_t8, s32 *, 0x48) = 0xE8000000;
    D_802BA2D8 = temp_t8 + 0x58;
    D_802BA2D8 = temp_t8 + 0x60;
    D_802BA2D8 = temp_t8 + 0x68;
    M2C_FIELD(temp_t8, s32 *, 0x60) = 0xF0000000;
    D_802BA2D8 = temp_t8 + 0x70;
    D_802BA2D8 = temp_t8 + 0x78;
    M2C_FIELD(temp_t8, s32 *, 0x70) = 0xFD500000;
    D_802BA2D8 = temp_t8 + 0x80;
    M2C_FIELD(temp_t8, s32 *, 0x78) = 0xF5500000;
    D_802BA2D8 = temp_t8 + 0x88;
    D_802BA2D8 = temp_t8 + 0x90;
    M2C_FIELD(temp_t8, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_t8, s32 *, 0x50) = 0xF5000100;
    M2C_FIELD(temp_t8, s32 *, 0x54) = 0x07000000;
    M2C_FIELD(temp_t8, s32 *, 0x58) = 0xE6000000;
    M2C_FIELD(temp_t8, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_t8, s32 *, 0x64) = 0x073FC000;
    M2C_FIELD(temp_t8, s32 *, 0x68) = 0xE7000000;
    M2C_FIELD(temp_t8, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_t8, s32 *, 0x74) = arg1;
    M2C_FIELD(temp_t8, s32 *, 0x7C) = 0x07080200;
    M2C_FIELD(temp_t8, s32 *, 0x80) = 0xE6000000;
    M2C_FIELD(temp_t8, s32 *, 0x84) = 0;
    M2C_FIELD(temp_t8, s32 *, 0x88) = 0xF3000000;
    var_v1 = ((s32) ((arg3 * arg4) + 1) >> 1) - 1;
    temp_ft0 = (s32) ((f32) arg3 * arg8);
    temp_fv1 = (s32) ((f32) arg4 * arg8);
    temp_fv0 = (s32) ((1.0f / arg8) * 1024.0f);
    if (var_v1 >= 0x800) {
        var_v1 = 0x7FF;
    }
    M2C_FIELD(temp_t8, s32 *, 0x8C) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000);
    D_802BA2D8 = temp_t8 + 0x98;
    D_802BA2D8 = temp_t8 + 0xA0;
    M2C_FIELD(temp_t8, s32 *, 0x98) = (s32) (((((s32) (arg3 + 7) >> 3) & 0x1FF) << 9) | 0xF5480000);
    D_802BA2D8 = temp_t8 + 0xA8;
    M2C_FIELD(temp_t8, s32 *, 0xA0) = 0xF2000000;
    M2C_FIELD(temp_t8, s32 *, 0xA4) = (s32) (((((arg3 - 1) * 4) & 0xFFF) << 0xC) | (((arg4 - 1) * 4) & 0xFFF));
    M2C_FIELD(temp_t8, s32 *, 0x90) = 0xE7000000;
    M2C_FIELD(temp_t8, s32 *, 0x94) = 0;
    M2C_FIELD(temp_t8, s32 *, 0x9C) = 0x80200;
    if (((arg5 >= 0xC) & (arg6 >= 0xC)) && (temp_a0 = arg5 + temp_ft0, temp_v1 = arg6 + temp_fv1, ((temp_a0 < (gScreenWidth - 0xC)) != 0)) && (temp_v1 < (gScreenHeight - 0xC))) {
        D_802BA2D8 = temp_t8 + 0xB0;
        M2C_FIELD(temp_t8, s32 *, 0xA8) = (s32) ((((temp_a0 * 4) & 0xFFF) << 0xC) | (((temp_v1 * 4) & 0xFFF) | 0xE4000000));
        M2C_FIELD(temp_t8, s32 *, 0xAC) = (s32) ((((arg5 * 4) & 0xFFF) << 0xC) | ((arg6 * 4) & 0xFFF));
        D_802BA2D8 = temp_t8 + 0xB8;
        M2C_FIELD(temp_t8, s32 *, 0xB0) = 0xE1000000;
        D_802BA2D8 = temp_t8 + 0xC0;
        temp_v1_2 = temp_fv0 & 0xFFFF;
        M2C_FIELD(temp_t8, s32 *, 0xB8) = 0xF1000000;
        M2C_FIELD(temp_t8, s32 *, 0xB4) = 0;
        M2C_FIELD(temp_t8, s32 *, 0xBC) = (s32) ((temp_v1_2 << 0x10) | temp_v1_2);
    } else {
        temp_a1 = D_802BA2D8;
        temp_v0 = arg5 + temp_ft0;
        temp_v0_2 = arg6 + temp_fv1;
        temp_a3 = arg5 * 4;
        temp_a2 = temp_a1 + 8;
        M2C_FIELD(temp_a1, s32 *, 0) = (((temp_v0 * 4) & ((s32) ~(s16) (temp_v0 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_2 * 4) & ((s32) ~(s16) (temp_v0_2 * 4) >> 0x1F) & 0xFFC) | 0xE4000000);
        temp_v0_3 = temp_a1 + 0x10;
        D_802BA2D8 = temp_a2;
        D_802BA2D8 = temp_v0_3;
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) ((((arg5 * 4) & ((s32) ~temp_a3 >> 0x1F) & 0xFFC) << 0xC) | ((arg6 * 4) & ((s32) ~(s16) (arg6 * 4) >> 0x1F) & 0xFFC));
        M2C_FIELD(temp_a1, s32 *, 8) = 0xE1000000;
        if (temp_a3 < 0) {
            if ((s16) temp_fv0 < 0) {
                var_v0 = (s32) (temp_a3 * (s16) temp_fv0) >> 7;
                var_v1_2 = (s32) ~var_v0 >> 0x1F;
            } else {
                var_v0 = (s32) (temp_a3 * (s16) temp_fv0) >> 7;
                var_v1_2 = -(var_v0 < 1);
            }
            var_a0 = (var_v0 & var_v1_2) * -0x10000;
        } else {
            var_a0 = 0;
        }
        if (!(arg6 & 0x20000000)) {
            M2C_FIELD(temp_a2, s32 *, 4) = var_a0;
        } else {
            if ((s16) temp_fv0 < 0) {
                var_v0_2 = (s32) ((s16) (arg6 * 4) * (s16) temp_fv0) >> 7;
                var_v1_3 = (s32) ~var_v0_2 >> 0x1F;
            } else {
                var_v0_2 = (s32) ((s16) (arg6 * 4) * (s16) temp_fv0) >> 7;
                var_v1_3 = -(var_v0_2 < 1);
            }
            M2C_FIELD(temp_a2, s32 *, 4) = (s32) (var_a0 | (-(var_v0_2 & var_v1_3) & 0xFFFF));
        }
        temp_a0_2 = D_802BA2D8;
        D_802BA2D8 = temp_a0_2 + 8;
        M2C_FIELD(temp_a0_2, s32 *, 0) = 0xF1000000;
        M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) ((temp_fv0 << 0x10) | (temp_fv0 & 0xFFFF));
    }
    temp_v1_3 = D_802BA2D8;
    D_802BA2D8 = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xE8000000;
    temp_a2 = temp_v1_3 + 0x10;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    D_802BA2D8 = temp_a2;
    M2C_FIELD(temp_v1_3, s32 *, 8) = 0xE3001201;
    M2C_FIELD(temp_v1_3, s32 *, 0xC) = 0;
    *arg0 = temp_a2;
    D_802CA25C = 0x20;
}
