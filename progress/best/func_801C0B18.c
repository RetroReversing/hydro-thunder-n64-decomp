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

M2C_UNK releaseSoundSlot(s32 *);                       /* extern */
M2C_UNK slotTableLockBegin();                            /* extern */
M2C_UNK slotTableLockEnd();                            /* extern */
M2C_UNK func_801C1168(s32, s32);                    /* extern */
M2C_UNK func_801C11FC(s32, s32);                    /* extern */
extern s32 activeSlotCount;
extern s32 slotTable;

void func_801C0B18(f32 arg0) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 *var_s0;
    s32 *var_s1;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_fv0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s2;

    slotTableLockBegin();
    var_s1 = &slotTable;
    var_s2 = 0xA;
    var_s0 = &slotTable + 0x24;
    loop_1: { do {
        temp_v1 = *var_s1;
        if (temp_v1 & 1) {
            if (temp_v1 & 4) {
                if (M2C_FIELD(var_s0, f32 *, 8) <= arg0) {
                    if (temp_v1 & 0x10) {
                        releaseSoundSlot(var_s1);
                    } else {
                        temp_a1 = M2C_FIELD(var_s0, s32 *, 4);
                        M2C_FIELD(var_s0, s32 *, -0xC) = temp_a1;
                        func_801C1168(M2C_FIELD(var_s0, s32 *, -0x20), temp_a1);
                        *var_s1 &= ~4;
                    }
                } else {
                    temp_fv1 = M2C_FIELD(var_s0, f32 *, 0x10) + M2C_FIELD(var_s0, f32 *, 0xC);
                    M2C_FIELD(var_s0, f32 *, 0x10) = temp_fv1;
                    if (!(temp_fv1 >= 2.1474836e9f)) {
                        var_a1 = (s32) temp_fv1;
                    } else {
                        var_a1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
                    }
                    M2C_FIELD(var_s0, s32 *, -0xC) = var_a1;
                    func_801C1168(M2C_FIELD(var_s0, s32 *, -0x20), var_a1);
                    M2C_FIELD(var_s0, f32 *, 8) = (f32) (M2C_FIELD(var_s0, f32 *, 8) - arg0);
                }
            }
            if (*var_s1 & 1) {
                if (*var_s1 & 8) {
                    if (M2C_FIELD(var_s0, f32 *, 0x18) <= arg0) {
                        temp_a1_2 = M2C_FIELD(var_s0, s32 *, 0x14);
                        M2C_FIELD(var_s0, s32 *, -8) = temp_a1_2;
                        func_801C11FC(M2C_FIELD(var_s0, s32 *, -0x20), temp_a1_2);
                        *var_s1 &= ~8;
                    } else {
                        temp_fv1_2 = M2C_FIELD(var_s0, f32 *, 0x20) + M2C_FIELD(var_s0, f32 *, 0x1C);
                        M2C_FIELD(var_s0, f32 *, 0x20) = temp_fv1_2;
                        if (!(temp_fv1_2 >= 2.1474836e9f)) {
                            var_a1_2 = (s32) temp_fv1_2;
                        } else {
                            var_a1_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
                        }
                        M2C_FIELD(var_s0, s32 *, -8) = var_a1_2;
                        func_801C11FC(M2C_FIELD(var_s0, s32 *, -0x20), var_a1_2);
                        M2C_FIELD(var_s0, f32 *, 0x18) = (f32) (M2C_FIELD(var_s0, f32 *, 0x18) - arg0);
                    }
                }
                if (!(*var_s1 & 2)) {
                    temp_fv0 = M2C_FIELD(var_s0, s32 *, 0);
                    if (!(M2C_BITWISE(f32, temp_fv0) <= arg0)) {
                        M2C_FIELD(var_s0, s32 *, 0) = M2C_BITWISE(s32, (M2C_BITWISE(f32, temp_fv0) - arg0));
                        goto block_26;
                    }
                    *var_s1 = 0;
                    activeSlotCount -= 1;
                    var_s0 += 18;
                } else {
                    goto block_26;
                }
            } else {
                goto block_26;
            }
        } else {
block_26:
            var_s0 += 18;
        }
        var_s1 += 18;
        temp_v0 = var_s2;
        var_s2 -= 1;
    } while (0); } if (temp_v0 != 0) goto loop_1;
    slotTableLockEnd();
}
