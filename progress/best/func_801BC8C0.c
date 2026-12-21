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

M2C_UNK spawnSoundEffect();
M2C_UNK setRotationFromSine(void *, s32);
M2C_UNK func_802217C0(void *, M2C_UNK);
extern f32 D_80268FD0[];

void func_801BC8C0(void *arg0) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_v1_2;
    s32 var_s1;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v1;
    u8 var_v0;
    void *temp_s0;
    void *var_a0;
    void *var_a0_2;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_v1 = M2C_FIELD(temp_s0, u8 *, 0x15);
    var_s1 = 0;
    switch (temp_v1) {
    case 0:
        var_a0 = arg0 + 0x24;
        if (M2C_FIELD(temp_s0, s32 *, 0) != 0) {
            var_s1 = 1;
            M2C_FIELD(temp_s0, u8 *, 0x15) = (u8) (M2C_FIELD(temp_s0, u8 *, 0x15) + 1);
            M2C_FIELD(temp_s0, f32 *, 4) = 175.0f;
            M2C_FIELD(temp_s0, f32 *, 0x10) = 175.0f;
            spawnSoundEffect(var_a0, 0x1F6, 1.0f, 0x44BB8000, 1.0f, 7);
        }
        break;
    case 1:
        temp_fv0 = M2C_FIELD(temp_s0, f32 *, 4) * 1.15f;
        M2C_FIELD(temp_s0, f32 *, 4) = temp_fv0;
        if (temp_fv0 > 850.0f) {
            M2C_FIELD(temp_s0, f32 *, 4) = 850.0f;
        }
        temp_fv1 = M2C_FIELD(temp_s0, f32 *, 0x10) + M2C_FIELD(temp_s0, f32 *, 4);
        temp_ft0 = temp_fv1 * 0.000042265427f;
        M2C_FIELD(temp_s0, f32 *, 0x10) = temp_fv1;
        if (temp_ft0 >= 0.2f) {
            temp_v1_2 = M2C_FIELD(temp_s0, s32 **, 0x20);
            if (temp_v1_2 != NULL) {
                *temp_v1_2 |= 1;
            }
        }
        var_s1 = 1;
        if (temp_ft0 >= 0.85f) {
            var_v0 = M2C_FIELD(temp_s0, u8 *, 0x15) + 1;
            M2C_FIELD(temp_s0, u8 *, 0x15) = var_v0;
        }
        break;
    case 2:
        temp_fv0_2 = M2C_FIELD(temp_s0, f32 *, 4) * 0.9f;
        M2C_FIELD(temp_s0, f32 *, 4) = temp_fv0_2;
        if (temp_fv0_2 < 100.0f) {
            M2C_FIELD(temp_s0, f32 *, 4) = 100.0f;
        }
        temp_fv0_3 = M2C_FIELD(temp_s0, f32 *, 0x10) + M2C_FIELD(temp_s0, f32 *, 4);
        M2C_FIELD(temp_s0, f32 *, 0x10) = temp_fv0_3;
        if ((temp_fv0_3 * 0.000042265427f) > 1.0f) {
            var_a0_2 = arg0 + 0x24;
            M2C_FIELD(temp_s0, u8 *, 0x16) = 0U;
            M2C_FIELD(temp_s0, u8 *, 0x15) = (u8) (M2C_FIELD(temp_s0, u8 *, 0x15) + 1);
            spawnSoundEffect(var_a0_2, 0x1F7, 1.0f, 0x44BB8000);
        }
        var_s1 = 1;
        break;
    case 3:
        temp_fv0_4 = D_80268FD0[M2C_FIELD(temp_s0, u8 *, 0x16)] * 23660.0f;
        temp_v0 = M2C_FIELD(temp_s0, u8 *, 0x16) + 1;
        M2C_FIELD(temp_s0, u8 *, 0x16) = temp_v0;
        M2C_FIELD(temp_s0, f32 *, 0x10) = temp_fv0_4;
        if ((u32) (temp_v0 & 0xFF) >= 4U) {
            M2C_FIELD(temp_s0, u8 *, 0x16) = 0U;
            M2C_FIELD(temp_s0, f32 *, 0x10) = 23660.0f;
            var_v0 = M2C_FIELD(temp_s0, u8 *, 0x15) + 1;
            M2C_FIELD(temp_s0, u8 *, 0x15) = var_v0;
        }
        var_s1 = 1;
        break;
    case 4:
        temp_v0_2 = M2C_FIELD(temp_s0, u8 *, 0x16) + 1;
        M2C_FIELD(temp_s0, u8 *, 0x16) = temp_v0_2;
        var_a0 = arg0 + 0x24;
        if ((u32) (temp_v0_2 & 0xFF) >= 0x29U) {
            M2C_FIELD(temp_s0, u8 *, 0x15) = (u8) (M2C_FIELD(temp_s0, u8 *, 0x15) + 1);
            spawnSoundEffect(var_a0, 0x1F6, 1.0f, 0x44BB8000, 1.0f, 7);
        }
        break;
    case 5:
        temp_fv1_2 = M2C_FIELD(temp_s0, f32 *, 0x10) - 591.5f;
        temp_ft0_2 = temp_fv1_2 * 0.000042265427f;
        M2C_FIELD(temp_s0, f32 *, 0x10) = temp_fv1_2;
        if (temp_ft0_2 <= 0.2f) {
            temp_a0 = M2C_FIELD(temp_s0, s32 **, 0x20);
            if (temp_a0 != NULL) {
                *temp_a0 &= ~1;
            }
        }
        var_s1 = 1;
        if (temp_ft0_2 < 0.0f) {
            temp_a0_2 = M2C_FIELD(temp_s0, s32 **, 0x1C);
            M2C_FIELD(temp_s0, f32 *, 0x10) = 0.0f;
            M2C_FIELD(temp_s0, s32 *, 0) = 0;
            M2C_FIELD(temp_s0, u8 *, 0x15) = 0U;
            if (temp_a0_2 != NULL) {
                *temp_a0_2 &= ~1;
            }
            var_a0_2 = arg0 + 0x24;
            spawnSoundEffect(var_a0_2, 0x1F7, 1.0f, 0x44BB8000);
        }
        break;
    }
    if (var_s1 != 0) {
        if (M2C_FIELD(arg0, u16 *, 0xA) == 0x3D) {
            var_fv0 = -M2C_FIELD(temp_s0, f32 *, 0x10);
        } else {
            var_fv0 = M2C_FIELD(temp_s0, f32 *, 0x10);
        }
        setRotationFromSine(arg0 + 0x24, (s32) var_fv0);
        func_802217C0(arg0, 0);
    }
}
