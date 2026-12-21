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

s32 func_801EF820(s32, M2C_UNK *);                  /* extern */
s32 loadNamedModel(M2C_UNK *);                       /* extern */
void *allocObject(M2C_UNK);                       /* extern */
extern M2C_UNK func_801B21B8;

s32 func_801B1BCC(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    s8 sp17[2];
    s32 temp_v0_2;
    u16 temp_v1;
    u16 var_s1;
    u16 var_v0;
    u32 var_s0;
    void *temp_v0;
    void *var_s2;

    temp_v0 = allocObject(0xF4);
    if (temp_v0 != NULL) {
        if (func_801EF820(M2C_FIELD(arg0, s32 *, 0xC), &sp10) == 0) {
            goto block_2;
        }
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xA);
        if (temp_v1 != 0x15) {
            if ((s32) temp_v1 < 0x16) {
                var_s1 = 0x1E;
                if (temp_v1 != 0x14) {
                    return 1;
                }
                goto block_10;
            }
            var_s1 = 0x3C;
            if (temp_v1 != 0x16) {
                return 1;
            }
            goto block_10;
        }
        var_s1 = 0x2D;
block_10:
        var_s0 = 0;
        sp17[1] = 0x30;
        sp17[0] = 0x30;
        if (var_s1 != 0) {
            var_s2 = temp_v0;
loop_12:
            sp17[1] = (var_s0 % 10) + 0x30;
            sp17[0] = (var_s0 / 10) + 0x30;
            temp_v0_2 = loadNamedModel(&sp10);
            M2C_FIELD(var_s2, s32 *, 4) = temp_v0_2;
            if (temp_v0_2 != 0) {
                var_s0 += 1;
                var_s2 += 4;
                if (var_s0 >= var_s1) {
                    goto block_14;
                }
                goto loop_12;
            }
block_2:
            return 1;
        }
block_14:
        var_v0 = arg1 * 7;
loop_16:
        M2C_FIELD(temp_v0, u16 *, 0) = var_v0;
        if ((u32) (var_v0 & 0xFFFF) >= var_s1) {
            var_v0 = M2C_FIELD(temp_v0, u16 *, 0) - var_s1;
            goto loop_16;
        }
        M2C_FIELD(temp_v0, u16 *, 2) = var_s1;
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_v0;
        M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &func_801B21B8;
        /* Duplicate return node #18. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
