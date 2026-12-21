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

s32 func_801B172C(void *, s32, M2C_UNK, M2C_UNK, s32, void *); /* extern */
s32 getVec3Yaw(void *);                          /* extern */
void *allocObject(M2C_UNK);                       /* extern */
M2C_UNK func_80213C70(M2C_UNK *, f32, f32); /* extern */
M2C_UNK copyVec3(M2C_UNK *, void *, s8, s32, s32); /* extern */
M2C_UNK setVec3(M2C_UNK *, M2C_UNK, f32, M2C_UNK); /* extern */
extern M2C_UNK func_801BDC18;
extern M2C_UNK func_801BDCD8;

s32 func_801BDA0C(void *arg0, s8 arg1) {
    M2C_UNK sp1C;
    M2C_UNK sp28;
    M2C_UNK sp34;
    M2C_UNK sp40;
    f32 sp48[7];
    void *temp_s0;
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_v0 = allocObject(0x50);
        temp_s0 = arg0 + 0x24;
        if ((temp_v0 != NULL) && (func_801B172C(temp_v0, M2C_FIELD(arg0, s32 *, 0xC), 0xA, 0, getVec3Yaw(temp_s0), temp_s0) != 0)) {
            M2C_FIELD(temp_v0, f32 *, 0x4C) = 0.1f;
            copyVec3(&sp1C, temp_s0, arg1, 6, 9);
            setVec3(&sp28, 0, 1.0f, 0);
            setVec3(&sp34, 0, 1.0f, 0);
            func_80213C70(&sp40, 20.0f, 30.0f);
            sp48[6] = 0xFA;
            sp48[2] = 1.0f;
            sp48[0] = 0.18f;
            sp48[1] = 0.75f;
            sp48[3] = 1.015f;
            sp48[4] = 0.91f;
            sp48[5] = 0.96f;
            M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &func_801BDC18;
            M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_v0;
            M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &func_801BDCD8;
        }
    }
    return 0;
}
