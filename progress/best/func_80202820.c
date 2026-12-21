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

M2C_UNK func_80202708(s32, s32, M2C_UNK);           /* extern */
M2C_UNK copyRowsSwapPairs(s32, s32, s32, s32);          /* extern */

s32 func_80202820(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s2;

    temp_s0 = arg1 + 0x24;
    arg1 = *arg0;
    func_80202708(temp_s0, arg1, 0x100);
    copyRowsSwapPairs(temp_s0 + 0x400, arg1 + 0x200, arg2, arg3);
    *arg0 = *arg0 + 0x200 + (arg2 * arg3);
    return arg1;
}
