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

M2C_UNK startSoundEffect(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK stopSoundSlotsByTag(M2C_UNK);                     /* extern */
extern s32 D_8027E110;

void func_801F941C(s32 arg0, f32 arg1, f32 arg2) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 var_a1;
    s32 var_a2;

    if (arg0 != D_8027E110) {
        if (D_8027E110 != -1) {
            stopSoundSlotsByTag(2);
            D_8027E110 = -1;
        }
        if (arg0 != -1) {
            temp_fv1 = arg1 * 255.0f;
            if (temp_fv1 >= 2.1474836e9f) {
                var_a1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
            } else {
                var_a1 = (s32) temp_fv1;
            }
            temp_fv1_2 = arg2 * 255.0f;
            if (temp_fv1_2 >= 2.1474836e9f) {
                var_a2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
            } else {
                var_a2 = (s32) temp_fv1_2;
            }
            startSoundEffect(arg0, var_a1, var_a2, 2, 0x79);
            D_8027E110 = arg0;
        }
    }
}
