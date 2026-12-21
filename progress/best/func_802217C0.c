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

M2C_UNK func_80208DEC(f32, f32, void *);            /* extern */
M2C_UNK func_80208E3C(f32, f32, void *);            /* extern */
M2C_UNK func_8021F680(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK releaseObjectSlot(void *);                      /* extern */
M2C_UNK releaseObjectSlotAlt(void *);                      /* extern */
extern void *D_8028876C;
extern M2C_UNK func_80221B70;

s32 func_802217C0(void *arg0, s32 arg1) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft2;
    f32 temp_ft3;
    s32 temp_s2;
    void *temp_s1;

    temp_fa1 = M2C_FIELD(arg0, f32 *, 0x54);
    temp_ft2 = M2C_FIELD(arg0, f32 *, 0x58);
    temp_ft2 = temp_ft2 * temp_fa1;
    temp_ft3 = M2C_FIELD(arg0, f32 *, 0x5C);
    temp_ft3 = temp_ft3 * temp_fa1;
    temp_fa0 = M2C_FIELD(arg0, f32 *, 0x60);
    temp_fa0 = temp_fa0 * temp_fa1;
    temp_fa1 = temp_fa1 * M2C_FIELD(arg0, f32 *, 0x64);
    temp_s2 = M2C_FIELD(arg0, s32 *, 0x7C);
    temp_s1 = arg0 + 0x68;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) ((M2C_FIELD(arg0, f32 *, 0x30) * temp_ft2) + (M2C_FIELD(arg0, f32 *, 0x3C) * temp_ft3) + (M2C_FIELD(arg0, f32 *, 0x48) * temp_fa0) + M2C_FIELD(arg0, f32 *, 0x24));
    M2C_FIELD(arg0, f32 *, 0x8C) = temp_fa1;
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) ((M2C_FIELD(arg0, f32 *, 0x38) * temp_ft2) + (M2C_FIELD(arg0, f32 *, 0x44) * temp_ft3) + (M2C_FIELD(arg0, f32 *, 0x50) * temp_fa0) + M2C_FIELD(arg0, f32 *, 0x2C));
    if (arg1 != 0) {
        func_80208DEC(temp_fa0, temp_fa1, temp_s1);
    } else {
        func_80208E3C(temp_fa0, temp_fa1, temp_s1);
    }
    if (M2C_FIELD(arg0, s32 *, 0) & 4) {
        D_8028876C = arg0;
        releaseObjectSlot(arg0);
        func_8021F680(temp_s2, M2C_FIELD(arg0, s32 *, 0x7C), &func_80221B70);
        releaseObjectSlotAlt(arg0);
    }
    return M2C_FIELD(temp_s1, s32 *, 0xC);
}
