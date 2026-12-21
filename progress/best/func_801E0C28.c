/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_801E13F0(void); /* matched callee */
void safeSqrt(f32); /* matched callee */
void * copyVec3(f32 *, f32 *); /* matched callee */
f32 * vec3Sub(f32 *, f32 *, f32 *); /* matched callee */
void * lerpVec3At(void *, void *, void *, f32); /* matched callee */
void * vec3Add(void *, void *); /* matched callee */
f32 * vec3ScaleAxes(f32 *, f32, f32, f32); /* matched callee */
void * normalizeVec3OrAxisX(void *); /* matched callee */
f32 sampleSurfaceHeight(void *, f32, f32); /* matched callee */
M2C_UNK func_801E01FC(f32 *, f32 *);                /* extern */
M2C_UNK computeTrailVector(f32 *);                       /* extern */
s32 func_8020404C(s32, s32, s32);                   /* extern */
s32 atan2Angle16(f32, f32);                        /* extern */
extern s32 D_80257EB0;
extern f32 D_80257EB4;
extern M2C_UNK D_80257ED0;
extern M2C_UNK D_80257ED4;
extern void *sLocalVehicle;
extern s32 D_8027AFE4;
extern s32 D_8027AFE8;
extern f32 D_8027B090;
extern f32 D_8027B094;
extern s32 D_8027B09C;
extern s32 D_8027B0A0;
extern s32 D_8027B0A4;
extern s32 D_8027B0A8;
extern s32 D_8027B0AC;
extern f32 D_8027B0B0;
extern f32 sLocalVehicleMargin;
extern f32 D_8027B0B8;
extern f32 gCameraParams;
extern f32 D_8027B0C0;
extern f32 D_8027B0C4;
extern s32 D_8027B0C8;
extern s32 D_8027B0CC;
extern s32 D_8027B0D0;
extern f32 D_8027B0D4;
extern s32 gSineIndex;
extern void *sEffectTrackCell;
extern M2C_UNK gSineTable;

void func_801E0C28(s32 arg0) {
    f32 unset_f0;
    s32 sp78;
    s32 sp68;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp50;
    f32 sp58;
    f32 sp60;
    f32 sp70;
    f32 sp80;
    f32 sp84;
    f32 sp88;
    f32 sp90;
    f32 sp94;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fs0;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f32 var_fv0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_s6;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s3;
    u32 temp_v0;
    void *temp_s0;
    void *temp_s2;
    void *temp_s4;
    void *temp_s5;

    copyVec3(&sp40, &gCameraParams);
    temp_s0 = sLocalVehicle;
    temp_s2 = M2C_FIELD(temp_s0, M2C_UNK **, 0xA4);
    temp_fv0 = M2C_FIELD(temp_s2, f32 *, 0x1C8);
    var_fs0 = (temp_fv0 - sLocalVehicleMargin) / (temp_fv0 - M2C_FIELD(temp_s2, f32 *, 0x1D4));
    temp_s5 = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x9C), M2C_UNK **, 0xE0);
    temp_s4 = temp_s0 + 0xC0;
    if (var_fs0 > 1.0f) {
        var_fs0 = 1.0f;
    }
    sp10 = M2C_FIELD(temp_s5, f32 *, 0);
    sp14 = M2C_FIELD(temp_s5, f32 *, 4);
    sp18 = M2C_FIELD(temp_s5, f32 *, 8);
    D_8027B0A0 = 0;
    D_8027B0A4 = 0;
    D_8027B09C = atan2Angle16(M2C_FIELD(temp_s0, f32 *, 0xC4), M2C_FIELD(temp_s0, f32 *, 0xC8));
    temp_fs0 = 1.0f - var_fs0;
    if (D_8027AFE4 != 0) {
        D_8027B0A0 += D_8027B0A8;
        D_8027B0A4 += D_8027B0AC;
    }
    sp14 += D_8027B0B0;
    sp10 += sLocalVehicleMargin * M2C_FIELD(temp_s0, f32 *, 0xC4);
    temp_a1 = D_8027B0A0 + (s32) D_8027B0B8;
    D_8027B0A0 = temp_a1;
    sp18 += sLocalVehicleMargin * M2C_FIELD(temp_s0, f32 *, 0xC8);
    if (temp_fs0 != 0.0f) {
        D_8027B0A0 = temp_a1 + (s32) (M2C_FIELD(temp_s2, f32 *, 0x1BC) * (f32) M2C_FIELD(sLocalVehicle, s32 *, 0x70) * temp_fs0);
        D_8027B0A4 += (s32) (M2C_FIELD(temp_s2, f32 *, 0x1C0) * (f32) M2C_FIELD(sLocalVehicle, s32 *, 0x6C) * temp_fs0);
    }
    temp_ft0 = M2C_FIELD(temp_s0, f32 *, 0xF0);
    temp_fs2 = (1.0f - M2C_FIELD(temp_s2, f32 *, 0x1B0)) * M2C_FIELD(temp_s0, f32 *, 0xDC);
    if (temp_ft0 == 0.0f) {
        var_fv0 = M2C_FIELD(temp_s2, f32 *, 0x1B4);
    } else {
        var_fv0 = (temp_ft0 * 0.8f) + ((1.0f - temp_ft0) * M2C_FIELD(temp_s2, f32 *, 0x1B4));
    }
    if (arg0 == 0) {
        vec3Sub(&sp20, &sp10, &D_8027B090);
        vec3ScaleAxes(&sp20, temp_fs2, 1.0f - var_fv0, temp_fs2);
        vec3Add(&sp20, &D_8027B090);
        lerpVec3At(&D_8027B090, &sp20, &sp10, temp_fs0);
    } else {
        M2C_FIELD(&D_8027B090, f32 *, 0) = sp10;
        M2C_FIELD(&D_8027B090, f32 *, 4) = sp14;
        M2C_FIELD(&D_8027B090, f32 *, 8) = sp18;
    }
    var_s0 = D_8027B09C;
    var_s3 = D_8027B0A0;
    sp30 = M2C_FIELD(&D_8027B090, f32 *, 0);
    sp34 = M2C_FIELD(&D_8027B090, f32 *, 4);
    sp38 = M2C_FIELD(&D_8027B090, f32 *, 8);
    temp_ft0_2 = M2C_FIELD(temp_s4, f32 *, 0x18);
    temp_s6 = D_8027B0A4;
    D_8027B0D4 = D_8027B094 - sp14;
    if (temp_ft0_2 != 0.0f) {
        temp_a0 = M2C_FIELD(temp_s4, s32 *, 0x14) * 8;
        temp_v0 = gSineIndex * 0x21F;
        temp_fv0_2 = *((M2C_UNK *)((s8 *)&gSineTable + ((temp_v0 >> 1) & 0x3FFC)));
        temp_ft1 = *((M2C_UNK *)((s8 *)&gSineTable + (temp_v0 & 0x3FFC)));
        temp_ft0_3 = *((M2C_UNK *)((s8 *)&gSineTable + ((gSineIndex * 0x43E) & 0x3FFC)));
        var_s0 += (s32) (temp_ft0_2 * *((M2C_UNK *)((s8 *)&D_80257ED0 + temp_a0)) * (temp_fv0_2 + temp_ft1 + temp_ft0_3));
        var_s3 += (s32) (temp_ft0_2 * *((M2C_UNK *)((s8 *)&D_80257ED4 + temp_a0)) * (temp_fv0_2 * temp_ft1 * temp_ft0_3));
    }
    temp_fv1 = M2C_FIELD(temp_s2, f32 *, 0x1E0);
    if (temp_fv1 != 0.0f) {
        var_s0 += (s32) (temp_fv1 * M2C_FIELD(sLocalVehicle, f32 *, 0x48) * 10000.0f);
    }
    temp_fa0 = M2C_FIELD(temp_s4, f32 *, 0x30);
    if ((temp_fa0 != 0.0f) && (D_8027B0D4 > 0.0f)) {
        safeSqrt(temp_fa0);
        var_s3 += (s32) (D_8027B0D4 * 130.0f * unset_f0);
    }
    if (M2C_FIELD(temp_s4, f32 *, 0x10) == 0.0f) {
        M2C_FIELD(&gCameraParams, f32 *, 0) = sp30;
        M2C_FIELD(&gCameraParams, f32 *, 4) = sp34;
        M2C_FIELD(&gCameraParams, f32 *, 8) = sp38;
        D_8027B0C8 = var_s0;
        D_8027B0CC = var_s3;
        D_8027B0D0 = temp_s6;
    } else {
        sp50 = *((M2C_UNK *)((s8 *)&gSineTable + ((var_s0 >> 2) & 0x3FFC)));
        sp58 = *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (var_s0 + 0x4000) >> 2) & 0x3FFC)));
        computeTrailVector(&sp60);
        lerpVec3At(&sp70, &sp50, &sp60, M2C_FIELD(temp_s4, f32 *, 0x10));
        normalizeVec3OrAxisX(&sp70);
        temp_v0_2 = atan2Angle16(sp70, sp78);
        temp_ft1_2 = M2C_FIELD(temp_s4, f32 *, 0x10);
        temp_ft4 = M2C_FIELD(temp_s2, f32 *, 0x1DC);
        temp_fa0_2 = M2C_FIELD(temp_s4, f32 *, 0x10);
        sp80 = M2C_FIELD(temp_s5, f32 *, 0) + (sp60 * temp_ft4);
        sp84 = M2C_FIELD(temp_s5, f32 *, 4) + M2C_FIELD(temp_s2, f32 *, 0x1D8);
        D_8027B0C8 = temp_v0_2;
        sp88 = M2C_FIELD(temp_s5, f32 *, 8) + (sp68 * temp_ft4);
        D_8027B0CC = (s32) ((temp_ft1_2 * 3000.0f) + ((1.0f - temp_ft1_2) * (f32) var_s3));
        D_8027B0D0 = (s32) ((temp_fa0_2 * 0.0f) + ((1.0f - temp_fa0_2) * (f32) temp_s6));
        lerpVec3At(&gCameraParams, &sp30, &sp80, M2C_FIELD(temp_s4, f32 *, 0x10));
    }
    func_801E01FC(&sp90, &sp94);
    D_8027B0C8 += (s32) (sp90 * 50.0f);
    D_8027B0CC += (s32) (sp94 * 50.0f);
    func_801E13F0();
    if ((D_8027AFE8 != 0) && (sEffectTrackCell != NULL)) {
        temp_fv0_3 = sampleSurfaceHeight(sEffectTrackCell, M2C_FIELD(&gCameraParams, f32 *, 0), D_8027B0C4);
        temp_fv1_2 = D_8027B0C0 - temp_fv0_3;
        D_80257EB4 = temp_fv1_2;
        if (temp_fv1_2 < 3.0f) {
            D_8027B0C0 = temp_fv0_3 + 3.0f;
        }
    }
    D_80257EB0 = func_8020404C(D_8027B0C8, D_8027B0CC, D_8027B0D0);
}
