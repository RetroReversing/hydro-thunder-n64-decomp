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

void applyImpulseAtPoint(void *, f32 *, void *); /* matched callee */
void * mat3MulVec3(void *, void *, void *); /* matched callee */
void * mat3TransformVec3(void *, void *, void *); /* matched callee */
void * func_80213C70(s32 *, s32, s32); /* matched callee */
void * copyVec3(f32 *, f32 *); /* matched callee */
void * setVec3(s32 *, s32, s32, s32); /* matched callee */
f32 * vec3Sub(f32 *, f32 *, f32 *); /* matched callee */
void * vec3Add(void *, void *); /* matched callee */
void * vec3ScaleInPlace(void *, f32); /* matched callee */
f32 * vec3ScaleAxes(f32 *, f32, f32, f32); /* matched callee */
f32 sampleSurfaceHeight(void *, f32, f32); /* matched callee */
void * findCellAtPoint(s32, f32, f32); /* matched callee */
M2C_UNK addRotatedOffsetToPos(void *, f32 *);               /* extern */
extern f32 D_80257EA0;
extern f32 D_80257EA4;
extern f64 D_8026CC00;

void func_801DD2EC(void *arg0) {
    s32 sp18;
    f32 sp10;
    f32 sp1C[3];
    f32 sp50[3];
    f32 sp60;
    s32 sp78[2];
    f32 *temp_a0_2;
    f32 *temp_a1;
    f32 *temp_s0;
    f32 *var_s0_2;
    f32 *var_s1_2;
    f32 *var_s5;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs1_4;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_a1;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 var_ft0;
    s32 var_s6;
    u32 var_s2;
    u32 var_s2_2;
    u32 var_s3;
    void *temp_a0;
    void *temp_fp;
    void *temp_s7;
    void *temp_v0;
    void *var_s0;
    void *var_s1;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x7C);
    temp_fp = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    temp_s7 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
    var_s3 = 0;
    if (temp_a0 != NULL) {
        var_fs0 = sampleSurfaceHeight(temp_a0, M2C_FIELD(arg0, f32 *, 0x24), M2C_FIELD(arg0, f32 *, 0x2C)) - M2C_FIELD(arg0, f32 *, 0x28);
        copyVec3(&sp10, arg0 + 0x24);
        if (var_fs0 < 1.0f) {
            var_fs0 *= 1.25f;
        }
        sp60 = var_fs0;
        var_fs1 = var_fs0;
        var_s3 = 1;
    } else {
        var_fs1 = 0.0f;
    }
    var_s2 = 0;
    var_s1 = temp_s7;
    var_s6 = 8;
    var_s5 = &(&sp10)[var_s3];
    var_s0 = (var_s3 * 0xC) + &sp10;
    __repair_rows: {
        mat3MulVec3(var_s0, arg0 + 0x30, temp_s7 + var_s6);
        vec3Add(var_s0, arg0 + 0x24);
        temp_v0 = findCellAtPoint(M2C_FIELD(var_s1, s32 *, 0x38), M2C_FIELD(var_s0, f32 *, 0), M2C_FIELD(var_s0, f32 *, 8));
        if (temp_v0 != NULL) {
            M2C_FIELD(var_s1, s32 *, 0x38) = (s32) temp_v0;
            var_fv1 = sampleSurfaceHeight(temp_v0, M2C_FIELD(var_s0, f32 *, 0), M2C_FIELD(var_s0, f32 *, 8));
        } else {
            var_fv1 = M2C_FIELD(var_s0, f32 *, 4);
        }
        var_fs0_2 = var_fv1 - M2C_FIELD(var_s0, f32 *, 4);
        if (var_fs0_2 > 0.0f) {
            if (var_fs0_2 < 1.0f) {
                var_fs0_2 *= 1.25f;
            }
            M2C_FIELD(var_s5, f32 *, 0x50) = var_fs0_2;
            var_s5 += 4;
            var_s0 += 0xC;
            var_s3 += 1;
            var_fs1 += var_fs0_2;
        }
        var_s1 += 4;
        var_s2 += 1;
        var_s6 += 0xC;
    }
if (var_s2 < 4U) goto __repair_rows;
    if (var_s3 != 1) {
        var_s2_2 = 0;
        sp50[2] = 0.0f;
        sp50[0] = 0.0f;
        if (var_s3 != 0) {
            var_s0_2 = &sp10;
            var_s1_2 = var_s0_2;
            do {
                temp_fv0 = M2C_FIELD(temp_s7, f32 *, 4) * M2C_FIELD(var_s1_2, f32 *, 0x50);
                temp_a1 = var_s0_2;
                var_s0_2 += 0xC;
                var_s1_2 += 4;
                var_s2_2 += 1;
                sp50[1] = temp_fv0;
                applyImpulseAtPoint(temp_fp, temp_a1, sp50);
            } while (var_s2_2 < var_s3);
        }
    } else {
        M2C_FIELD(temp_fp, f32 *, 0x74) = (f32) (M2C_FIELD(temp_fp, f32 *, 0x74) + (M2C_FIELD(temp_s7, f32 *, 4) * sp60));
    }
    temp_a0_2 = temp_fp + 0x88;
    if (var_fs1 > 0.0f) {
        vec3ScaleAxes(temp_a0_2, 0.95f, D_80257EA0, 0.95f);
        var_a1 = D_80257EA4;
    } else {
        vec3ScaleAxes(temp_a0_2, 0.95f, 0.999f, 0.95f);
        var_a1 = 0.999f;
    }
    vec3ScaleInPlace(temp_fp + 0xA0, var_a1);
    if (M2C_FIELD(temp_s7, s32 *, 0) & 1) {
        var_ft0 = (f64) var_s3;
        if ((s32) var_s3 < 0) {
            var_ft0 += D_8026CC00;
        }
        temp_fs1 = ((f32) var_ft0 * 0.13f) + 0.06f;
        mat3TransformVec3(&sp10, arg0 + 0x30, temp_fp + 0x94);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x34);
        if (!((sp18 * temp_fv1) >= 0.0f)) {
            M2C_FIELD(temp_fp, f32 *, 0x6C) = 0.0f;
        } else {
            if (!(temp_fv1 >= 0.0f)) {
                var_fv0 = temp_fs1 * -temp_fv1;
            } else {
                var_fv0 = temp_fs1 * temp_fv1;
            }
            M2C_FIELD(temp_fp, f32 *, 0x6C) = var_fv0;
        }
        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x4C);
        if (!((sp10 * temp_fv1_2) <= 0.0f)) {
            M2C_FIELD(temp_fp, f32 *, 0x64) = 0.0f;
        } else {
            if (!(temp_fv1_2 >= 0.0f)) {
                var_fv0_2 = temp_fs1 * -temp_fv1_2;
            } else {
                var_fv0_2 = temp_fs1 * temp_fv1_2;
            }
            M2C_FIELD(temp_fp, f32 *, 0x64) = var_fv0_2;
        }
    }
    if ((M2C_FIELD(temp_s7, s32 *, 0) & 2) && (M2C_FIELD(arg0, f32 *, 0x40) < 0.0f)) {
        sp50[1] = 0.0f;
        sp50[0] = 0.0f;
        temp_fs1_2 = M2C_FIELD(arg0, f32 *, 0x34);
        if (temp_fs1_2 > 0.0f) {
            var_fv1_2 = -256789.0f;
            var_fv0_3 = 1.15f - temp_fs1_2;
        } else {
            var_fv0_3 = temp_fs1_2 + 1.15f;
            var_fv1_2 = 256789.0f;
        }
        sp50[2] = var_fv0_3 * var_fv1_2;
        addRotatedOffsetToPos(temp_fp, sp50);
    }
    if (M2C_FIELD(temp_s7, s32 *, 0) & 4) {
        temp_fv1_3 = M2C_FIELD(temp_s7, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x24);
        temp_fv0_2 = M2C_FIELD(temp_s7, f32 *, 0x4C) - M2C_FIELD(arg0, f32 *, 0x28);
        temp_ft0 = M2C_FIELD(temp_s7, f32 *, 0x50) - M2C_FIELD(arg0, f32 *, 0x2C);
        sp1C[2] = 0.0f;
        sp1C[0] = 0.0f;
        sp1C[1] = M2C_FIELD(temp_s7, f32 *, 0x54);
        temp_fs1_3 = (temp_fv1_3 * temp_fv1_3) + (temp_fv0_2 * temp_fv0_2) + (temp_ft0 * temp_ft0);
        mat3MulVec3(&sp10, arg0 + 0x30, sp1C);
        temp_s0 = arg0 + 0x24;
        vec3Add(&sp10, temp_s0);
        vec3Sub(sp50, temp_s7 + 0x48, temp_s0);
        temp_fs1_4 = temp_fs1_3 * 0.25f;
        sp50[0] *= temp_fs1_4;
        sp50[2] *= temp_fs1_4;
        sp50[1] *= 2.0f * temp_fs1_4;
        applyImpulseAtPoint(temp_fp, &sp10, sp50);
        func_80213C70(sp78, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x50));
        setVec3((s32 *) &sp10, 0, M2C_BITWISE(s32, (((M2C_BITWISE(f32, sp78[0]) * M2C_FIELD(temp_s7, f32 *, 0x58)) + (sp78[1] * M2C_FIELD(temp_s7, f32 *, 0x5C))) * 11111.111f * M2C_FIELD(temp_fp, f32 *, 4))), 0);
        addRotatedOffsetToPos(M2C_FIELD(arg0, M2C_UNK **, 0x14), &sp10);
        M2C_FIELD(temp_fp, f32 *, 0x68) = 0.05f;
    }
}
