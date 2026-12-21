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

void func_801F5DE0(void *); /* matched callee */
f32 getSurfaceHeightAt(s32, f32, f32); /* matched callee */
void * findCellAtPoint(s32, f32, f32); /* matched callee */
M2C_UNK updateVehicleEffects(void *);                      /* extern */
M2C_UNK setMatrixFromAngles(void *, s32, s32, s32);       /* extern */
s32 findBoundsNodeAt(s32 *, f32 *, s32);               /* extern */
M2C_UNK updateTrackSample(s32, f32 *, void *);          /* extern */
f32 vec2LengthSafe(f32 *);                           /* extern */
M2C_UNK rotateVec2ByAngle(f32 *, s32);                  /* extern */
s32 atan2Angle16(f32, f32);                        /* extern */
extern u32 hudState;

void func_801FE880(void *arg0, f32 arg1, f32 arg2) {
    f32 sp10[2];
    f32 sp18[2];
    f32 sp20[2];
    s32 sp28;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_ft1;
    f32 var_fv0;
    f32 var_fv1;
    s32 var_a2;
    s32 var_s3;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;

    temp_s2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), M2C_UNK **, 0xE0);
    var_s3 = M2C_FIELD(arg0, s32 *, 0);
    temp_fa0 = M2C_FIELD(temp_s2, f32 *, 0x24);
    var_fs1 = arg2;
    sp10[0] = temp_fa0;
    temp_fa1 = M2C_FIELD(temp_s2, f32 *, 0x2C);
    sp10[1] = temp_fa1;
    if ((u32) hudState >= 3U) {
        temp_ft0 = M2C_FIELD(temp_s2, f32 *, 4) - getSurfaceHeightAt(var_s3, M2C_FIELD(temp_s2, f32 *, 0), M2C_FIELD(temp_s2, f32 *, 8));
        var_fs0 = arg1;
        if (temp_ft0 > 7.5f) {
            var_fs0 = 0.0f;
        } else if (temp_ft0 > 0.0f) {
            var_fs0 = arg1 * (1.0f - (temp_ft0 * 0.13333334f));
        }
        rotateVec2ByAngle(sp10, (s32) (var_fs0 * 500.0f));
        M2C_FIELD(arg0, s32 *, 0x68) = atan2Angle16(sp10[0], sp10[1]);
        sp18[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x88);
        sp18[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x90);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x54);
        if (temp_fv1 < 0.0f) {
            var_fv0 = temp_fv1 + 1.3f;
            if (var_fv0 > 1.0f) {
                var_fv0 = 1.0f;
            }
            var_fs1 *= var_fv0;
        }
        var_ft1 = 0.0f;
        if (var_fs1 > 0.0f) {
            var_ft1 = var_fs1 * 1.5f;
        }
        temp_ft0_2 = sp18[0] + (var_ft1 * sp10[0]);
        temp_fv0 = sp18[1] + (var_ft1 * sp10[1]);
        sp18[0] = temp_ft0_2;
        sp18[1] = temp_fv0;
        sp18[0] = temp_ft0_2 * 0.94f;
        sp18[1] = temp_fv0 * 0.94f;
        temp_fv0_2 = vec2LengthSafe(sp18);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x88) = sp18[0];
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x90) = sp18[1];
        M2C_FIELD(temp_s2, f32 *, 0) = (f32) (M2C_FIELD(temp_s2, f32 *, 0) + sp18[0]);
        temp_ft0_3 = M2C_FIELD(temp_s2, f32 *, 8) + sp18[1];
        temp_fs1 = temp_fv0_2 * 20.454544f;
        M2C_FIELD(temp_s2, f32 *, 8) = temp_ft0_3;
        temp_v0 = findCellAtPoint(var_s3, M2C_FIELD(temp_s2, f32 *, 0), temp_ft0_3);
        if (temp_v0 != NULL) {
            var_s3 = (s32) temp_v0;
        }
        temp_fs0 = M2C_FIELD(temp_s2, f32 *, 4);
        temp_ft0_4 = getSurfaceHeightAt(var_s3, M2C_FIELD(temp_s2, f32 *, 0), M2C_FIELD(temp_s2, f32 *, 8)) + (temp_fs1 * 0.01f);
        if (!(temp_fs0 < (temp_ft0_4 + 0.1f))) {
            if ((temp_ft0_4 - 0.1f) < temp_fs0) {
                temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x9C);
                M2C_FIELD(temp_v0_2, f32 *, 0x8C) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x8C) - 0.125f);
                M2C_FIELD(temp_s2, f32 *, 4) = (f32) (M2C_FIELD(temp_s2, f32 *, 4) + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x8C));
            }
        } else {
            M2C_FIELD(temp_s2, f32 *, 4) = (f32) (M2C_FIELD(temp_s2, f32 *, 4) + ((temp_ft0_4 - temp_fs0) * 0.25f));
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x8C) = 0.0f;
        }
        temp_fv1_2 = temp_ft0_4 - 10.0f;
        if (M2C_FIELD(temp_s2, f32 *, 4) < temp_fv1_2) {
            M2C_FIELD(temp_s2, f32 *, 4) = temp_fv1_2;
        }
        if (temp_fs1 > 0.0f) {
            var_a2 = (s32) (temp_fs1 * -2.0f);
            var_fv1 = arg1 * temp_fs1;
        } else {
            var_a2 = 0;
            var_fv1 = arg1 * temp_fs1;
        }
        setMatrixFromAngles(temp_s2, M2C_FIELD(arg0, s32 *, 0x68) + (s32) (arg1 * 1000.0f), var_a2, (s32) (var_fv1 * -40.0f));
    } else {
        M2C_FIELD(arg0, s32 *, 0x68) = atan2Angle16(temp_fa0, temp_fa1);
    }
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0xFC);
    if (temp_v0_3 != NULL) {
        M2C_FIELD(temp_v0_3, f32 *, 0x34) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xFC), s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xFC), s32 *, 0x24) = 0;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xFC), s32 *, 0x28) = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x100), s32 *, 0) & 3) {
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xFC);
            M2C_FIELD(temp_v1, s32 *, 0) = (s32) (M2C_FIELD(temp_v1, s32 *, 0) | 1);
        } else {
            temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0xFC);
            M2C_FIELD(temp_v0_4, s32 *, 0) = (s32) (M2C_FIELD(temp_v0_4, s32 *, 0) & ~1);
        }
    }
    M2C_FIELD(arg0, f32 *, 0xC4) = sp10[0];
    M2C_FIELD(arg0, f32 *, 0xC8) = sp10[1];
    updateVehicleEffects(arg0);
    func_801F5DE0(arg0);
    sp20[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x100), f32 *, 0x84);
    sp20[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x100), f32 *, 0x88);
    if (findBoundsNodeAt(&sp28, sp20, M2C_FIELD(arg0, s32 *, 8)) != 0) {
        updateTrackSample(sp28, sp20, arg0);
    }
}
