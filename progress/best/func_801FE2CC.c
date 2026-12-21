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

s32 strNCaseCmp(s32, s32, M2C_UNK);               /* extern */
s32 strlen();                                       /* extern */
extern s32 gModelEntries;
extern u32 gModelEntryCount;

s32 func_801FE2CC(s32 arg0) {
    s32 var_s0;
    u32 var_s1;

    if (((s32 (*)())strlen)() == 0xB) {
        var_s1 = 0;
        if (gModelEntryCount != 0) {
            var_s0 = 0;
loop_3:
            var_s1 += 1;
            if (strNCaseCmp(M2C_FIELD((var_s0 + gModelEntries), s32 *, 0x10), arg0, 0xA) == 0) {
                return *(s32 *)(var_s0 + gModelEntries);
            }
            var_s0 += 0x22C;
            if (var_s1 >= (u32) gModelEntryCount) {
                goto block_6;
            }
            goto loop_3;
        }
block_6:
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
