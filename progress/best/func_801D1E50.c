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

void func_80232A44(void); /* matched callee */
M2C_UNK func_801D2480(void *);                      /* extern */
M2C_UNK func_801DDC24(M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, f32, s32); /* extern */
M2C_UNK localToWorldPoint(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK func_80213C70(f32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK rotateVec2ByAngle(f32 *, s32);                  /* extern */
M2C_UNK setVec3(M2C_UNK *, f32, f32, f32);    /* extern */
f32 randomFloat01();                                /* extern */
extern f32 D_8027946C;

void func_801D1E50(void *arg0, void *arg1) {
    s32 unset_v0;
    f32 sp18[2];
    M2C_UNK sp20;
    M2C_UNK sp30;
    M2C_UNK sp40;
    M2C_UNK *var_a0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_a1;
    f32 var_a3;
    f32 var_fs0;
    f32 var_fs0_2;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1_3;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s8 temp_v1;
    u32 temp_v1_2;
    u8 temp_v0_2;
    void *temp_v0;
    void *temp_v1_3;
    void *var_s0;
    void *var_s1;
    void *var_s1_2;
    void *var_v1;

    var_s4 = 0;
    if ((M2C_FIELD(arg1, s32 *, 0x134) != 0) && (M2C_FIELD(arg1, s32 *, 0x18) & 1)) {
        var_s1 = arg0;
        var_s0 = arg0;
        do {
            temp_v1 = M2C_FIELD(var_s0, s8 *, 0x58);
            switch (temp_v1) {
            case 0:
                var_fs0 = randomFloat01();
                if (!(var_fs0 > 0.91f)) {
block_10:
                    M2C_FIELD(var_s0, s8 *, 0x58) = (s8) ((u8) M2C_FIELD(var_s0, s8 *, 0x58) + 1);
                } else {
block_9:
                    M2C_FIELD(var_s0, s8 *, 0x58) = 3;
                    M2C_FIELD(var_s1, f32 *, 0x5C) = (f32) ((var_fs0 * 0.25f) + 0.55f);
                }
                break;
            case 1:
                var_fs0 = randomFloat01();
                if (var_fs0 > 0.91f) {
                    goto block_9;
                }
                goto block_10;
            case 2:
                temp_fv0 = (randomFloat01() * 0.25f) + 0.55f;
                M2C_FIELD(var_s0, s8 *, 0x58) = (s8) ((u8) M2C_FIELD(var_s0, s8 *, 0x58) + 1);
                M2C_FIELD(var_s1, f32 *, 0x5C) = temp_fv0;
                break;
            case 3:
                M2C_FIELD(var_s0, s8 *, 0x58) = (s8) ((u8) M2C_FIELD(var_s0, s8 *, 0x58) + 1);
                M2C_FIELD(var_s1, f32 *, 0x5C) = (f32) (M2C_FIELD(var_s1, f32 *, 0x5C) * 1.3f);
                break;
            case 4:
                M2C_FIELD(var_s0, s8 *, 0x58) = 0;
                M2C_FIELD(var_s1, f32 *, 0x5C) = 0.0f;
                break;
            }
            var_s0 += 1;
            var_s1 += 4;
        } while ((s32) var_s0 < (s32) (arg0 + 3));
        temp_v1_2 = M2C_FIELD(arg0, u32 *, 0x8C);
        if (temp_v1_2 < 2U) {
            var_s4 = 1;
            M2C_FIELD(arg0, u32 *, 0x8C) = (u32) (temp_v1_2 + 1);
        }
    } else {
        var_s0_3 = 0;
        var_v1 = arg0;
        do {
            M2C_FIELD(var_v1, s32 *, 0x5C) = 0;
            temp_v0 = arg0 + var_s0_3;
            var_s0_3 += 1;
            M2C_FIELD(temp_v0, s8 *, 0x58) = 0;
            var_v1 += 4;
        } while (var_s0_3 < 3);
        M2C_FIELD(arg0, u32 *, 0x8C) = 0U;
    }
    var_s3 = 0;
    var_s0_3 = 0;
    var_s1_2 = arg0;
    var_fs0_2 = 0.0f;
    do {
        temp_v1_3 = arg0 + var_s0_3;
        temp_v0_2 = M2C_FIELD(temp_v1_3, u8 *, 0x54) + 1;
        M2C_FIELD(temp_v1_3, u8 *, 0x54) = temp_v0_2;
        if ((u32) (temp_v0_2 & 0xFF) >= 7U) {
            M2C_FIELD(temp_v1_3, u8 *, 0x54) = 0U;
        }
        temp_fv1 = M2C_FIELD(var_s1_2, f32 *, 0x5C);
        var_v0 = 1;
        if (temp_fv1 == 0.0f) {
            var_v0 = 0;
        }
        if ((var_v0 | var_s4) == 0) {
            var_s0_3 += 1;
        } else {
            if (var_fs0_2 < temp_fv1) {
                var_fs0_2 = temp_fv1;
            }
            var_s3 = 1;
            if (var_s0_3 != 1) {
                if (var_s0_3 >= 2) {
                    if (var_s0_3 != 2) {
                        var_s0_3 += 1;
                    } else {
                        func_80213C70(sp18, 0xBE70A3D7, 0xBF8D9168);
                        rotateVec2ByAngle(sp18, M2C_FIELD(arg0, s32 *, 0x44));
                        var_a1 = sp18[0] + 2.735f;
                        var_a3 = sp18[1] + -9.194f;
                        var_a0 = arg0 + 0x80;
                        goto block_41;
                    }
                } else if (var_s0_3 != 0) {
                    var_s0_3 += 1;
                } else {
                    func_80213C70(sp18, 0x3E343958, 0xBF8D9168);
                    rotateVec2ByAngle(sp18, M2C_FIELD(arg0, s32 *, 0x44));
                    var_a1 = sp18[0] + -2.676f;
                    var_a3 = sp18[1] + -9.194f;
                    var_a0 = arg0 + 0x68;
                    goto block_41;
                }
            } else {
                func_80213C70(sp18, 0xBCE56042, 0xBF8D9168);
                rotateVec2ByAngle(sp18, M2C_FIELD(arg0, s32 *, 0x44));
                var_a1 = sp18[0] + 0.028f;
                var_a3 = sp18[1] + -9.194f;
                var_a0 = arg0 + 0x74;
block_41:
                var_s0_3 += 1;
                setVec3(var_a0, var_a1, 2.5f, var_a3);
            }
        }
        var_s1_2 += 4;
    } while (var_s0_3 < 3);
    if (!(var_s3 & (var_s4 == 0))) {
        M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
    } else {
        if (var_fs0_2 > 1.0f) {
            var_fs0_2 = 1.0f;
        }
        D_8027946C = var_fs0_2;
        func_801D2480(arg1);
        M2C_FIELD(arg0, f32 *, 0x90) = (f32) ((var_fs0_2 * 0.5f) + 0.25f + (randomFloat01() * 0.25f));
    }
    var_s0_4 = 0;
    if (var_s4 != 0) {
        var_s1_3 = 0x68;
        do {
            func_80213C70(sp18, 0x3E800000, 0);
            var_s0_4 += 1;
            func_80232A44();
            rotateVec2ByAngle(sp18, ((unset_v0 << 0xA) & 0x7FFF) + 0x4000);
            temp_fv0_2 = randomFloat01();
            setVec3(&sp20, sp18[0], (temp_fv0_2 * 5.0f) + 8.0f, sp18[1]);
            setVec3(&sp30, 0.0f, 0.5f, temp_fv0_2 * 0.5f);
            localToWorldPoint(&sp40, arg0 + var_s1_3, M2C_FIELD(arg1, s32 *, 0x50) + 0x24);
            var_s1_3 += 0xC;
            func_801DDC24(&sp40, &sp20, &sp30, M2C_FIELD(arg1, s32 *, 0x180) + 0x88, (temp_fv0_2 * 0.25f) + 0.75f, 5);
        } while (var_s0_4 < 3);
    }
}
