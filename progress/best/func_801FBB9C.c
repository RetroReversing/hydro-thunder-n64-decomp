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

void maybeSpawnContactEffect(u8 *, f32, s32, s32, s32); /* matched callee */
void * vec3ScaleInPlace(void *, f32); /* matched callee */
M2C_UNK func_801C46A0(s32, u32, f32, M2C_UNK);      /* extern */
M2C_UNK updateBoostTimer(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801F9F60(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_801FC16C(void *, M2C_UNK);             /* extern */
M2C_UNK func_801FCAB4(M2C_UNK, void *, M2C_UNK, s32, M2C_UNK *); /* extern */
s32 func_801FD3C4(u32);                             /* extern */
M2C_UNK rotateVec2ByAngle(f32 *, s32);                  /* extern */
M2C_UNK func_80214648(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8025AF00;
extern M2C_UNK D_8027E160;
extern s32 D_8027E164;
extern s32 D_8027E168;
extern s32 D_8027E16C;
extern void *D_8027E170;
extern M2C_UNK *pairRecA;
extern s32 pairRecB;
extern s32 D_8027E1F4;
extern f32 D_8027E200;
extern f32 gHullScale;

s32 func_801FBB9C(void *arg1, s32 arg2, u32 arg3) {
    f32 sp18[4];
    M2C_UNK sp28;
    M2C_UNK *var_a0;
    M2C_UNK var_a3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_a2;
    f32 var_fs0;
    s32 var_condition_bit;
    s32 var_v1;
    void *temp_v0;
    void *var_v0;

    func_801FCAB4(0, arg1, 0, arg2, &D_8025AF00);
    pairRecA = &D_8027E160;
    pairRecB = 0;
    if ((M2C_FIELD(D_8027E170, s32 *, 0x74) != 2) || (M2C_FIELD(D_8027E170, s32 *, 0x138) != 0) || ((u32) (arg3 - 0x14) >= 0xAU)) {
        func_801FC16C(M2C_FIELD(pairRecA, M2C_UNK **, 0x10), 1);
        if (((((u32) (arg3 - 1) < 2U) | (arg3 == 3)) != 0) || (arg3 == 4)) {
            if (arg3 != 2) {
                if (arg3 < 3U) {
                    if (arg3 != 1) {

                    } else {
                        var_fs0 = 0.75f;
                    }
                } else if (arg3 != 3) {
                    if (arg3 != 4) {

                    } else {
                        var_fs0 = 0.0f;
                    }
                } else {
                    var_fs0 = 0.25f;
                }
            } else {
                var_fs0 = 0.5f;
            }
            var_v0 = M2C_FIELD(pairRecA, M2C_UNK **, 0x10);
            temp_fv1 = M2C_FIELD(var_v0, f32 *, 0x128);
            if (var_fs0 < temp_fv1) {
                M2C_FIELD(var_v0, f32 *, 0x128) = (f32) (temp_fv1 - (2.0f * gHullScale));
                temp_v0 = M2C_FIELD(pairRecA, M2C_UNK **, 0x10);
                if (M2C_FIELD(temp_v0, f32 *, 0x128) < var_fs0) {
                    M2C_FIELD(temp_v0, f32 *, 0x128) = var_fs0;
                }
                var_v0 = M2C_FIELD(pairRecA, M2C_UNK **, 0x10);
            }
            if (!(M2C_FIELD(var_v0, s32 *, 0x80) & 4)) {
                vec3ScaleInPlace(M2C_FIELD(pairRecA, M2C_UNK **, 0x14) + 0x88, 1.03f);
            }
            temp_ft1 = M2C_FIELD(M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x10), M2C_UNK **, 0xA4), f32 *, 0x21C);
            var_v1 = 1;
            if (temp_ft1 == 0.0f) {
                var_v1 = 0;
            }
            if ((M2C_FIELD(pairRecA, s32 *, 0xC) == 1) & var_v1) {
                temp_ft0 = M2C_FIELD(arg1, f32 *, 8);
                sp18[2] = temp_ft0;
                temp_fv1_2 = -M2C_FIELD(arg1, f32 *, 0);
                sp18[3] = temp_fv1_2;
                temp_fv0 = M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x14), f32 *, 0x88);
                sp18[0] = temp_fv0;
                temp_fv0_2 = M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x14), f32 *, 0x90);
                sp18[1] = temp_fv0_2;
                if (((temp_ft0 * temp_fv0) + (temp_fv1_2 * temp_fv0_2)) >= 0.0f) {
                    rotateVec2ByAngle(sp18, (s32) (temp_ft1 * -500.0f));
                    var_condition_bit = ((sp18[2] * sp18[0]) + (sp18[3] * sp18[1])) >= 0.0f;
                } else {
                    rotateVec2ByAngle(sp18, (s32) (temp_ft1 * 500.0f));
                    var_condition_bit = ((sp18[2] * sp18[0]) + (sp18[3] * sp18[1])) < 0.0f;
                }
                if (var_condition_bit) {
                    M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x14), f32 *, 0x88) = sp18[0];
                    M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x14), f32 *, 0x90) = sp18[1];
                }
            }
        } else {
            M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x10), f32 *, 0x128) = 1.0f;
        }
        if (arg3 != 0x63) {
            if (D_8027E168 == 5) {
                var_a0 = &sp28;
                if (D_8027E16C == 1) {
                    if (D_8027E200 < 0.4f) {
                        temp_ft0_2 = D_8027E200 * 2.5f;
                        var_a2 = temp_ft0_2 + ((1.0f - temp_ft0_2) * 0.5f);
                        var_a3 = 1;
                    } else {
                        temp_ft0_3 = (D_8027E200 - 0.4f) * 1.6666666f;
                        if ((u32) (arg3 - 0x14) >= 0xAU) {
                            var_a2 = temp_ft0_3 + ((1.0f - temp_ft0_3) * 0.5f);
                        } else {
                            var_a2 = 1.0f;
                        }
                        var_a3 = 0;
                    }
                    func_801C46A0(D_8027E164, arg3, var_a2, var_a3);
                    goto block_42;
                }
            } else {
                goto block_43;
            }
        } else {
block_42:
block_43:
            var_a0 = &sp28;
        }
        func_80214648(var_a0, arg1);
        maybeSpawnContactEffect(M2C_FIELD(pairRecA, u8 **, 4), D_8027E200, D_8027E1F4, (s32) &sp28, (s32) arg3);
        if (func_801FD3C4(arg3) == 0) {
            if (arg3 != 0x63) {
                updateBoostTimer(M2C_FIELD(pairRecA, M2C_UNK **, 0x10), M2C_FIELD(pairRecA, s32 *, 0x38), 1, 1);
                func_801F9F60(pairRecA, 0x3F800000);
            }
            return 1;
        }
        if (arg3 != 0x63) {
            updateBoostTimer(M2C_FIELD(pairRecA, M2C_UNK **, 0x10), M2C_FIELD(pairRecA, s32 *, 0x38), 1, 2);
            func_801F9F60(pairRecA, 0x40400000);
        }
        /* Duplicate return node #51. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
