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

M2C_UNK func_801ADFB8(void *, f32, s32, void *);    /* extern */
f32 headingSineToTarget(void *, void *);                  /* extern */
M2C_UNK effectTimerRunning(s32);                         /* extern */
M2C_UNK loadRingPoint(void *, void *, s32, s32);    /* extern */
f32 vec2LengthSafe(f32 *);                           /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
f32 func_80232C94(f32, f32, M2C_UNK);               /* extern */

void func_801AE270(void *arg0) {
    f32 sp10[2];
    f32 temp_fv0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    u32 var_s1;
    void *temp_s2;
    void *var_s0;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    sp10[0] = M2C_FIELD(arg0, f32 *, 0x24) - M2C_FIELD(temp_s2, f32 *, 0);
    sp10[1] = M2C_FIELD(arg0, f32 *, 0x2C) - M2C_FIELD(temp_s2, f32 *, 4);
    if (vec2LengthSafe(sp10) <= 200.0f) {
        loadRingPoint(temp_s2, temp_s2 + 8, M2C_FIELD(temp_s2, s32 *, 8), M2C_FIELD(temp_s2, s32 *, 0x20));
    }
    temp_fv0 = func_80232C94(headingSineToTarget(arg0, temp_s2), M2C_FIELD(temp_s2, f32 *, 0x18), 0x3D4CCCCD);
    M2C_FIELD(temp_s2, f32 *, 0x18) = temp_fv0;
    func_801ADFB8(arg0, temp_fv0, M2C_FIELD(temp_s2, s32 *, 0x1C), temp_s2 + 0xC);
    temp_a0 = M2C_FIELD(temp_s2, s32 *, 0x24);
    if (temp_a0 != 0) {
        effectTimerRunning(temp_a0);
    }
    if (M2C_FIELD(temp_s2, s32 *, 0x28) != 0) {
        temp_a0_2 = M2C_FIELD(temp_s2, s32 *, 0x2C);
        if (temp_a0_2 != 0) {
            effectTimerRunning(temp_a0_2);
        }
    }
    var_s1 = 0;
    if (M2C_FIELD(temp_s2, u32 *, 0x30) != 0) {
        var_s0 = temp_s2;
        loop_1: { do {
            if (M2C_FIELD(var_s0, s32 *, 0x34) != 0) {
                temp_a0_3 = M2C_FIELD(var_s0, s32 *, 0x48);
                if (temp_a0_3 != 0) {
                    effectTimerRunning(temp_a0_3);
                }
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (0); } if (var_s1 < (u32) M2C_FIELD(temp_s2, u32 *, 0x30)) goto loop_1;
    }
    func_802217C0(arg0, 0);
}
