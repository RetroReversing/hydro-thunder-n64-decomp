/* Partial candidate from function #356482286220 in project #83; rechecked locally. */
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

M2C_UNK memcpy(s32, void *, s32);            /* extern */
M2C_UNK lldiv(s32 *, s32, s32);             /* extern */
s32 func_802529F0(s32, s32, M2C_UNK, s32);          /* extern */
u64 func_80252A10(s32, s32, M2C_UNK, s32);          /* extern */
extern M2C_UNK D_802671F0;

void _Litob(void *arg0, s8 arg1) {
    s32 sp34;
    s32 sp3C;
    M2C_UNK sp18;
    s32 sp30;
    M2C_UNK *var_s6;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_ret;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v1;
    u8 *var_s0;

    var_s6 = &D_802671F0;
    if (arg1 == 0x58) {
        var_s6 = "0123456789ABCDEF";
    }
    if (arg1 != 0x6F) {
        var_s3 = 0x10;
        if ((arg1 != 0x78) & (arg1 != 0x58)) {
            var_s3 = 0xA;
        }
    } else {
        var_s3 = 8;
    }
    var_s4 = M2C_FIELD(arg0, s32 *, 0);
    var_s5 = M2C_FIELD(arg0, s32 *, 4);
    var_s2 = 0x18;
    if ((((arg1 == 0x64) | (arg1 == 0x69)) != 0) && (M2C_FIELD(arg0, s32 *, 0) < 0)) {
        var_s5 = -var_s5;
        var_s4 = -var_s4 - (var_s5 != 0);
    }
    if ((var_s4 != 0) || (var_s5 != 0) || (M2C_FIELD(arg0, s32 *, 0x24) != 0)) {
        var_s2 = 0x17;
        M2C_FIELD(&sp18, u8 *, 0x17) = (u8) *(var_s6 + (u32) func_80252A10(var_s4, var_s5, 0, var_s3));
    }
    temp_ret = func_802529F0(var_s4, var_s5, 0, var_s3);
    M2C_FIELD(arg0, s32 *, 0) = temp_ret;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (u32) (u64) temp_ret;
    var_s0 = var_s2 + &sp18;
loop_14:
    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    var_v1 = 0;
    if ((temp_v0 > 0) || ((var_v0 = var_s2 > 0, (temp_v0 == 0)) && (var_v0 = var_s2 > 0, (M2C_FIELD(arg0, s32 *, 4) != 0)))) {
        var_v1 = 1;
        var_v0 = var_s2 > 0;
    }
    if (var_v1 & var_v0) {
        lldiv(&sp30, var_s3 >> 0x1F, var_s3);
        M2C_FIELD(arg0, s32 *, 0) = sp30;
        M2C_FIELD(arg0, s32 *, 4) = sp34;
        var_s0 -= 1;
        var_s2 -= 1;
        *var_s0 = *(var_s6 + sp3C);
        goto loop_14;
    }
    temp_a2 = 0x18 - var_s2;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_a2;
    memcpy(M2C_FIELD(arg0, s32 *, 8), &sp18 + var_s2, temp_a2);
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_a0 < temp_v1) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_v1 - temp_a0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x24) < 0) && ((M2C_FIELD(arg0, s32 *, 0x30) & 0x14) == 0x10)) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x10);
        temp_s2 = ((M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(arg0, s32 *, 0xC)) - temp_a1) - M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_s2 > 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_a1 + temp_s2);
        }
    }
}
