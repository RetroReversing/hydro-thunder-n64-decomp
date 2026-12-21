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

extern M2C_UNK D_802C4C94;

void func_801FF388(s32 arg0, u32 arg1, s32 *arg2, u32 arg3) {
    s32 unset_t1;
    s32 *temp_v0;
    s32 *var_a0;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_a3;
    s32 var_v0;
    u32 var_t0;

    if (arg3 == 0) {
        *arg2 = arg0;
        return;
    }
    var_t0 = 0;
    if (arg3 != 0) {
        var_a0 = arg2;
loop_4:
        if (arg1 < (u32) *(&D_802C4C94 + *var_a0 * 0xcc)) {

        } else {
            var_t0 += 1;
            var_a0 += 4;
            if (var_t0 < arg3) {
                goto loop_4;
            }
        }
    }
    if (var_t0 == arg3) {
        goto block_14;
    }
    temp_a3 = arg3 - unset_t1;
    var_a3 = temp_a3 - 1;
    if (temp_a3 != 0) {
        do {
            temp_v0 = ((var_a3 + unset_t1) * 4) + arg2;
            temp_v1 = M2C_FIELD(temp_v0, s32 *, 0);
            temp_a0 = var_a3;
            var_a3 -= 1;
            M2C_FIELD(temp_v0, s32 *, 4) = temp_v1;
        } while (temp_a0 != 0);
        var_v0 = unset_t1 * 4;
    } else {
block_14:
        var_v0 = unset_t1 * 4;
    }
    *(var_v0 + arg2) = arg0;
}
