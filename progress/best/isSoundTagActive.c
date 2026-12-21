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

M2C_UNK slotTableLockBegin();                            /* extern */
M2C_UNK slotTableLockEnd(s32, s32);                    /* extern */
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 activeSlotCount;
extern M2C_UNK slotTable;

s32 isSoundTagActive(s32 arg0) {
    M2C_UNK *var_v1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;

    arg0 &= 0xBFFFFFFF;
    if (slotSystemEnabled != 0) {
        if ((slotUpdateFlagA != 0) || (slotUpdateFlagB != 0)) {
            slotTableLockBegin();
            var_a0 = activeSlotCount;
            var_v1 = &slotTable;
            var_a1 = 0xA;
            if (var_a0 == 0) {
                goto block_12;
            }
loop_6:
            if (M2C_FIELD(var_v1, s32 *, 0) & 1) {
                var_a0 -= 1;
                if (M2C_FIELD(var_v1, s32 *, 8) != arg0) {
                    if (var_a0 != 0) {
                        goto block_11;
                    }
                    goto block_12;
                }
                slotTableLockEnd(var_a0, var_a1);
                return 1;
            }
block_11:
            var_v1 += 18;
            temp_v0 = var_a1;
            var_a1 -= 1;
            if (temp_v0 == 0) {
block_12:
                slotTableLockEnd(var_a0, var_a1);
                goto block_13;
            }
            goto loop_6;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
block_13:
    return 0;
}
