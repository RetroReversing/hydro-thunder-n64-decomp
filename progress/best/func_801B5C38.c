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

f32 randomFloat01();                                /* extern */

void func_801B5C38(void *arg0) {
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft2;
    f32 temp_fv1;
    s32 temp_fv0;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_fv1_4;
    s32 temp_v0_2;
    s32 var_a2;
    u16 temp_v0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    if (!(M2C_FIELD(arg0, s32 *, 0) & 2)) {
        temp_v0 = M2C_FIELD(temp_s0, u16 *, 8) + 1;
        M2C_FIELD(temp_s0, u16 *, 8) = temp_v0;
        temp_v0_2 = temp_v0 & 0xFFFF;
        switch (temp_v0_2) {
        case 1:
            temp_fs2 = 2.0f * (randomFloat01() - 0.5f);
            temp_fs1 = 2.0f * (randomFloat01() - 0.5f);
            temp_ft2 = 2.0f * (randomFloat01() - 0.5f);
            temp_fv1 = temp_ft2 * 7280.0f;
            M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (temp_fs2 * 7280.0f);
            temp_fv0 = (s32) (temp_fs1 * 7280.0f);
            M2C_FIELD(temp_s0, s32 *, 0x18) = temp_fv0;
            M2C_FIELD(temp_s0, s32 *, 0x14) = temp_fv0;
            M2C_FIELD(temp_s0, s32 *, 0x1C) = (s32) temp_fv1;
            if (temp_fs1 > 0.0f) {
                M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
            } else {
                M2C_FIELD(temp_s0, s32 *, 0xC) = 1;
            }
            var_a2 = 1;
            temp_fv1_2 = (s32) (temp_fs2 * 7280.0f);
            temp_fv1_3 = (s32) (temp_fs1 * 7280.0f);
            temp_fv1_4 = (s32) (temp_ft2 * 7280.0f);
            M2C_FIELD(temp_s0, s32 *, 0x2C) = temp_fv1_2;
            M2C_FIELD(temp_s0, s32 *, 0x34) = temp_fv1_3;
            M2C_FIELD(temp_s0, s32 *, 0x30) = temp_fv1_4;
            M2C_FIELD(temp_s0, s32 *, 0x38) = temp_fv1_2;
            if (!(temp_ft2 > 0.0f)) {
                var_a2 = 0;
            }
            M2C_FIELD(temp_s0, s32 *, 0x44) = -1;
            M2C_FIELD(temp_s0, s32 *, 0x28) = var_a2;
            M2C_FIELD(temp_s0, s32 *, 0x48) = temp_fv1_4;
            M2C_FIELD(temp_s0, s32 *, 0x50) = temp_fv1_3;
            M2C_FIELD(temp_s0, s32 *, 0x4C) = temp_fv1_2;
            M2C_FIELD(temp_s0, s32 *, 0x54) = temp_fv1_4;
            M2C_FIELD(temp_s0, s32 *, 0x20) = 1;
            M2C_FIELD(temp_s0, s32 *, 0x24) = 1;
            return;
        case 2:
            M2C_FIELD(temp_s0, s32 *, 0x3C) = 1;
            M2C_FIELD(temp_s0, s32 *, 0x40) = 1;
            return;
        case 3:
            M2C_FIELD(temp_s0, s32 *, 0x58) = 1;
            M2C_FIELD(temp_s0, s32 *, 0x5C) = 1;
            return;
        case 4:
            M2C_FIELD(temp_s0, s8 *, 0xB) = 0;
            return;
        case 5:
            M2C_FIELD(temp_s0, s32 *, 0x20) = 0;
            M2C_FIELD(temp_s0, s32 *, 0x24) = 0;
            return;
        case 6:
            M2C_FIELD(temp_s0, s32 *, 0x40) = 0;
            return;
        case 7:
            M2C_FIELD(temp_s0, s32 *, 0x3C) = 0;
            return;
        case 8:
            M2C_FIELD(temp_s0, s32 *, 0x5C) = 0;
            return;
        case 9:
            M2C_FIELD(temp_s0, s32 *, 0x58) = 0;
            return;
        case 10:
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 2);
            break;
        }
    } else {
    }
}
