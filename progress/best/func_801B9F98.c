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

void allocObject(s32); /* matched callee */
s32 func_801B172C(void *, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_801BA12C(void *);                      /* extern */
s32 getVec3Yaw(s32);                             /* extern */
extern M2C_UNK tickEffectEmitter;
extern M2C_UNK func_801BA2E4;

s32 func_801B9F98(void *arg0) {
    s32 unset_v0;
    s32 temp_s0;
    u32 var_a0;
    void *temp_s2;
    void *var_v1;

    allocObject(0x5C);
    temp_s2 = unset_v0;
    temp_s0 = arg0 + 0x24;
    if (temp_s2 != NULL) {
        M2C_FIELD(temp_s2, s32 *, 0x58) = 0;
        var_a0 = 0;
        var_v1 = temp_s2;
        M2C_FIELD(temp_s2, s32 *, 0x4C) = func_801B172C(temp_s2, M2C_FIELD(arg0, s32 *, 0xC), 0xF, 0, getVec3Yaw(temp_s0), temp_s0);
        do {
            M2C_FIELD(var_v1, s32 *, var_a0 * 4 + 0x50) = 0;
            var_a0 += 1;
        } while (var_a0 < 2U);
        M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &tickEffectEmitter;
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_s2;
        M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &func_801BA2E4;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x400);
    }
    func_801BA12C(arg0);
    return 0;
}
