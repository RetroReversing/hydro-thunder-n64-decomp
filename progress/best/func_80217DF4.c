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

f32 func_80217D8C(f32, f32, f32 *, M2C_UNK *, void *); /* extern */
extern s32 gMenuResult;
extern f32 D_802A8D78;
extern void *matrixStackTop;
extern s32 D_802B2850;
extern s32 D_802B4384;
extern M2C_UNK D_802BADB8;
extern f32 D_802BAFA0;
extern s32 D_802C0FFC;
extern f32 D_802C182C;
extern s32 D_802CBBF4;

void func_80217DF4(void *arg0, f32 arg1, s16 arg2, s16 arg3) {
    f32 sp14[11];
    f32 sp40;
    f32 sp48;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fv0;
    s32 temp_v0_4;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x9C);
    temp_fa0 = M2C_FIELD(temp_v0, f32 *, 0x60);
    temp_a2 = M2C_FIELD(temp_v0, M2C_UNK **, 0xD0);
    temp_ft4 = M2C_FIELD(temp_v0, f32 *, 0x94);
    sp14[0] = temp_ft4;
    temp_fs1 = M2C_FIELD(temp_v0, f32 *, 0x64);
    sp14[1] = temp_fs1;
    temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x68);
    sp14[2] = temp_fv0;
    temp_fv1 = M2C_FIELD(temp_v0, f32 *, 0x98);
    sp14[3] = temp_fv1;
    temp_ft0 = M2C_FIELD(temp_v0, f32 *, 0x6C);
    sp14[4] = temp_ft0;
    temp_ft1 = M2C_FIELD(temp_v0, f32 *, 0x70);
    sp14[5] = temp_ft1;
    temp_ft2 = M2C_FIELD(temp_v0, f32 *, 0x98);
    sp14[6] = temp_ft2;
    temp_ft3 = M2C_FIELD(temp_v0, f32 *, 0x74);
    sp14[7] = temp_ft3;
    temp_fa1 = M2C_FIELD(temp_v0, f32 *, 0x78);
    sp14[8] = temp_fa1;
    temp_ft5 = M2C_FIELD(temp_v0, f32 *, 0x94);
    temp_fa0_2 = temp_fa0 + ((temp_fv0 - temp_fa0) * arg1);
    sp14[9] = temp_ft5;
    temp_fs0 = M2C_FIELD(temp_v0, f32 *, 0x7C);
    temp_v1 = (D_802B4384 * 0x28) + D_802B2850;
    sp14[10] = temp_fs0;
    M2C_FIELD(temp_v1, f32 *, 0) = temp_fa0_2;
    M2C_FIELD(temp_v1, f32 *, 4) = (f32) (sp14[0] + ((temp_fv1 - temp_ft4) * arg1));
    M2C_FIELD(temp_v1, f32 *, 8) = (f32) (sp14[1] + ((temp_ft0 - temp_fs1) * arg1));
    M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (sp14[8] + ((temp_ft1 - temp_fa1) * arg1));
    M2C_FIELD(temp_v1, f32 *, 0x10) = (f32) (sp14[9] + ((temp_ft2 - temp_ft5) * arg1));
    M2C_FIELD(temp_v1, M2C_UNK **, 0x18) = arg0;
    M2C_FIELD(temp_v1, f32 *, 0x14) = (f32) (sp14[10] + ((temp_ft3 - temp_fs0) * arg1));
    temp_fv1_2 = M2C_FIELD(temp_a2, f32 *, 0x1C);
    if ((D_802C0FFC != 0) && (gMenuResult < 2)) {
        var_fv0 = (temp_fv1_2 + ((M2C_FIELD(temp_a2, f32 *, 0x48) - temp_fv1_2) * arg1)) * 255.0f;
    } else {
        var_fv0 = 255.0f;
    }
    M2C_FIELD(temp_v1, f32 *, 0x1C) = var_fv0;
    temp_v0_2 = (D_802B4384 * 0x28) + D_802B2850;
    sp40 = (M2C_FIELD(temp_v0_2, f32 *, 0) + M2C_FIELD(temp_v0_2, f32 *, 0xC)) / 2.0f;
    sp48 = (M2C_FIELD(temp_v0_2, f32 *, 8) + M2C_FIELD(temp_v0_2, f32 *, 0x14)) / 2.0f;
    temp_fv0_2 = func_80217D8C(temp_fa0_2, temp_fa1, &sp40, &D_802BADB8, temp_a2);
    M2C_FIELD(((D_802B4384 * 0x28) + D_802B2850), f32 *, 0x24) = temp_fv0_2;
    if ((temp_fv0_2 < D_802BAFA0) || (D_802CBBF4 == -1)) {
        D_802BAFA0 = temp_fv0_2;
        D_802CBBF4 = D_802B4384;
    }
    temp_v0_3 = (D_802B4384 * 0x28) + D_802B2850;
    M2C_FIELD(temp_v0_3, s16 *, 0x20) = arg3;
    M2C_FIELD(temp_v0_3, s16 *, 0x22) = arg2;
    temp_fv1_3 = M2C_FIELD(temp_v0_3, f32 *, 4) + M2C_FIELD(matrixStackTop, f32 *, 0x28);
    if (temp_fv1_3 < D_802A8D78) {
        D_802A8D78 = temp_fv1_3;
    }
    if (D_802C182C < temp_fv1_3) {
        D_802C182C = temp_fv1_3;
    }
    temp_fv1_4 = M2C_FIELD(temp_v0_3, f32 *, 0x10) + M2C_FIELD(matrixStackTop, f32 *, 0x28);
    if (temp_fv1_4 < D_802A8D78) {
        D_802A8D78 = temp_fv1_4;
    }
    temp_v0_4 = D_802B4384 + 1;
    if (D_802C182C < temp_fv1_4) {
        D_802C182C = temp_fv1_4;
    }
    D_802B4384 = temp_v0_4;
    if (temp_v0_4 >= 0x80) {
loop_16:
        goto loop_16;
    }
}
