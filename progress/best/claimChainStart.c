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

extern M2C_UNK chainSegUsed;
extern s32 chainSegs;
extern M2C_UNK D_8028568C;
extern u32 chainSegCount;

s32 claimChainStart(u32 *arg0, u32 *arg1) {
    s32 *var_t1;
    s32 *var_t6;
    s32 temp_v1;
    s32 var_a2;
    s32 var_t5;
    u32 var_a3;
    u32 var_t0;
    u32 var_t2;

    var_t2 = 0;
    if (chainSegCount != 0) {
        var_t6 = &chainSegs;
        var_t5 = 0;
loop_2:
        if (*((M2C_UNK *)((s8 *)&chainSegUsed + var_t5)) == 0) {
            var_t0 = 0;
            var_t1 = var_t6;
loop_4:
            var_a3 = 0;
            if (chainSegCount != 0) {
                var_a2 = 0;
loop_6:
                if (!((*((M2C_UNK *)((s8 *)&chainSegUsed + var_a2)) == 0) & (var_a3 != var_t2)) || ((temp_v1 = *var_t1, (temp_v1 != *(&chainSegs + var_a2))) && (temp_v1 != *((M2C_UNK *)((s8 *)&D_8028568C + var_a2))))) {
                    var_a3 += 1;
                    var_a2 += 0x18;
                    if (var_a3 < (u32) chainSegCount) {
                        goto loop_6;
                    }
                }
            }
            if (var_a3 != chainSegCount) {
                var_t0 += 1;
                var_t1 += 4;
                if (var_t0 >= 2U) {
                    goto block_20;
                }
                goto loop_4;
            }
            *((M2C_UNK *)((s8 *)&chainSegUsed + var_t5)) = 1;
            if (arg0 != NULL) {
                *arg0 = var_t2;
            }
            if (arg1 != NULL) {
                *arg1 = var_t0;
            }
            return 1;
        }
block_20:
        var_t6 += 0x18;
        var_t2 += 1;
        var_t5 += 0x18;
        if (var_t2 >= (u32) chainSegCount) {
            goto block_21;
        }
        goto loop_2;
    }
block_21:
    return 0;
}
