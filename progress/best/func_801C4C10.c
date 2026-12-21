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

s32 func_801E9544(void *, s32); /* matched callee */
s32 func_801E95CC(void *); /* matched callee */
void *spawnSoundEffect(void *, s32, s32, s32, f32, s32); /* extern */
M2C_UNK appendToPool(M2C_UNK *, s32);              /* extern */
extern M2C_UNK recordPool;
extern s32 D_80277404;
extern M2C_UNK D_80277408;
extern M2C_UNK releaseRecordLink;

s32 func_801C4C10(void *arg0, void *arg1) {
    s32 var_s0;
    s32 var_v0;
    u32 temp_v1;
    u32 var_s2;
    void *temp_v0;
    void *temp_v1_2;

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0) == 0) {
            return 0;
        }
        var_s0 = M2C_FIELD(arg1, s32 *, 0x20);
        if (var_s0 == 0) {
            var_v0 = 0;
            if (D_80277404 != 0) {
                var_s0 = func_801E95CC(&D_80277404 - 0xC);
                var_v0 = 0;
                if (var_s0 != 0) {
                    appendToPool(&D_80277408, var_s0);
                    *(s32 *)var_s0 = 0;
                    var_s2 = 0;
                    goto block_9;
                }
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_v0;
        }
        temp_v1 = *(u32 *)var_s0;
        var_s2 = temp_v1;
        if (temp_v1 < 3U) {
block_9:
            temp_v0 = spawnSoundEffect(arg1 + 0x24, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, f32 *, 0x10), M2C_FIELD(arg0, s32 *, 4));
            if (temp_v0 != NULL) {
                M2C_FIELD(arg1, s32 *, 0x20) = var_s0;
                M2C_FIELD(temp_v0, M2C_UNK **, 0x18) = &releaseRecordLink;
                M2C_FIELD(temp_v0, s32 *, 0x1C) = var_s0;
                var_v0 = 1;
                M2C_FIELD(var_s0, M2C_UNK **, 4) = arg1;
                M2C_FIELD(var_s0, s32 *, 0) = (s32) (M2C_FIELD(var_s0, s32 *, 0) + 1);
                temp_v1_2 = (var_s2 * 4) + var_s0;
                M2C_FIELD(temp_v1_2, M2C_UNK **, 0x14) = temp_v0;
                M2C_FIELD(temp_v1_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_v0;
            }
            var_v0 = 0;
            if (var_s2 == 0) {
                func_801E9544(&D_80277408, var_s0);
                appendToPool(&recordPool, var_s0);
                M2C_FIELD(arg1, s32 *, 0x20) = 0;
                goto block_14;
            }
            return var_v0;
        }
        goto block_14;
    }
block_14:
    return 0;
}
