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

M2C_UNK startSoundEffect(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_801C5938(void *);                      /* extern */
s32 getFadedVolume(void *);                          /* extern */
extern void *D_802779D0;

s32 func_801C5854(void *arg0) {
    u32 var_s0;
    u32 var_s0_w1;
    void **var_s2;
    void **var_s2_w1;
    void *temp_a0;

    var_s0 = 0;
    var_s2 = &D_802779D0;
loop_1:
    if (*var_s2 != NULL) {
        var_s0 += 1;
        var_s2 += 1;
        if (var_s0 >= 3U) {
            if (M2C_FIELD(arg0, s32 *, 0) & 2) {
                var_s0_w1 = 0;
                var_s2_w1 = &D_802779D0;
loop_5:
                temp_a0 = *var_s2_w1;
                if (M2C_FIELD(temp_a0, s32 *, 0x44) != 1) {
                    var_s0_w1 += 1;
                    goto block_13;
                }
                if (M2C_FIELD(temp_a0, s32 *, 0) & 2) {
                    var_s0_w1 += 1;
block_13:
                    var_s2_w1 += 4;
                    if (var_s0_w1 >= 3U) {
                        /* Duplicate return node #15. Try simplifying control flow for better match */
                        return 0;
                    }
                    goto loop_5;
                }
                func_801C5938(temp_a0);
                startSoundEffect(M2C_FIELD(arg0, s32 *, 0x14), getFadedVolume(arg0), M2C_FIELD(arg0, s32 *, 0x24), var_s0_w1 + 0xB, var_s0_w1 + 0x68);
                *var_s2_w1 = arg0;
                return 1;
            }
            return 0;
        }
        goto loop_1;
    }
    startSoundEffect(M2C_FIELD(arg0, s32 *, 0x14), getFadedVolume(arg0), M2C_FIELD(arg0, s32 *, 0x24), var_s0 + 0xB, var_s0 + 0x68);
    *var_s2 = arg0;
    return 1;
}
