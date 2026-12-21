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

s32 checkPlaneHit(void *, f32 *, void *);           /* extern */
extern s32 D_80257E3C;
extern M2C_UNK *D_802A8734;
extern M2C_UNK D_802B4CD0;
extern s16 D_802B5C78;
extern f32 D_802C1828;

s32 func_801DA718(void *arg0, void *arg1) {
    f32 sp70[3];
    s32 pad14[23];
    f32 sp10;
    f32 *var_a1;
    f32 *var_t0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 *var_s3;
    s32 *var_s4;
    u32 var_a3;
    u32 var_s1;
    void *temp_s0;
    void *temp_t2;
    void *temp_v0;
    void *temp_v0_2;
    void *var_t1;
    void *var_v1;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    var_s1 = 0;
    temp_t2 = temp_v0 + 0x2C;
    if (M2C_FIELD(temp_v0, s32 *, 0x3C) != 0) {
        var_t1 = temp_t2;
        var_t0 = &sp10;
        do {
            var_a3 = 0;
            var_a1 = var_t0;
            var_v1 = arg0 + 0x24;
loop_3:
            temp_fv0 = (M2C_FIELD(arg0, f32 *, 0x54) * ((M2C_FIELD(var_v1, f32 *, 0xC) * M2C_FIELD(var_t1, f32 *, 0x14)) + (M2C_FIELD(var_v1, f32 *, 0x18) * M2C_FIELD(var_t1, f32 *, 0x18)) + (M2C_FIELD(var_v1, f32 *, 0x24) * M2C_FIELD(var_t1, f32 *, 0x1C)))) + M2C_FIELD(var_v1, f32 *, 0);
            var_a3 += 1;
            var_v1 += 4;
            *var_a1 = temp_fv0;
            var_a1 += 4;
            if (var_a3 < 3U) {
                goto loop_3;
            }
            var_t1 += 0xC;
            var_s1 += 1;
            var_t0 += 0xC;
        } while (var_s1 < (u32) M2C_FIELD(temp_t2, u32 *, 0x10));
        var_s1 = 0;
    }
    var_s4 = &D_80257E3C + 4;
    var_s3 = &D_80257E3C;
loop_7:
    temp_s0 = &sp10 + (*var_s3 * 0xC);
    temp_v0_2 = &sp10 + (*var_s4 * 0xC);
    sp70[0] = M2C_FIELD(temp_v0_2, f32 *, 0) - M2C_FIELD(temp_s0, f32 *, 0);
    sp70[1] = M2C_FIELD(temp_v0_2, f32 *, 4) - M2C_FIELD(temp_s0, f32 *, 4);
    sp70[2] = M2C_FIELD(temp_v0_2, f32 *, 8) - M2C_FIELD(temp_s0, f32 *, 8);
    if (checkPlaneHit(temp_s0, sp70, arg1) == 0) {
        var_s4 += 8;
        var_s1 += 1;
        var_s3 += 8;
        if (var_s1 >= 0xCU) {
            return 0;
        }
        goto loop_7;
    }
    temp_ft3 = sp70[0] + M2C_FIELD(temp_s0, f32 *, 0);
    sp70[0] = temp_ft3;
    temp_ft2 = sp70[1] + M2C_FIELD(temp_s0, f32 *, 4);
    sp70[1] = temp_ft2;
    temp_ft1 = sp70[2] + M2C_FIELD(temp_s0, f32 *, 8);
    sp70[2] = temp_ft1;
    temp_fv1 = (temp_ft3 * M2C_FIELD(arg1, f32 *, 4)) + (temp_ft2 * M2C_FIELD(arg1, f32 *, 8)) + (temp_ft1 * M2C_FIELD(arg1, f32 *, 0xC)) + M2C_FIELD(arg1, f32 *, 0x10);
    if (temp_fv1 < D_802C1828) {
        M2C_FIELD(&D_802B4CD0, f32 *, 0) = (f32) (M2C_FIELD(temp_s0, f32 *, 0) + temp_ft3);
        M2C_FIELD(&D_802B4CD0, f32 *, 4) = (f32) (M2C_FIELD(temp_s0, f32 *, 4) + temp_ft2);
        M2C_FIELD(&D_802B4CD0, M2C_UNK **, 0x10) = arg1;
        M2C_FIELD(&D_802B4CD0, f32 *, 0xC) = temp_fv1;
        M2C_FIELD(&D_802B4CD0, f32 *, 8) = (f32) (M2C_FIELD(temp_s0, f32 *, 8) + temp_ft1);
        M2C_FIELD(&D_802B4CD0, s8 *, 0x14) = -1;
        D_802A8734 = &D_802B4CD0;
        D_802C1828 = temp_fv1;
        D_802B5C78 = 1;
        M2C_FIELD(&D_802B4CD0, u8 *, 0x24) = (u8) M2C_FIELD(arg1, u8 *, 0x19);
    }
    return 1;
}
