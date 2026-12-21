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

M2C_UNK Amemset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 initControllerPak();                                /* extern */
M2C_UNK startControllerRead();                            /* extern */
s32 osPfsFileState(M2C_UNK *, s32, M2C_UNK *);      /* extern */
extern s32 saveStatus;
extern M2C_UNK D_802BA300;
extern M2C_UNK rumblePakState;

s32 func_80213594(void) {
    M2C_UNK *var_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    temp_v0 = initControllerPak();
    saveStatus = temp_v0;
    if (temp_v0 == 0) {
        var_s1 = 0;
        var_s0 = &D_802BA300;
        do {
            temp_v0_2 = osPfsFileState(&rumblePakState, var_s1, var_s0);
            saveStatus = temp_v0_2;
            if (temp_v0_2 == 0) {
                var_s1 += 1;
            } else {
                Amemset(var_s0, 0, 0x20);
                var_s1 += 1;
                if (saveStatus == 5) {
                    saveStatus = 0;
                }
            }
            var_s0 += 8;
        } while (var_s1 < 0x10);
    }
    startControllerRead();
    return saveStatus;
}
