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

M2C_UNK Amemset(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 queryPakUsage(s32 *, s32 *);                    /* extern */
M2C_UNK memcpy(s32, M2C_UNK *, s32);                /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
s32 strlen(M2C_UNK *);                              /* extern */
extern s32 D_8026484C[];

s32 func_8022EB4C(void) {
    M2C_UNK sp10;
    s32 sp30;
    s32 sp34;
    M2C_UNK *temp_s2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;

    Amemset(D_8026484C[0] + 8, 0x20, 3);
    Amemset(D_8026484C[0] + 0x1A, 0x20, 4);
    temp_v0 = queryPakUsage(&sp30, &sp34);
    if (temp_v0 == 0) {
        temp_s2 = "%d";
        sprintf(&sp10, temp_s2, sp30);
        temp_s1 = D_8026484C[0];
        memcpy(temp_s1 + 8, &sp10, strlen(&sp10));
        sprintf(&sp10, temp_s2, sp34);
        temp_s1_2 = D_8026484C[0];
        memcpy(temp_s1_2 + 0x1A, &sp10, strlen(&sp10));
    }
    return temp_v0;
}
