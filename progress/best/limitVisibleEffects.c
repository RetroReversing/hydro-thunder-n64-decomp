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

s32 isEffectInRange(void *, f32); /* matched callee */
f32 distSqVec2(void *, void *); /* matched callee */
extern u32 activeEffectSlotCount;
extern s32 D_802BADC8;
extern void *activeEffectSlots;
extern M2C_UNK effectSlots;
extern u32 sSlotCount;

void limitVisibleEffects(u32 arg0) {
    M2C_UNK sp10;
    u32 spD4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fs0;
    f32 var_fs1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_fp;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_v0;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s2;
    u32 var_s5;
    u32 var_s6;
    u32 var_s7;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;

    var_s5 = 0;
    var_s1 = 0;
    var_s6 = 0;
    spD4 = arg0;
    if (activeEffectSlotCount != 0) {
        var_fp = 0;
        do {
            temp_s0 = *(&activeEffectSlots + var_s1);
            if (!(M2C_FIELD(temp_s0, s32 *, 0) & 1)) {
                var_s3 = 1;
                var_s2 = 0;
                if (sSlotCount != 0) {
                    do {
                        temp_fv0 = distSqVec2(M2C_FIELD(temp_s0, s32 *, 0x50) + 0x84, M2C_FIELD(((*(&D_802BADC8 + var_s2) * 0x330) + &effectSlots), s32 *, 0x50) + 0x84);
                        if (var_s3 != 0) {
                            var_fs0 = temp_fv0;
                            var_s3 = 0;
                        } else if (temp_fv0 < var_fs0) {
                            var_fs0 = temp_fv0;
                        }
                        var_s2 += 1;
                    } while (var_s2 < (u32) sSlotCount);
                }
                temp_s0_2 = &sp10 + var_fp;
                var_fp += 0xC;
                var_s6 += 1;
                M2C_FIELD(temp_s0_2, M2C_UNK **, 0) = temp_s0;
                M2C_FIELD(temp_s0_2, f32 *, 4) = var_fs0;
                temp_v0 = isEffectInRange(temp_s0, var_fs0);
                var_s5 += temp_v0 != 0;
                M2C_FIELD(temp_s0_2, s32 *, 8) = temp_v0;
            }
            var_s1 += 1;
        } while (var_s1 < (u32) activeEffectSlotCount);
    }
    if (spD4 < var_s5) {
        do {
            var_s3_2 = 1;
            var_s1_2 = 0;
            if (var_s6 != 0) {
                do {
                    if (M2C_FIELD(((M2C_UNK *)((u8 *)&sp10 + var_s1_2 * 12)), s32 *, 8) != 0) {
                        if (var_s3_2 != 0) {
                            var_fs1 = M2C_FIELD(((M2C_UNK *)((u8 *)&sp10 + var_s1_2 * 12)), f32 *, 4);
                            var_s7 = var_s1_2;
                            var_s3_2 = 0;
                        } else {
                            temp_fv0_2 = M2C_FIELD(((M2C_UNK *)((u8 *)&sp10 + var_s1_2 * 12)), f32 *, 4);
                            if (var_fs1 < temp_fv0_2) {
                                var_fs1 = temp_fv0_2;
                                var_s7 = var_s1_2;
                            }
                        }
                    }
                    var_s1_2 += 1;
                } while (var_s1_2 < var_s6);
            }
            M2C_FIELD((&sp10 + (var_s7 * 0xC)), s32 *, 8) = 0;
            var_s5 -= 1;
        } while (spD4 < var_s5);
    }
    var_s1_3 = 0;
    if (var_s6 != 0) {
        do {
            temp_s0_3 = M2C_FIELD(((M2C_UNK *)((u8 *)&sp10 + var_s1_3 * 12)), M2C_UNK **, 0);
            if (M2C_FIELD(((M2C_UNK *)((u8 *)&sp10 + var_s1_3 * 12)), s32 *, 8) != 0) {
                temp_v1 = M2C_FIELD(temp_s0_3, s32 *, 0x13C);
                if (temp_v1 & 0x800) {
                    var_v0 = (temp_v1 & ~0x800) | 0x2000;
                    goto block_30;
                }
            } else {
                temp_v1_2 = M2C_FIELD(temp_s0_3, s32 *, 0x13C);
                if (!(temp_v1_2 & 0x800)) {
                    var_v0 = temp_v1_2 | 0x2800;
block_30:
                    M2C_FIELD(temp_s0_3, s32 *, 0x13C) = var_v0;
                }
            }
            var_s1_3 += 1;
        } while (var_s1_3 < var_s6);
    }
}
