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

extern u8 D_802B4648;
extern u8 D_802BA990[];
extern M2C_UNK effectSlots;
extern M2C_UNK gEffectRecords;

s32 func_801AE588(void *arg0, void **arg1) {
    s32 temp_t0;
    u32 var_a3;
    u8 temp_a2;

    var_a3 = 0;
    if (D_802B4648 != 0) {
loop_2:
        temp_a2 = *(D_802BA990 + var_a3);
        temp_t0 = temp_a2 * 0x330;
        if ((*((M2C_UNK *)((s8 *)&effectSlots + temp_t0)) & 1) && !(M2C_FIELD(arg0, s32 *, 0x10) & (1 << temp_a2))) {
            *arg1 = temp_t0 + &gEffectRecords;
            return 1;
        }
        var_a3 += 1;
        if (var_a3 >= (u8) D_802B4648) {
            goto block_6;
        }
        goto loop_2;
    }
block_6:
    return 0;
}
