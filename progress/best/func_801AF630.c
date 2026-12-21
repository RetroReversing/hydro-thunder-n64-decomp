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

extern M2C_UNK D_80256540;
extern M2C_UNK D_802565A0;
extern M2C_UNK D_802565A4;
extern M2C_UNK D_802565A8;

s32 func_801AF630(s32 arg0, void *arg1) {
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    s32 __repair_store_3;
    M2C_UNK *var_a2;
    s32 temp_v0;
    void *var_a3;

    var_a3 = arg1;
    var_a2 = &D_80256540;
    __repair_rows: {
        __repair_store_0 = (s32) M2C_FIELD(var_a2, s32 *, 0);
        __repair_store_1 = (s32) M2C_FIELD(var_a2, s32 *, 4);
        __repair_store_2 = (s32) M2C_FIELD(var_a2, s32 *, 8);
        __repair_store_3 = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        M2C_FIELD(var_a3, s32 *, 0) = __repair_store_0;
        M2C_FIELD(var_a3, s32 *, 4) = __repair_store_1;
        M2C_FIELD(var_a3, s32 *, 8) = __repair_store_2;
        M2C_FIELD(var_a3, s32 *, 0xC) = __repair_store_3;
        var_a2 += 0x10;
        var_a3 += 0x10;
    }
if (var_a2 != (&D_80256540 + 0x60)) goto __repair_rows;
    temp_v0 = arg0 * 0xC;
    M2C_FIELD(arg1, f32 *, 0x44) = *(f32 *)(&D_802565A0 + temp_v0);
    M2C_FIELD(arg1, f32 *, 0x58) = *(f32 *)(&D_802565A4 + temp_v0);
    M2C_FIELD(arg1, f32 *, 0x5C) = *(f32 *)(&D_802565A8 + temp_v0);
    return 1;
}
