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

f32 func_801B1088(u8);                              /* extern */
extern M2C_UNK D_80256784;
extern u32 activeEffectSlotCount;
extern void *activeEffectSlots;
extern M2C_UNK D_802C4D78;

s32 func_801B0CA0(s32 arg0, s32 *arg1) {
    f32 temp_fs2;
    f32 temp_ft0;
    f32 var_fs0;
    f32 var_fv1;
    s32 var_s2;
    u16 var_s4;
    u32 var_s3;
    void **var_s1;
    void *temp_s0;

    var_s3 = 0;
    temp_fs2 = *(&D_802C4D78 + arg0 * 0xcc);
    var_s2 = 0;
    if (activeEffectSlotCount != 0) {
        var_s1 = &activeEffectSlots;
        do {
            temp_s0 = *var_s1;
            if (!(M2C_FIELD(temp_s0, s32 *, 0) & 1)) {
                temp_ft0 = temp_fs2 - func_801B1088(M2C_FIELD(temp_s0, u8 *, 0x63));
                if ((temp_ft0 < M2C_FIELD(&D_80256784, f32 *, 0)) && (-M2C_FIELD(&D_80256784, f32 *, 4) < temp_ft0) && ((u8) M2C_FIELD(temp_s0, u8 *, 0x63) >= 2U)) {
                    if (var_s2 == 0) {
                        var_s4 = M2C_FIELD(temp_s0, u16 *, 4);
                        var_fs0 = temp_ft0;
                        var_s2 = 1;
                    } else {
                        var_fv1 = var_fs0;
                        if (!(var_fs0 >= 0.0f)) {
                            var_fv1 = -var_fs0;
                        }
                        if (!(temp_ft0 >= 0.0f)) {
                            if (-temp_ft0 < var_fv1) {
                                goto block_16;
                            }
                        } else if (!(temp_ft0 < var_fv1)) {

                        } else {
block_16:
                            var_s4 = M2C_FIELD(temp_s0, u16 *, 4);
                            var_fs0 = temp_ft0;
                        }
                    }
                }
            }
            var_s3 += 1;
            var_s1 += 1;
        } while (var_s3 < (u32) activeEffectSlotCount);
    }
    if (var_s2 != 0) {
        *arg1 = (s32) var_s4;
        return 1;
    }
    return 0;
}
