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

M2C_UNK requestSlotUpdate(u16, M2C_UNK, s32, s32);      /* extern */
M2C_UNK startSoundEffect(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK updateVehicleEffects(void *);                      /* extern */
f32 safeSqrt(f32);                             /* extern */
M2C_UNK applyImpulseAtPoint(f32 *, s32 *, f32 *);         /* extern */
M2C_UNK accumulateRotatedOffsets(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK func_801ED5C0(f32 *, f32 *);                /* extern */
M2C_UNK moveByLocalOffset();           /* extern */
M2C_UNK func_801ED65C(f32 *, f32 *);                /* extern */
M2C_UNK addRotatedOffsetToPos(f32 *, f32 *);                /* extern */
M2C_UNK func_801EDEFC(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK getBodyPointVelocity(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK func_801EE038(f32 *, M2C_UNK);              /* extern */
M2C_UNK setupScaledSplinePatch(void *, s32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK func_801EEA04(void *, void *);              /* extern */
M2C_UNK func_801EEA90(void *, void *);              /* extern */
M2C_UNK func_801EECA8(M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK func_801EEEB8(M2C_UNK *, void *, f32 *);    /* extern */
M2C_UNK mat3TransformVec3(f32 *, void *, f32 *);        /* extern */
M2C_UNK localToWorldPoint(s32 *, f32 *, void *);        /* extern */
M2C_UNK blendEdgeNormal(f32 *, s32, s32);             /* extern */
M2C_UNK func_801F5828(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_801F585C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_801F5CE8(void *);                      /* extern */
M2C_UNK func_801F5CF0(void *);                      /* extern */
M2C_UNK func_801F5DE0(void *);                      /* extern */
s32 probeSurfaceDepth(M2C_UNK *, f32 *, void *, s32);   /* extern */
M2C_UNK func_801F921C(void *, void *);              /* extern */
M2C_UNK func_801F9268(void *, M2C_UNK);             /* extern */
M2C_UNK releaseActiveSlotTags();                            /* extern */
M2C_UNK beginTimeLimit(void *, M2C_UNK);             /* extern */
M2C_UNK func_801F9724(void *);                      /* extern */
M2C_UNK func_801FC16C(void *, M2C_UNK);             /* extern */
M2C_UNK func_801FE880(void *, f32, f32);            /* extern */
s32 func_80200460();                                /* extern */
M2C_UNK func_8020126C(void *, f32 *);               /* extern */
M2C_UNK func_802018D8(f32 *, void *, void *);       /* extern */
M2C_UNK rotateQuatByAxisAngle(f32 *, void *);               /* extern */
M2C_UNK func_8020C7D4(s32, M2C_UNK, u16);           /* extern */
M2C_UNK func_80213C70(f32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_80213C80(void *, f32 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK vec2Lerp(f32 *, f32 *, f32 *, f32);    /* extern */
f32 vec2LengthSafe(f32 *);                           /* extern */
M2C_UNK func_80214104(f32 *);                       /* extern */
M2C_UNK vec2Normalize(f32 *);                       /* extern */
M2C_UNK func_80214320(f32 *);                       /* extern */
M2C_UNK vec3Scale(f32 *, f32 *, f32);           /* extern */
f32 func_8021476C(void *);                          /* extern */
f32 sampleSurfaceHeight(s32, s32, s32);                   /* extern */
f32 func_80215B30(f32 *, s32, s32, s32);            /* extern */
s32 findCellAtPoint(s32, s32, s32);                   /* extern */
s32 testCircleBoundsCollision(s32, s32, s32, s32);              /* extern */
M2C_UNK func_8021F4E8(f32 *, s32, s32, s32);        /* extern */
s32 atan2Angle16(f32, f32);                        /* extern */
extern f64 D_8026E238;
extern f64 D_8026E240;
extern f64 D_8026E248;
extern f64 D_8026E250;
extern f64 D_8026E258;
extern f64 D_8026E260;
extern f64 D_8026E268;
extern f64 D_8026E270;
extern f32 gSurfaceHeightOffset;
extern s32 gCurrentMode;
extern f32 D_8027E0F4;
extern f32 D_8027E0F8;
extern f32 D_8027E108;
extern void *D_8027E10C;
extern s32 D_8027E110;
extern s32 D_8027E114;
extern s32 D_8027E118;
extern f32 sTimeLimitRate;
extern u32 gSineIndex;
extern void *sActiveSlot;
extern f32 gHullScale;
extern s32 D_802B61E0;
extern s32 D_802B61E4;
extern s32 D_802CA810;

void func_801F5FDC(void *arg0) {
    s32 sp30;
    s32 sp118;
    M2C_UNK sp20;
    M2C_UNK sp48;
    f32 sp70[3];
    s32 sp80[3];
    f32 sp90[3];
    f32 spA0;
    f32 spB0[3];
    f32 spC0[3];
    f32 spF0[3];
    f32 sp100[3];
    f32 sp110;
    f32 sp120[2];
    f32 sp128[4];
    f32 sp138[2];
    f32 sp140[2];
    f32 sp148[2];
    M2C_UNK sp150;
    M2C_UNK sp154;
    void *sp15C;
    f32 sp164;
    f32 sp16C;
    f32 sp174;
    f32 sp17C;
    f32 sp184;
    f32 sp18C;
    f32 sp194;
    f32 sp19C;
    f32 sp1A4;
    f32 sp1AC;
    f32 sp1B4;
    f32 sp1BC;
    f32 sp1C4;
    f32 sp1CC;
    f32 sp1D4;
    f32 sp1DC;
    s32 sp1E4;
    s32 sp1EC;
    s32 *sp1F4;
    s32 sp1FC;
    f32 sp204;
    f32 sp20C;
    f32 sp214;
    f32 sp21C;
    s32 sp224;
    M2C_UNK var_a0;
    f32 *temp_s0_6;
    f32 *temp_s3;
    f32 *temp_v0_2;
    f32 *temp_v0_3;
    f32 *temp_v0_4;
    f32 *temp_v0_5;
    f32 *temp_v0_6;
    f32 *temp_v0_7;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_10;
    f32 temp_fs0_11;
    f32 temp_fs0_12;
    f32 temp_fs0_13;
    f32 temp_fs0_14;
    f32 temp_fs0_15;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 temp_fs0_7;
    f32 temp_fs0_8;
    f32 temp_fs0_9;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft0_10;
    f32 temp_ft0_11;
    f32 temp_ft0_12;
    f32 temp_ft0_13;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft0_8;
    f32 temp_ft0_9;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_ft1_6;
    f32 temp_ft1_7;
    f32 temp_ft1_8;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_12;
    f32 temp_fv0_13;
    f32 temp_fv0_14;
    f32 temp_fv0_15;
    f32 temp_fv0_16;
    f32 temp_fv0_17;
    f32 temp_fv0_18;
    f32 temp_fv0_19;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_11;
    f32 temp_fv1_12;
    f32 temp_fv1_13;
    f32 temp_fv1_14;
    f32 temp_fv1_15;
    f32 temp_fv1_16;
    f32 temp_fv1_17;
    f32 temp_fv1_18;
    f32 temp_fv1_19;
    f32 temp_fv1_20;
    f32 temp_fv1_21;
    f32 temp_fv1_22;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f32 temp_s7;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_fs0_10;
    f32 var_fs0_11;
    f32 var_fs0_12;
    f32 var_fs0_13;
    f32 var_fs0_14;
    f32 var_fs0_2;
    f32 var_fs0_3;
    f32 var_fs0_4;
    f32 var_fs0_5;
    f32 var_fs0_6;
    f32 var_fs0_7;
    f32 var_fs0_8;
    f32 var_fs0_9;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_fs1_3;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fs4;
    f32 var_fs5;
    f32 var_ft0_2;
    f32 var_ft0_3;
    f32 var_ft1;
    f32 var_ft1_2;
    f32 var_ft1_3;
    f32 var_fv0;
    f32 var_fv0_10;
    f32 var_fv0_11;
    f32 var_fv0_12;
    f32 var_fv0_13;
    f32 var_fv0_14;
    f32 var_fv0_15;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f32 var_fv0_8;
    f32 var_fv0_9;
    f32 var_fv1;
    f32 var_fv1_10;
    f32 var_fv1_2;
    f32 var_fv1_5;
    f32 var_fv1_7;
    f32 var_fv1_8;
    f32 var_fv1_9;
    f32 var_s7;
    f64 var_ft0;
    f64 var_ft0_4;
    f64 var_fv0_2;
    f64 var_fv1_3;
    f64 var_fv1_4;
    f64 var_fv1_6;
    s32 *temp_a0_2;
    s32 *temp_v0_15;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_16;
    s32 temp_v0_19;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_condition_bit;
    s32 var_s0;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_2;
    
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    u32 temp_a0;
    u32 var_s0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s4;
    void *temp_v0_14;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_fp;
    void *var_v1_11;

    if (!(M2C_FIELD(arg0, s32 *, 0x58) & 0x100)) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x110);
            if (temp_fv1 != 0.0f) {
                temp_fv0 = temp_fv1 - M2C_FIELD(arg0, f32 *, 0x14);
                M2C_FIELD(arg0, f32 *, 0x114) = temp_fv0;
                if (temp_fv0 < 0.0f) {
                    M2C_FIELD(arg0, f32 *, 0x114) = 0.0f;
                }
            }
        }
        temp_t0 = M2C_FIELD(arg0, s32 *, 0);
        sp1FC = temp_t0;
        if (temp_t0 != 0) {
            temp_v1 = M2C_FIELD(arg0, s32 *, 0x58);
            temp_v0 = temp_v1 & 0x2000;
            if (temp_v1 & 0x800) {
                if (temp_v0 != 0) {
                    func_801F5CF0(arg0);
                    temp_v0_2 = M2C_FIELD(arg0, f32 **, 0x9C);
                    M2C_FIELD(temp_v0_2, f32 *, 0x88) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x88) * gHullScale);
                    temp_v0_3 = M2C_FIELD(arg0, f32 **, 0x9C);
                    M2C_FIELD(temp_v0_3, f32 *, 0x8C) = (f32) (M2C_FIELD(temp_v0_3, f32 *, 0x8C) * gHullScale);
                    temp_v0_4 = M2C_FIELD(arg0, f32 **, 0x9C);
                    M2C_FIELD(temp_v0_4, f32 *, 0x90) = (f32) (M2C_FIELD(temp_v0_4, f32 *, 0x90) * gHullScale);
                    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) & ~0x2000);
                    func_801F585C(arg0, 1, 1);
                }
                func_801FE880(arg0, M2C_FIELD(arg0, f32 *, 0x44), M2C_FIELD(arg0, f32 *, 0x4C));
                return;
            }
            if (temp_v0 != 0) {
                func_80214320(M2C_FIELD(arg0, f32 **, 0x9C) + 0x94);
                func_80214320(M2C_FIELD(arg0, f32 **, 0x9C) + 0xA0);
                temp_v0_5 = M2C_FIELD(arg0, f32 **, 0x9C);
                M2C_FIELD(temp_v0_5, f32 *, 0x88) = (f32) (M2C_FIELD(temp_v0_5, f32 *, 0x88) * sTimeLimitRate);
                temp_v0_6 = M2C_FIELD(arg0, f32 **, 0x9C);
                M2C_FIELD(temp_v0_6, f32 *, 0x8C) = (f32) (M2C_FIELD(temp_v0_6, f32 *, 0x8C) * sTimeLimitRate);
                temp_v0_7 = M2C_FIELD(arg0, f32 **, 0x9C);
                M2C_FIELD(temp_v0_7, f32 *, 0x90) = (f32) (M2C_FIELD(temp_v0_7, f32 *, 0x90) * sTimeLimitRate);
                func_801F5CE8(arg0);
                M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) & ~0x2000);
                func_801F5828(arg0, 1, 1);
            }
            temp_ft2 = M2C_FIELD(arg0, f32 *, 0x54);
            var_fp = M2C_FIELD(arg0, M2C_UNK **, 0xAC);
            temp_s3 = M2C_FIELD(arg0, f32 **, 0x9C);
            temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0xA4);
            sp1E4 = M2C_FIELD(arg0, s32 *, 0xB0);
            temp_s4 = M2C_FIELD(temp_s3, M2C_UNK **, 0xE0);
            sp15C = arg0 + 0xC0;
            sp1F4 = M2C_FIELD(arg0, s32 **, 0x100);
            if (temp_ft2 > 0.0f) {
                temp_fv0_2 = temp_ft2 * 160.0f;
                temp_ft1 = M2C_FIELD(temp_s1, f32 *, 0xC4);
                sp204 = temp_fv0_2 + M2C_FIELD(temp_s1, f32 *, 0xD0);
                temp_ft0 = M2C_FIELD(temp_s1, f32 *, 0xD4);
                sp21C = temp_fv0_2 + M2C_FIELD(temp_s1, f32 *, 0xDC);
                sp20C = (2.0f * (temp_ft2 * temp_ft1)) + temp_ft1;
                sp214 = (2.0f * (temp_ft2 * temp_ft0)) + temp_ft0;
                if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
                    temp_fv0_3 = 2.0f * temp_ft2;
                    M2C_FIELD(arg0, f32 *, 0x118) = temp_fv0_3;
                    if (temp_fv0_3 > 1.0f) {
                        M2C_FIELD(arg0, f32 *, 0x118) = 1.0f;
                    }
                    M2C_FIELD(arg0, f32 *, 0x120) = (f32) M2C_FIELD(arg0, f32 *, 0x118);
                }
            } else {
                sp204 = M2C_FIELD(temp_s1, f32 *, 0xD0);
                sp20C = M2C_FIELD(temp_s1, f32 *, 0xC4);
                sp214 = M2C_FIELD(temp_s1, f32 *, 0xD4);
                sp21C = M2C_FIELD(temp_s1, f32 *, 0xDC);
                if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
                    M2C_FIELD(arg0, f32 *, 0x118) = 0.0f;
                    M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
                }
            }
            temp_v1_2 = M2C_FIELD(temp_s1, s32 *, 0x24);
            if (M2C_FIELD(arg0, s32 *, 0xA8) != temp_v1_2) {
                temp_fv0_4 = M2C_FIELD(temp_s1, f32 *, 0x28);
                temp_fv1_2 = 2.0f * temp_fv0_4;
                temp_fs2 = M2C_FIELD(temp_s1, f32 *, 0x2C);
                temp_fs3 = 1.0f - temp_fs2;
                temp_fs0 = M2C_FIELD(temp_s1, f32 *, 0x38);
                M2C_FIELD(arg0, s32 *, 0xA8) = temp_v1_2;
                M2C_FIELD(temp_s3, f32 *, 4) = temp_fv0_4;
                M2C_FIELD(temp_s3, f32 *, 8) = (f32) (1.0f / temp_fv0_4);
                temp_s0 = temp_s3 + 0x10;
                setupScaledSplinePatch(temp_s0, M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(temp_s1, f32 *, 0x30), M2C_FIELD(temp_s1, f32 *, 0x34), temp_fs0, temp_fv1_2 * temp_fs3, temp_fv1_2 * temp_fs2);
                func_801EEA90(temp_s3 + 0x34, temp_s0);
                temp_fv1_3 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x9C), f32 *, 4) * M2C_FIELD(temp_s1, f32 *, 0x20C);
                M2C_FIELD(arg0, f32 *, 0x1A4) = temp_fv1_3;
                M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) (1.0f / temp_fv1_3);
                temp_s0_2 = arg0 + 0x180;
                setupScaledSplinePatch(temp_s0_2, M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(temp_s1, f32 *, 0x30) * M2C_FIELD(temp_s1, f32 *, 0x210), M2C_FIELD(temp_s1, f32 *, 0x34) * M2C_FIELD(temp_s1, f32 *, 0x214), temp_fs0 * M2C_FIELD(temp_s1, f32 *, 0x218), 2.0f * M2C_FIELD(arg0, f32 *, 0x1A4) * temp_fs3, 2.0f * M2C_FIELD(arg0, f32 *, 0x1A4) * temp_fs2);
                func_801EEA90(arg0 + 0x15C, temp_s0_2);
                func_801F921C(arg0, temp_s1);
                if (D_8027E110 != -1) {
                    releaseActiveSlotTags();
                }
            }
            temp_t0_2 = M2C_FIELD(arg0, s32 *, 0x50);
            sp1EC = temp_t0_2;
            sp164 = M2C_FIELD(arg0, f32 *, 0x44);
            var_fs4 = M2C_FIELD(arg0, f32 *, 0x4C);
            if (temp_t0_2 == 0) {
                M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) & 0xFFFBFFFF);
            }
            if (M2C_FIELD(arg0, s32 *, 0x208) == 2) {
                sp164 *= M2C_FIELD(arg0, f32 *, 0x218);
            }
            temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x58);
            sp1EC &= -(M2C_FIELD(arg0, s32 *, 0x104) == 2);
            if (temp_v1_3 & 0xE0) {
                var_fs4 = 0.0f;
                sp1EC = 0;
                sp164 = 0.0f;
            }
            if (temp_v1_3 & 0x10) {
                var_fs4 = 0.0f;
                sp1EC = 0;
                sp164 = 0.0f;
                M2C_FIELD(temp_s3, s32 *, 0) |= 5;
            } else {
                temp_ft0_2 = M2C_FIELD(temp_s1, f32 *, 0x60);
                M2C_FIELD(temp_s3, s32 *, 0) &= ~5;
                if ((temp_ft0_2 != 0.0f) && !(M2C_FIELD(arg0, s32 *, 0x58) & 0x400)) {
                    sp164 = (temp_ft0_2 * sp164 * sp164 * sp164) + ((1.0f - temp_ft0_2) * sp164);
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x58) & 0x80) {
                var_fs4 = 0.0f;
                sp1EC = 0;
            }
            temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x60);
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
            temp_v0_8 = M2C_FIELD(arg0, s32 *, 0x80) & ~0x187E;
            M2C_FIELD(arg0, s32 *, 0x80) = temp_v0_8;
            if (temp_fv1_4 != 0.0f) {
                if (!(M2C_FIELD(arg0, f32 *, 0x114) <= temp_fv1_4)) {
                    M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
                } else if (M2C_FIELD(arg0, f32 *, 0x4C) <= 0.1f) {
                    if (var_fs4 < 0.0f) {
                        var_fs4 = 0.0f;
                    }
                    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_v0_8 | 0x800);
                }
            }
            if (sp1EC == 0) {
                M2C_FIELD(arg0, u32 *, 0x124) = 0U;
            } else {
                M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) | 0x40);
                if (M2C_FIELD(arg0, s32 *, 0x74) == 2) {
                    M2C_FIELD(arg0, u32 *, 0x124) = 0U;
                } else {
                    temp_fv1_5 = M2C_FIELD(temp_s1, f32 *, 0x220) * sTimeLimitRate;
                    if (temp_fv1_5 >= 2.1474836e9f) {
                        var_v1 = (s32) (temp_fv1_5 - 2.1474836e9f) | 0x80000000;
                    } else {
                        var_v1 = (s32) temp_fv1_5;
                    }
                    temp_a0 = M2C_FIELD(arg0, u32 *, 0x124);
                    if (temp_a0 >= (u32) var_v1) {
                        M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) | 0x1000);
                    } else {
                        M2C_FIELD(arg0, u32 *, 0x124) = (u32) (temp_a0 + 1);
                    }
                }
            }
            mat3TransformVec3(&sp110, temp_s4 + 0xC, temp_s3 + 0x94);
            temp_fv0_5 = M2C_FIELD(temp_s1, f32 *, 0xE0);
            M2C_FIELD(arg0, f32 *, 0x8C) = 0.0f;
            temp_fs1 = sp204 + temp_fv0_5;
            sp1DC = sp21C + temp_fv0_5;
            temp_fv0_6 = func_8021476C(temp_s3 + 0x88);
            sp1B4 = temp_fv0_6;
            if (temp_fv0_6 > 0.0f) {
                sp1BC = 1.0f / sp1B4;
            }
            sp120[0] = M2C_FIELD(temp_s4, f32 *, 0x24);
            sp120[1] = M2C_FIELD(temp_s4, f32 *, 0x2C);
            vec2Normalize(sp120);
            sp128[3] = sp120[0];
            sp128[2] = -sp120[1];
            sp128[0] = M2C_FIELD(temp_s3, f32 *, 0x88);
            sp128[1] = M2C_FIELD(temp_s3, f32 *, 0x90);
            temp_fv0_7 = vec2LengthSafe(sp128);
            sp1A4 = temp_fv0_7;
            if (temp_fv0_7 > 0.0f) {
                temp_fv0_8 = 1.0f / sp1A4;
                sp128[0] *= temp_fv0_8;
                sp128[1] *= temp_fv0_8;
            }
            temp_ft2_2 = sp1A4 * 0.6818182f;
            temp_ft5 = temp_ft2_2 / temp_fs1;
            sp1AC = temp_ft5;
            M2C_FIELD(arg0, f32 *, 0x78) = temp_ft2_2;
            if (temp_ft5 > 1.0f) {
                sp1AC = 1.0f;
            }
            temp_ft1_2 = (M2C_FIELD(temp_s4, f32 *, 0x24) * M2C_FIELD(temp_s3, f32 *, 0x88)) + (M2C_FIELD(temp_s4, f32 *, 0x28) * M2C_FIELD(temp_s3, f32 *, 0x8C)) + (M2C_FIELD(temp_s4, f32 *, 0x2C) * M2C_FIELD(temp_s3, f32 *, 0x90));
            sp1C4 = temp_ft1_2;
            var_fv1 = sp1C4;
            if (!(temp_ft1_2 >= 0.0f)) {
                var_fv1 = -var_fv1;
            }
            temp_fv1_6 = var_fv1 / (temp_fs1 * 1.4666667f);
            sp1CC = temp_fv1_6;
            if (temp_fv1_6 > 1.0f) {
                sp1CC = 1.0f;
            }
            if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
                if (temp_ft2_2 < (M2C_FIELD(temp_s1, f32 *, 0x15C) * 0.8f)) {
                    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
                }
            } else if ((M2C_FIELD(temp_s1, f32 *, 0x15C) * 1.2f) < temp_ft2_2) {
                M2C_FIELD(arg0, s32 *, 0xBC) = 1;
            }
            sp1D4 = 0.0f;
            if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
                sp1D4 = 1.0f;
            }
            if (atan2Angle16(M2C_FIELD(temp_s4, f32 *, 0x10), M2C_FIELD(temp_s4, f32 *, 0x1C)) <= 0x7FFF) {
                M2C_FIELD(arg0, s32 *, 0x6C) = atan2Angle16(M2C_FIELD(temp_s4, f32 *, 0x10), M2C_FIELD(temp_s4, f32 *, 0x1C));
            } else {
                M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (atan2Angle16(M2C_FIELD(temp_s4, f32 *, 0x10), M2C_FIELD(temp_s4, f32 *, 0x1C)) + 0xFFFF0000);
            }
            if (atan2Angle16(-M2C_FIELD(temp_s4, f32 *, 0x28), M2C_FIELD(temp_s4, f32 *, 0x1C)) <= 0x7FFF) {
                M2C_FIELD(arg0, s32 *, 0x70) = atan2Angle16(-M2C_FIELD(temp_s4, f32 *, 0x28), M2C_FIELD(temp_s4, f32 *, 0x1C));
            } else {
                M2C_FIELD(arg0, s32 *, 0x70) = (s32) (atan2Angle16(-M2C_FIELD(temp_s4, f32 *, 0x28), M2C_FIELD(temp_s4, f32 *, 0x1C)) + 0xFFFF0000);
            }
            M2C_FIELD(arg0, s32 *, 0x68) = atan2Angle16(M2C_FIELD(temp_s4, f32 *, 0x24), M2C_FIELD(temp_s4, f32 *, 0x2C));
            temp_fa0 = M2C_FIELD(temp_s4, f32 *, 0x28);
            temp_ft0_3 = M2C_FIELD(temp_s1, f32 *, 0xB4);
            M2C_FIELD(arg0, f32 *, 0x88) = safeSqrt(1.0f - (temp_fa0 * temp_fa0));
            if ((temp_ft0_3 != 0.0f) && (temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x70), (((u32) (temp_v1_4 + 0x3FFF) < 0x3FFFU) != 0))) {
                temp_fs0_2 = (f32) temp_v1_4 * -0.000061035156f;
                temp_fs0_3 = (temp_fs0_2 * (1.0f - temp_ft0_3)) + (1.0f - temp_fs0_2);
                sp174 = temp_fs0_3 * M2C_FIELD(temp_s1, f32 *, 0x8C);
                sp17C = temp_fs0_3 * M2C_FIELD(temp_s1, f32 *, 0xAC);
                sp184 = temp_fs0_3 * M2C_FIELD(temp_s1, f32 *, 0x9C);
            } else {
                sp174 = M2C_FIELD(temp_s1, f32 *, 0x8C);
                sp17C = M2C_FIELD(temp_s1, f32 *, 0xAC);
                sp184 = M2C_FIELD(temp_s1, f32 *, 0x9C);
            }
            temp_fa1 = M2C_FIELD(arg0, f32 *, 0x54);
            if (temp_fa1 == 0.0f) {
                sp18C = M2C_FIELD(temp_s1, f32 *, 0x84);
                sp194 = M2C_FIELD(temp_s1, f32 *, 0xA4);
                sp19C = M2C_FIELD(temp_s1, f32 *, 0x94);
            } else {
                temp_fs0_4 = (M2C_FIELD(temp_s1, f32 *, 0xB8) * 0.01f) + 1.0f;
                temp_ft1_3 = M2C_FIELD(temp_s1, f32 *, 0x84);
                temp_ft0_4 = M2C_FIELD(temp_s1, f32 *, 0xA4);
                temp_fv1_7 = 1.0f - temp_fa1;
                temp_fa0_2 = M2C_FIELD(temp_s1, f32 *, 0x94);
                sp18C = (temp_fa1 * (temp_ft1_3 * temp_fs0_4)) + (temp_fv1_7 * temp_ft1_3);
                sp194 = (temp_fa1 * (temp_ft0_4 * temp_fs0_4)) + (temp_fv1_7 * temp_ft0_4);
                sp19C = (temp_fa1 * (temp_fa0_2 * temp_fs0_4)) + (temp_fv1_7 * temp_fa0_2);
            }
            temp_a1 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_a1 != 0) {
                blendEdgeNormal(sp148, temp_a1, M2C_FIELD(arg0, s32 *, 0xC));
                sp16C = (sp148[0] * sp120[0]) + (sp148[1] * sp120[1]);
                sp140[0] = M2C_FIELD(temp_s3, f32 *, 0x88);
                sp140[1] = M2C_FIELD(temp_s3, f32 *, 0x90);
                var_fv0 = vec2LengthSafe(sp140);
            } else {
                sp16C = 0.0f;
                func_80213C70(sp148, 0x3F800000, 0);
                sp140[0] = M2C_FIELD(temp_s3, f32 *, 0x88);
                sp140[1] = M2C_FIELD(temp_s3, f32 *, 0x90);
                var_fv0 = vec2LengthSafe(sp140);
            }
            temp_fv0_9 = var_fv0 * M2C_FIELD(temp_s1, f32 *, 0x50);
            var_fv1_2 = M2C_FIELD(temp_s1, f32 *, 0x54);
            gSurfaceHeightOffset = temp_fv0_9;
            if ((temp_fv0_9 < var_fv1_2) || (var_fv1_2 = M2C_FIELD(temp_s1, f32 *, 0x58), (var_fv1_2 < temp_fv0_9))) {
                gSurfaceHeightOffset = var_fv1_2;
            }
            M2C_FIELD(temp_s3, f32 *, 0x6C) = 0.0f;
            var_fs3 = M2C_FIELD(temp_s3, f32 *, 0x6C);
            M2C_FIELD(temp_s3, f32 *, 0x64) = 0.0f;
            M2C_FIELD(temp_s3, f32 *, 0x68) = (f32) M2C_FIELD(temp_s1, f32 *, 0x1A8);
            sp70[2] = var_fs3;
            sp70[1] = var_fs3;
            sp70[0] = var_fs3;
            localToWorldPoint(sp80, sp70, temp_s4);
            var_fs5 = var_fs3;
            if (testCircleBoundsCollision(sp1FC, sp80[0], sp80[2], M2C_FIELD(arg0, s32 *, 0xB8)) == 2) {
                var_s6 = sp1FC;
                sp224 = 0;
            } else {
                sp224 = 1;
            }
            var_fs1 = 4.0f;
            var_s0 = 0;
            if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
                var_fs1 = 1.0f;
            }
loop_101:
            var_fv0_2 = (f64) var_s0;
            if (var_s0 < 0) {
                var_fv0_2 += D_8026E238;
            }
            var_fv1_3 = (f64) sp1E4;
            if (sp1E4 < 0) {
                var_fv1_3 += D_8026E240;
            }
            if ((f32) var_fv0_2 < ((f32) var_fv1_3 / var_fs1)) {
                sp70[0] = M2C_FIELD(var_fp, f32 *, 0);
                sp70[1] = M2C_FIELD(var_fp, f32 *, 4);
                sp70[2] = M2C_FIELD(var_fp, f32 *, 8);
                localToWorldPoint(sp80, sp70, temp_s4);
                if (sp224 != 0) {
                    var_s6 = findCellAtPoint(sp1FC, sp80[0], sp80[2]);
                }
                if (var_s6 != 0) {
                    temp_fs0_5 = (gSurfaceHeightOffset + sampleSurfaceHeight(var_s6, sp80[0], sp80[2])) - sp80[1];
                    if (!(temp_fs0_5 <= 0.0f)) {
                        func_8021F4E8(sp90, var_s6, sp80[0], sp80[2]);
                        var_fs0 = temp_fs0_5 * sp90[1];
                        var_fs3 += var_fs1;
                        if (var_fs0 > 0.0f) {
                            var_fs5 += var_fs0;
                        }
                        if (M2C_FIELD(arg0, s32 *, 0x74) != 2) {
                            var_fv0_3 = M2C_FIELD(temp_s1, f32 *, 0x48);
                            if ((var_fs0 < var_fv0_3) || (var_fv0_3 = M2C_FIELD(temp_s1, f32 *, 0x4C), (var_fv0_3 < var_fs0))) {
                                var_fs0 = var_fv0_3;
                            }
                            vec3Scale(&spA0, sp90, M2C_FIELD(temp_s1, f32 *, 0x44) * var_fs1 * var_fs0 * safeSqrt(var_fs0));
                            applyImpulseAtPoint(temp_s3, sp80, &spA0);
                            func_801EDEFC(spC0, temp_s3, sp70);
                            temp_ft1_4 = (spC0[0] * sp90[0]) + (spC0[1] * sp90[1]) + (spC0[2] * sp90[2]);
                            if (temp_ft1_4 < 0.0f) {
                                var_ft1 = temp_ft1_4 * temp_ft1_4 * M2C_FIELD(temp_s1, f32 *, 0x16C) * var_fs1;
                                var_fv0_4 = M2C_FIELD(temp_s1, f32 *, 0x170) * var_fs1;
                                if ((var_ft1 < var_fv0_4) || (var_fv0_4 = M2C_FIELD(temp_s1, f32 *, 0x174) * var_fs1, (var_fv0_4 < var_ft1))) {
                                    var_ft1 = var_fv0_4;
                                }
                                var_fv0_5 = var_ft1 * sp90[1];
                                goto block_126;
                            }
                            if (M2C_FIELD(arg0, s32 *, 0x158) == 0) {
                                var_ft1_2 = temp_ft1_4 * M2C_FIELD(temp_s1, f32 *, 0x160) * var_fs1;
                                var_fv0_6 = M2C_FIELD(temp_s1, f32 *, 0x164) * var_fs1;
                                if ((var_ft1_2 < var_fv0_6) || (var_fv0_6 = M2C_FIELD(temp_s1, f32 *, 0x168) * var_fs1, (var_fv0_6 < var_ft1_2))) {
                                    var_ft1_2 = var_fv0_6;
                                }
                                var_fv0_5 = -var_ft1_2 * sp90[1];
block_126:
                                sp100[0] = 0.0f;
                                sp100[2] = 0.0f;
                                sp100[1] = var_fv0_5;
                                applyImpulseAtPoint(temp_s3, sp80, sp100);
                            }
                            temp_fs0_6 = (M2C_FIELD(temp_s4, f32 *, 0x18) * sp90[0]) + (M2C_FIELD(temp_s4, f32 *, 0x1C) * sp90[1]) + (M2C_FIELD(temp_s4, f32 *, 0x20) * sp90[2]);
                            if (temp_fs0_6 >= 0.0f) {
                                var_fv0_7 = 1.0f - temp_fs0_6;
                            } else {
                                var_fv0_7 = temp_fs0_6 + 1.0f;
                            }
                            temp_ft0_5 = M2C_FIELD(temp_s1, f32 *, 0x1A4);
                            var_fs0_2 = var_fv0_7;
                            if (temp_ft0_5 < var_fs0_2) {
                                if (temp_ft0_5 != 0.0f) {
                                    var_fs0_2 = (var_fs0_2 - temp_ft0_5) / (1.0f - temp_ft0_5);
                                }
                                getBodyPointVelocity(spB0, temp_s3, sp70);
                                temp_ft0_6 = M2C_FIELD(temp_s1, f32 *, 0x1A0);
                                var_fs0_3 = var_fs0_2 * (M2C_FIELD(temp_s1, f32 *, 0x19C) * safeSqrt((spC0[0] * spC0[0]) + (spC0[2] * spC0[2])));
                                if ((temp_ft0_6 != -1.0f) && (temp_ft0_6 < var_fs0_3)) {
                                    var_fs0_3 = temp_ft0_6;
                                }
                                if (spB0[1] >= 0.0f) {
                                    var_fs0_3 = -var_fs0_3;
                                }
                                spF0[0] = 0.0f;
                                spF0[1] = var_fs0_3;
                                spF0[2] = 0.0f;
                                accumulateRotatedOffsets(temp_s3, sp70, spF0);
                            }
                        }
                    }
                }
                var_s0 += 1;
                var_fp += (s32) var_fs1 * 0xC;
                goto loop_101;
            }
            temp_fv1_8 = M2C_FIELD(arg0, f32 *, 0xB4);
            temp_s7 = var_fs5 * temp_fv1_8;
            temp_fs5 = var_fs3 * temp_fv1_8;
            if (var_fs3 == 0.0f) {
                var_v0 = M2C_FIELD(arg0, s32 *, 0x80) | 2;
                goto block_148;
            }
            temp_v1_5 = M2C_FIELD(arg0, s32 *, 0x80);
            var_ft0 = (f64) sp1E4;
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_v1_5 | 4);
            if (sp1E4 < 0) {
                var_ft0 += D_8026E248;
            }
            if (((f32) var_ft0 * 0.5f) <= var_fs3) {
                M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_v1_5 | 0xC);
                var_fv1_4 = (f64) sp1E4;
                if (sp1E4 < 0) {
                    var_fv1_4 += D_8026E250;
                }
                var_v0 = temp_v1_5 | 0x1C;
                if (var_fs3 == (f32) var_fv1_4) {
block_148:
                    M2C_FIELD(arg0, s32 *, 0x80) = var_v0;
                }
            }
            if ((M2C_FIELD(temp_s4, f32 *, 0x1C) >= 0.3f) || (M2C_FIELD(arg0, s32 *, 0x74) == 2)) {
                M2C_FIELD(arg0, s32 *, 0xF8) = (s32) D_8027E118;
            } else {
                temp_v0_9 = M2C_FIELD(arg0, s32 *, 0xF8);
                temp_v0_10 = temp_v0_9 - 1;
                if ((temp_v0_9 == 0) || (M2C_FIELD(arg0, s32 *, 0xF8) = temp_v0_10, (temp_v0_10 == 0))) {
                    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) | 0x20);
                }
            }
            temp_v1_6 = M2C_FIELD(arg0, s32 *, 0x80);
            if (temp_v1_6 & 4) {
                M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_v1_6 & ~0x100);
            }
            if (sp1FC != 0) {
                temp_fs0_7 = (gSurfaceHeightOffset + sampleSurfaceHeight(sp1FC, M2C_FIELD(temp_s4, s32 *, 0), M2C_FIELD(temp_s4, s32 *, 8))) - M2C_FIELD(temp_s4, f32 *, 4);
                if (M2C_FIELD(temp_s1, f32 *, 0x158) < temp_fs0_7) {
                    if (M2C_FIELD(temp_s3, f32 *, 0x8C) < 0.0f) {
                        M2C_FIELD(temp_s3, f32 *, 0x8C) = 0.1f;
                        func_80214320(temp_s3 + 0x94);
                        func_80214320(temp_s3 + 0xA0);
                    }
                } else {
                    var_v0_2 = 1;
                    if (temp_s7 != 0.0f) {
                        var_v0_2 = 0;
                    }
                    var_v1_2 = 1;
                    if (!(temp_fs0_7 < -50.0f)) {
                        var_v1_2 = 0;
                    }
                    if ((var_v0_2 & var_v1_2) && (sp1C4 > 0.0f)) {
                        var_v1_2 = 1;
                        if ((u32) (M2C_FIELD(arg0, s32 *, 0x74) - 1) >= 2U) {
                            if (!(var_fs4 >= 0.0f)) {
                                var_v1_2 = 0;
                            }
                            if (((sp1EC == 0) | var_v1_2) != 0) {
                                M2C_FIELD(arg0, s32 *, 0x74) = 1;
                            }
                        }
                    }
                }
            }
            var_v0_3 = 1;
            if (!(temp_s7 > 0.0f)) {
                var_v0_3 = 0;
            }
            var_v1_4 = 1;
            if (!(sp1C4 <= 0.0f)) {
                var_v1_4 = 0;
            }
            if ((((var_v0_3 | var_v1_4) != 0) || (M2C_FIELD(arg0, s32 *, 0x80) & 0x80)) && (M2C_FIELD(arg0, s32 *, 0x74) == 1)) {
                M2C_FIELD(arg0, s32 *, 0x74) = 0;
            }
            var_v1_5 = 1;
            if (temp_fs5 == 0.0f) {
                var_v1_5 = 0;
            }
            if ((M2C_FIELD(arg0, s32 *, 0x74) != 2) & var_v1_5) {
                spF0[1] = 0.0f;
                mat3TransformVec3(spB0, M2C_FIELD(temp_s3, M2C_UNK **, 0xE0) + 0xC, temp_s3 + 0x88);
                if (M2C_FIELD(temp_s4, f32 *, 0x1C) >= 0.0f) {
                    temp_fv0_10 = 1.0f - sp1D4;
                    var_fa0 = (sp1D4 * M2C_FIELD(temp_s1, f32 *, 0x178)) + (temp_fv0_10 * M2C_FIELD(temp_s1, f32 *, 0x184));
                    var_fs1_2 = (sp1D4 * M2C_FIELD(temp_s1, f32 *, 0x17C)) + (temp_fv0_10 * M2C_FIELD(temp_s1, f32 *, 0x188));
                    var_fs2 = (sp1D4 * M2C_FIELD(temp_s1, f32 *, 0x180)) + (temp_fv0_10 * M2C_FIELD(temp_s1, f32 *, 0x18C));
                } else {
                    var_fa0 = temp_fs5 * M2C_FIELD(temp_s1, f32 *, 0x184);
                    var_fs1_2 = temp_fs5 * M2C_FIELD(temp_s1, f32 *, 0x188);
                    var_fs2 = temp_fs5 * M2C_FIELD(temp_s1, f32 *, 0x18C);
                }
                temp_ft0_7 = M2C_FIELD(temp_s1, f32 *, 0x190);
                var_fs0_4 = spB0[0] * var_fa0;
                if (temp_ft0_7 != -1.0f) {
                    if (!(var_fs0_4 >= 0.0f)) {
                        temp_fv0_11 = -temp_ft0_7;
                        if (var_fs0_4 < temp_fv0_11) {
                            var_fs0_4 = temp_fv0_11;
                        }
                    } else if (temp_ft0_7 < var_fs0_4) {
                        var_fs0_4 = temp_ft0_7;
                    }
                }
                spF0[2] = 0.0f;
                spF0[0] = -var_fs0_4;
                moveByLocalOffset(var_fa0, temp_s3, spF0);
                spF0[0] = 0.0f;
                if (spF0[0] < spB0[2]) {
                    temp_ft0_8 = M2C_FIELD(temp_s1, f32 *, 0x194);
                    var_fs0_5 = spB0[2] * var_fs1_2;
                    if ((temp_ft0_8 != -1.0f) && (temp_ft0_8 < var_fs0_5)) {
                        var_fs0_5 = temp_ft0_8;
                    }
                    spF0[2] = -var_fs0_5;
                    moveByLocalOffset(M2C_BITS_F32(temp_s3), spF0);
                }
                if (spB0[2] < 0.0f) {
                    temp_fv1_9 = M2C_FIELD(temp_s1, f32 *, 0x198);
                    var_fs0_6 = -spB0[2] * var_fs2;
                    if ((temp_fv1_9 != -1.0f) && (temp_fv1_9 < var_fs0_6)) {
                        var_fs0_6 = temp_fv1_9;
                    }
                    spF0[2] = var_fs0_6;
                    moveByLocalOffset(M2C_BITS_F32(temp_s3), spF0);
                }
            }
            var_v1_6 = 1;
            if (temp_fs5 == 0.0f) {
                var_v1_6 = 0;
            }
            if ((M2C_FIELD(arg0, s32 *, 0x74) != 2) & var_v1_6) {
                sp70[0] = 0.0f;
                sp70[1] = 0.0f;
                sp70[2] = 0.0f;
                localToWorldPoint(sp80, sp70, temp_s4);
                temp_v0_11 = findCellAtPoint(sp1FC, sp80[0], sp80[2]);
                if (temp_v0_11 != 0) {
                    temp_fv1_10 = M2C_FIELD(temp_s1, f32 *, 0x5C) * temp_fs5 * func_80215B30(sp100, temp_v0_11, sp80[0], sp80[2]);
                    sp100[0] *= temp_fv1_10;
                    sp100[1] *= temp_fv1_10;
                    sp100[2] *= temp_fv1_10;
                    applyImpulseAtPoint(temp_s3, sp80, sp100);
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x74) != 2) {
                if ((M2C_FIELD(arg0, s32 *, 0x80) & 0x82) == 0x82) {
                    if ((sp1B4 <= (sp204 * 0.36666667f)) && (M2C_FIELD(temp_s4, f32 *, 0x1C) > 0.6f)) {
                        if (sp1B4 <= 1.4666667f) {
                            var_fs0_7 = var_fs4 * sp20C * 0.3f;
                        } else {
                            var_fs0_7 = var_fs4 * sp20C * 0.3f * sp1BC;
                        }
                        sp100[1] = 0.0f;
                        sp100[0] = sp120[0] * var_fs0_7;
                        sp100[2] = sp120[1] * var_fs0_7;
                        func_801ED5C0(temp_s3, sp100);
                    }
                } else {
                    sp70[0] = 0.0f;
                    sp70[1] = sp18C;
                    sp70[2] = M2C_FIELD(temp_s1, f32 *, 0x88);
                    if (probeSurfaceDepth(NULL, sp70, temp_s4, sp1FC) != 0) {
                        var_fs0_8 = sp204;
                        sp70[0] = 0.0f;
                        sp70[1] = sp174;
                        sp70[2] = M2C_FIELD(temp_s1, f32 *, 0x90);
                        getBodyPointVelocity(spB0, temp_s3, sp70);
                        var_ft1_3 = 0.0f;
                        if (sp1EC != 0) {
                            var_fs0_8 = sp21C;
                        }
                        if (sp1A4 <= ((var_fs0_8 + (M2C_FIELD(arg0, f32 *, 0x8C) * M2C_FIELD(temp_s1, f32 *, 0xE0))) * 1.4666667f)) {
                            var_ft1_3 = var_fs4;
                        }
                        if (var_ft1_3 != 0.0f) {
                            if (var_ft1_3 >= 0.0f) {
                                var_fs0_9 = M2C_FIELD(temp_s1, f32 *, 0xC8);
                            } else {
                                var_fs0_9 = M2C_FIELD(temp_s1, f32 *, 0xCC);
                            }
                            var_fv1_5 = var_fs0_9;
                            if ((var_ft1_3 * sp1C4) >= 0.0f) {
                                var_fv1_5 = spB0[2];
                                if (!(var_fv1_5 >= 0.0f)) {
                                    var_fv1_5 = -var_fv1_5;
                                }
                                if (var_fv1_5 < var_fs0_9) {
                                    var_fv1_5 = var_fs0_9;
                                }
                            }
                            spF0[0] = 0.0f;
                            spF0[1] = 0.0f;
                            spF0[2] = (sp20C * var_ft1_3) / var_fv1_5;
                            accumulateRotatedOffsets(temp_s3, sp70, spF0);
                        }
                    }
                }
                if (M2C_FIELD(arg0, s32 *, 0x74) != 2) {
                    sp70[0] = 0.0f;
                    sp70[1] = sp194;
                    sp70[2] = M2C_FIELD(temp_s1, f32 *, 0xA8);
                    if (probeSurfaceDepth(&sp150, sp70, temp_s4, sp1FC) != 0) {
                        if (sp1C4 >= 0.0f) {
                            var_fv0_8 = sp164 * sp1A4;
                        } else {
                            var_fv0_8 = -sp164 * sp1A4;
                        }
                        temp_fs0_8 = var_fv0_8 * 0.0000035f * ((sp1AC * M2C_FIELD(temp_s1, f32 *, 0x68)) + ((1.0f - sp1AC) * M2C_FIELD(temp_s1, f32 *, 0x64)));
                        func_801EEEB8(&sp20, M2C_FIELD(temp_s3, M2C_UNK **, 0xE0) + 0xC, temp_s3 + 0x34);
                        func_801EECA8(&sp48, &sp20, M2C_FIELD(temp_s3, M2C_UNK **, 0xE0) + 0xC);
                        sp100[0] = 0.0f;
                        temp_ft0_9 = M2C_FIELD(temp_s1, f32 *, 0x80);
                        sp100[2] = 0.0f;
                        sp100[1] = (sp30 * temp_fs0_8) - M2C_FIELD(temp_s3, f32 *, 0xA4);
                        if ((temp_ft0_9 != sp100[0]) && (M2C_FIELD(arg0, s32 *, 0x58) & 0x8000) && (M2C_FIELD(arg0, s32 *, 8) != 0) && (sp100[0] <= sp16C)) {
                            temp_fs0_9 = (temp_ft0_9 * sp16C) + (1.0f - temp_ft0_9);
                            func_80214104(sp148);
                            if (sp100[0] <= (((sp148[0] * sp120[0]) + (sp148[1] * sp120[1])) * sp100[1])) {
                                temp_fs0_10 = temp_fs0_9 * temp_fs0_9;
                                temp_fs0_11 = temp_fs0_10 * temp_fs0_10;
                                sp100[1] *= temp_fs0_11 * temp_fs0_11;
                            }
                        }
                        temp_fv1_11 = M2C_FIELD(temp_s1, f32 *, 0xB0);
                        if (temp_fv1_11 != 0.0f) {
                            sp70[0] = 0.0f;
                            sp70[2] = temp_fv1_11;
                            spF0[1] = 0.0f;
                            spF0[2] = 0.0f;
                            sp70[1] = sp17C;
                            spF0[0] = sp100[1] / temp_fv1_11;
                            accumulateRotatedOffsets(temp_s3, sp70, spF0);
                        } else {
                            func_801ED65C(temp_s3, sp100);
                        }
                        temp_ft0_10 = M2C_FIELD(temp_s1, f32 *, 0x7C);
                        if ((temp_ft0_10 != 0.0f) && ((u32) (M2C_FIELD(arg0, s32 *, 0x6C) + 0xFFF) < 0x1FFFU)) {
                            spF0[0] = 0.0f;
                            spF0[1] = 0.0f;
                            spF0[2] = -sp164 * var_fs4 * temp_ft0_10;
                            addRotatedOffsetToPos(temp_s3, spF0);
                        }
                    }
                    if (M2C_FIELD(arg0, s32 *, 0x74) != 2) {
                        sp70[0] = 0.0f;
                        sp70[2] = 0.0f;
                        sp70[1] = sp19C;
                        if (probeSurfaceDepth(NULL, sp70, temp_s4, sp1FC) != 0) {
                            sp70[0] = 0.0f;
                            sp70[2] = 0.0f;
                            sp70[1] = sp184;
                            getBodyPointVelocity(spB0, temp_s3, sp70);
                            spF0[1] = 0.0f;
                            spF0[2] = 0.0f;
                            spF0[0] = -M2C_FIELD(temp_s1, f32 *, 0x6C) * spB0[0];
                            accumulateRotatedOffsets(temp_s3, sp70, spF0);
                            var_fs0_10 = spF0[0];
                            if (!(var_fs0_10 >= 0.0f)) {
                                var_fs0_10 = -var_fs0_10;
                            }
                            temp_fv1_12 = M2C_FIELD(temp_s1, f32 *, 0x78);
                            if ((temp_fv1_12 != -1.0f) && (temp_fv1_12 < var_fs0_10)) {
                                var_fs0_10 = temp_fv1_12;
                            }
                            spF0[0] = 0.0f;
                            spF0[1] = 0.0f;
                            spF0[2] = var_fs0_10 * M2C_FIELD(temp_s1, f32 *, 0x74);
                            moveByLocalOffset(M2C_BITS_F32(temp_s3), spF0);
                        }
                        if ((M2C_FIELD(arg0, s32 *, 0x74) != 2) && !(M2C_FIELD(arg0, s32 *, 0x58) & 2)) {
                            var_v1_7 = 1;
                            if (M2C_FIELD(arg0, s32 *, 0x14C) == 0) {
                                if (!(var_fs4 >= 0.8f)) {
                                    var_v1_7 = 0;
                                }
                                if ((sp1EC == 0) & var_v1_7) {
                                    M2C_FIELD(arg0, s32 *, 0x14C) = 1;
                                    M2C_FIELD(arg0, u32 *, 0x150) = 0U;
                                }
                            }
                            if (M2C_FIELD(arg0, s32 *, 0x14C) == 1) {
                                if ((var_fs4 < 0.8f) && (M2C_FIELD(arg0, u32 *, 0x150) == 0)) {
                                    M2C_FIELD(arg0, u32 *, 0x150) = (u32) gSineIndex;
                                }
                                if (sp1EC == 0) {
                                    if (var_fs4 < 0.0f) {
                                        temp_v0_12 = gSineIndex - M2C_FIELD(arg0, u32 *, 0x150);
                                        var_fv1_6 = (f64) temp_v0_12;
                                        if (temp_v0_12 < 0) {
                                            var_fv1_6 += D_8026E258;
                                        }
                                        temp_fv0_12 = (f32) var_fv1_6;
                                        M2C_FIELD(arg0, f32 *, 0x154) = temp_fv0_12;
                                        if (temp_fv0_12 <= 10.0f) {
                                            if (temp_fv0_12 > 10.0f) {
                                                M2C_FIELD(arg0, f32 *, 0x154) = 10.0f;
                                            }
                                            temp_ft0_11 = 1.0f - (M2C_FIELD(arg0, f32 *, 0x154) * 0.1f);
                                            temp_ft0_12 = temp_ft0_11 + ((1.0f - temp_ft0_11) * 0.5f);
                                            M2C_FIELD(arg0, s32 *, 0x14C) = 2;
                                            M2C_FIELD(arg0, u32 *, 0x150) = (u32) gSineIndex;
                                            M2C_FIELD(arg0, f32 *, 0x154) = temp_ft0_12;
                                            M2C_FIELD(arg0, f32 *, 0x154) = (f32) (temp_ft0_12 * (M2C_FIELD(temp_s1, f32 *, 0x28) * M2C_FIELD(temp_s1, f32 *, 0xE4) * 0.00005f));
                                        } else {
                                            goto block_280;
                                        }
                                    }
                                } else {
block_280:
                                    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
                                }
                            }
                            if (M2C_FIELD(arg0, s32 *, 0x14C) == 2) {
                                if (!(var_fs4 < 0.0f)) {
                                    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
                                } else if ((u32) (gSineIndex - M2C_FIELD(arg0, u32 *, 0x150)) >= 0x1EU) {
                                    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
                                } else if (sp1EC != 0) {
                                    M2C_FIELD(arg0, u32 *, 0x150) = (u32) gSineIndex;
                                    M2C_FIELD(arg0, s32 *, 0x14C) = 3;
                                }
                            }
                            if (M2C_FIELD(arg0, s32 *, 0x14C) == 3) {
                                var_v1_8 = 1;
                                if (!(var_fs4 < 0.0f)) {
                                    var_v1_8 = 0;
                                }
                                if (!(var_v1_8 & (sp1EC != 0))) {
                                    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
                                } else if ((u32) (gSineIndex - M2C_FIELD(arg0, u32 *, 0x150)) >= 0x10U) {
                                    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
                                } else if ((sp1CC >= 0.4f) && (M2C_FIELD(temp_s4, f32 *, 0x1C) >= 0.2f) && (M2C_FIELD(arg0, s32 *, 0x80) & 4)) {
                                    M2C_FIELD(arg0, s32 *, 0x14C) = 4;
                                    M2C_FIELD(arg0, s32 *, 0x158) = 4;
                                    M2C_FIELD(temp_s3, f32 *, 0x8C) = 0.0f;
                                }
                            }
                            if (M2C_FIELD(arg0, s32 *, 0x14C) == 4) {
                                var_v1_9 = 1;
                                if (!(var_fs4 <= 0.0f)) {
                                    var_v1_9 = 0;
                                }
                                if ((var_v1_9 & (sp1EC != 0)) && (M2C_FIELD(temp_s4, f32 *, 0x1C) >= 0.2f)) {
                                    temp_v0_13 = M2C_FIELD(arg0, s32 *, 0x158);
                                    if (temp_v0_13 != 0) {
                                        M2C_FIELD(arg0, s32 *, 0x158) = (s32) (temp_v0_13 - 1);
                                        temp_fv1_13 = M2C_FIELD(temp_s4, f32 *, 0x28);
                                        if (temp_fv1_13 <= M2C_FIELD(temp_s1, f32 *, 0xEC)) {
                                            if (temp_fv1_13 < 0.0f) {
                                                var_fs0_11 = 1.0f;
                                            } else {
                                                var_fs0_11 = 1.0f - temp_fv1_13;
                                            }
                                            spF0[1] = 0.0f;
                                            spF0[2] = 0.0f;
                                            spF0[0] = -M2C_FIELD(temp_s1, f32 *, 0xE8) * var_fs0_11;
                                            addRotatedOffsetToPos(temp_s3, spF0);
                                        }
                                        sp100[0] = 0.0f;
                                        sp100[2] = 0.0f;
                                        sp100[1] = M2C_FIELD(arg0, f32 *, 0x154);
                                        func_801ED5C0(temp_s3, sp100);
                                    }
                                } else {
                                    goto block_317;
                                }
                                goto block_318;
                            }
                            goto block_319;
                        }
                        goto block_317;
                    }
                    goto block_317;
                }
                goto block_317;
            }
block_317:
            M2C_FIELD(arg0, s32 *, 0x14C) = 0;
block_318:
            if (M2C_FIELD(arg0, s32 *, 0x14C) != 4) {
block_319:
                M2C_FIELD(arg0, s32 *, 0x158) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x74) != 2) {
                if (!(M2C_FIELD(arg0, s32 *, 0x58) & 1)) {
                    if ((M2C_FIELD(arg0, s32 *, 0x14C) != 4) && (sp1EC != 0) && (sp1C4 < (sp1DC * 1.4666667f))) {
                        if (sp1C4 < 0.0f) {
                            spF0[0] = 0.0f;
                            spF0[1] = 0.0f;
                            spF0[2] = (sp214 * M2C_FIELD(arg0, f32 *, 0x88)) / M2C_FIELD(temp_s1, f32 *, 0xD8);
                            moveByLocalOffset(M2C_BITS_F32(temp_s3), spF0);
                        } else {
                            temp_fv0_13 = M2C_FIELD(temp_s1, f32 *, 0xD8);
                            var_fs0_12 = sp1C4;
                            if (sp1C4 < temp_fv0_13) {
                                var_fs0_12 = temp_fv0_13;
                            }
                            spF0[0] = 0.0f;
                            spF0[1] = 0.0f;
                            spF0[2] = (sp214 * M2C_FIELD(arg0, f32 *, 0x88)) / var_fs0_12;
                            moveByLocalOffset(M2C_BITS_F32(temp_s3), spF0);
                        }
                    }
                }
                if ((M2C_FIELD(arg0, s32 *, 0x74) != 2) && ((M2C_FIELD(arg0, s32 *, 0x80) & 0x80) || (!(M2C_FIELD(arg0, s32 *, 0x58) & 8) && (M2C_FIELD(arg0, s32 *, 0x74) == 1)))) {
                    temp_fv1_14 = M2C_FIELD(temp_s3, f32 *, 0x98);
                    var_fs0_13 = temp_fv1_14;
                    if ((sp164 * temp_fv1_14) >= 0.0f) {
                        if (!(var_fs0_13 >= 0.0f)) {
                            var_fs0_13 = -var_fs0_13;
                        }
                        temp_fv0_14 = M2C_FIELD(temp_s1, f32 *, 0x208);
                        if (var_fs0_13 < temp_fv0_14) {
                            var_fs0_13 = temp_fv0_14;
                        }
                    } else {
                        var_fs0_13 = M2C_FIELD(temp_s1, f32 *, 0x208);
                    }
                    sp100[0] = 0.0f;
                    sp100[2] = 0.0f;
                    sp100[1] = (sp164 * M2C_FIELD(temp_s1, f32 *, 0x204) * sp1AC) / var_fs0_13;
                    func_801ED65C(temp_s3, sp100);
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x80) & 4) {
                M2C_FIELD(arg0, f32 *, 0x128) = 1.0f;
            }
            sp100[0] = 0.0f;
            sp100[2] = 0.0f;
            temp_ft1_5 = M2C_FIELD(arg0, f32 *, 0x128);
            if (temp_ft1_5 != 1.0f) {
                var_fv0_9 = -M2C_FIELD(temp_s1, f32 *, 0x28) * M2C_FIELD(temp_s1, f32 *, 0x40);
                var_fv1_7 = temp_ft1_5 + ((1.0f - temp_ft1_5) * 0.5f);
            } else {
                var_fv1_7 = M2C_FIELD(temp_s1, f32 *, 0x28);
                var_fv0_9 = -M2C_FIELD(temp_s1, f32 *, 0x40);
            }
            sp100[1] = var_fv0_9 * var_fv1_7;
            func_801ED5C0(temp_s3, sp100);
            if (M2C_FIELD(temp_s4, f32 *, 0x1C) > 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x14C) == 4) {
                    M2C_FIELD(temp_s3, f32 *, 0x6C) = 1.0f;
                } else {
                    temp_ft2_3 = M2C_FIELD(temp_s4, f32 *, 0x10);
                    if ((sp118 * temp_ft2_3) >= 0.0f) {
                        temp_fv0_15 = M2C_FIELD(arg0, f32 *, 0x120);
                        temp_ft1_6 = temp_fv0_15 + ((1.0f - temp_fv0_15) * ((temp_fs5 * M2C_FIELD(temp_s1, f32 *, 0x14C)) + ((1.0f - temp_fs5) * M2C_FIELD(temp_s1, f32 *, 0x148))));
                        if (temp_ft2_3 >= 0.0f) {
                            var_fv0_10 = temp_ft1_6 * temp_ft2_3;
                        } else {
                            var_fv0_10 = temp_ft1_6 * -temp_ft2_3;
                        }
                        M2C_FIELD(temp_s3, f32 *, 0x6C) = var_fv0_10;
                    }
                }
                temp_ft2_4 = M2C_FIELD(temp_s4, f32 *, 0x28);
                if ((sp110 * temp_ft2_4) <= 0.0f) {
                    temp_fv0_16 = M2C_FIELD(arg0, f32 *, 0x118);
                    temp_ft1_7 = temp_fv0_16 + ((1.0f - temp_fv0_16) * ((temp_fs5 * M2C_FIELD(temp_s1, f32 *, 0x154)) + ((1.0f - temp_fs5) * M2C_FIELD(temp_s1, f32 *, 0x150))));
                    if (temp_ft2_4 >= 0.0f) {
                        var_fv0_11 = temp_ft1_7 * temp_ft2_4;
                    } else {
                        var_fv0_11 = temp_ft1_7 * -temp_ft2_4;
                    }
                    M2C_FIELD(temp_s3, f32 *, 0x64) = var_fv0_11;
                }
            }
            var_fs1_3 = var_fs4;
            if (M2C_FIELD(arg0, s32 *, 0x58) & 0x10) {
                var_fs1_3 = M2C_FIELD(arg0, f32 *, 0x4C);
            }
            var_fv0_12 = var_fs1_3;
            if (!(var_fs1_3 >= 0.0f)) {
                var_fv0_12 = -var_fs1_3;
            }
            sp70[0] = 0.0f;
            sp70[1] = M2C_FIELD(temp_s1, f32 *, 0xBC);
            sp70[2] = M2C_FIELD(temp_s1, f32 *, 0xC0);
            if (probeSurfaceDepth(&sp154, sp70, temp_s4, sp1FC) != 0) {
                var_fs0_14 = 1.0f;
                if (sp1EC == 0) {
                    var_fs0_14 = M2C_FIELD(temp_s1, f32 *, 0x12C);
                }
                var_fv1_8 = M2C_FIELD(arg0, f32 *, 0x7C);
                temp_fs0_12 = ((var_fv0_12 + (sp1CC * var_fs0_14)) * 0.5f * (1.0f - M2C_FIELD(temp_s1, f32 *, 0x128))) - var_fv1_8;
                if (temp_fs0_12 >= 0.0f) {
                    var_fv0_13 = temp_fs0_12 * 0.06f;
                } else {
                    var_fv0_13 = temp_fs0_12 * 0.2f;
                }
            } else {
                var_fv0_13 = M2C_FIELD(arg0, f32 *, 0x7C);
                var_fv1_8 = (var_fv0_12 - var_fv0_13) * 0.2f;
            }
            M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (var_fv0_13 + var_fv1_8);
            if (M2C_FIELD(arg0, f32 *, 0x7C) < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x58) & 0x200)) {
                temp_s0_3 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x100), M2C_UNK **, 0x10);
                if ((temp_s0_3 != NULL) && (M2C_FIELD(temp_s0_3, s32 *, 0) & 1)) {
                    temp_fv1_15 = safeSqrt(M2C_FIELD(arg0, f32 *, 0x7C)) * 255.0f * M2C_FIELD(temp_s1, f32 *, 0x120);
                    if (temp_fv1_15 >= 2.1474836e9f) {
                        var_a3 = (s32) (temp_fv1_15 - 2.1474836e9f) | 0x80000000;
                    } else {
                        var_a3 = (s32) temp_fv1_15;
                    }
                    temp_fv1_16 = M2C_FIELD(temp_s1, f32 *, 0x11C) * 255.0f * M2C_FIELD(arg0, f32 *, 0x140);
                    if (temp_fv1_16 >= 2.1474836e9f) {
                        var_a2 = (s32) (temp_fv1_16 - 2.1474836e9f) | 0x80000000;
                    } else {
                        var_a2 = (s32) temp_fv1_16;
                    }
                    if ((M2C_FIELD(temp_s1, f32 *, 0x124) * 255.0f) >= 2.1474836e9f) {

                    }
                    requestSlotUpdate(M2C_FIELD(temp_s0_3, u16 *, 4), 0, var_a2, var_a3);
                }
                if (sp1EC != 0) {
                    if (D_8027E114 != 2) {
                        func_801F9268(arg0, 2);
                    }
                    temp_v1_7 = M2C_FIELD(arg0, s32 *, 0x80);
                    if (!(temp_v1_7 & 0x40000)) {
                        temp_a0_2 = M2C_FIELD(arg0, s32 **, 0x100);
                        M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_v1_7 | 0x40000);
                        if (temp_a0_2 != NULL) {
                            temp_s0_4 = M2C_FIELD(temp_a0_2, M2C_UNK **, 0x10);
                            if ((temp_s0_4 != NULL) && (M2C_FIELD(temp_s0_4, s32 *, 0) & 1)) {
                                func_8020C7D4((s32) ((f32) ((f64) (f32) D_802B61E0 / D_8026E260) * 200.0f), 0x14, M2C_FIELD(temp_s0_4, u16 *, 4));
                            }
                        }
                    }
                } else if (D_8027E114 == 2) {
                    func_801F9268(arg0, 3);
                }
            }
            if ((arg0 != sActiveSlot) && (sActiveSlot != NULL) && !(M2C_FIELD(arg0, s32 *, 0x58) & 0x200)) {
                temp_v0_14 = M2C_FIELD(M2C_FIELD(sActiveSlot, M2C_UNK **, 0x9C), M2C_UNK **, 0xE0);
                temp_v1_8 = M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x9C), M2C_UNK **, 0xE0);
                temp_fv1_17 = M2C_FIELD(temp_v0_14, f32 *, 0) - M2C_FIELD(temp_v1_8, f32 *, 0);
                temp_fv0_17 = M2C_FIELD(temp_v0_14, f32 *, 8) - M2C_FIELD(temp_v1_8, f32 *, 8);
                temp_fv1_18 = (temp_fv1_17 * temp_fv1_17) + (temp_fv0_17 * temp_fv0_17);
                if ((temp_fv1_18 <= 160000.0f) && ((temp_fv1_18 < D_8027E108) || (D_8027E108 == -1.0f))) {
                    D_8027E108 = temp_fv1_18;
                    D_8027E10C = arg0;
                }
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x84) & 4) && (M2C_FIELD(arg0, s32 *, 0x80) & 4)) {
                if (arg0 == gCurrentMode) {
                    temp_fv1_19 = M2C_FIELD(temp_s3, f32 *, 0x8C);
                    if (temp_fv1_19 < -75.0f) {
                        var_ft0_2 = temp_fv1_19 * -0.002f;
                        if (var_ft0_2 > 1.0f) {
                            var_ft0_2 = 1.0f;
                        }
                        if (!(var_ft0_2 < 1.0f)) {
                            var_ft0_3 = var_ft0_2 + ((1.0f - var_ft0_2) * 0.25f);
                        } else {
                            var_ft0_3 = (var_ft0_2 * 0.8f) + ((1.0f - var_ft0_2) * 0.25f);
                        }
                        if ((D_8027E0F4 * D_8027E0F8) < var_ft0_3) {
                            D_8027E0F4 = var_ft0_3;
                            D_8027E0F8 = 1.0f;
                        }
                    }
                }
                if ((arg0 == sActiveSlot) && !(M2C_FIELD(arg0, s32 *, 0x58) & 0x200)) {
                    if (M2C_FIELD(temp_s3, f32 *, 0x8C) < -100.0f) {
                        temp_v0_15 = M2C_FIELD(arg0, s32 **, 0x100);
                        if (temp_v0_15 != NULL) {
                            temp_s0_5 = M2C_FIELD(temp_v0_15, M2C_UNK **, 0x10);
                            if ((temp_s0_5 != NULL) && (M2C_FIELD(temp_s0_5, s32 *, 0) & 1)) {
                                func_8020C7D4((s32) ((f32) ((f64) (f32) D_802B61E4 / D_8026E268) * 300.0f), 0xA, M2C_FIELD(temp_s0_5, u16 *, 4));
                            }
                        }
                    }
                    if (M2C_FIELD(temp_s3, f32 *, 0x8C) < -400.0f) {
                        var_a0 = 0x10;
                        goto block_441;
                    }
                    var_a0 = 0xF;
                    if (M2C_FIELD(temp_s3, f32 *, 0x8C) < -300.0f) {
                        goto block_441;
                    }
                    if (M2C_FIELD(temp_s3, f32 *, 0x8C) < -200.0f) {
                        var_a0 = 0xE;
                        goto block_441;
                    }
                    var_a0 = 0xD;
                    if (M2C_FIELD(temp_s3, f32 *, 0x8C) < -100.0f) {
block_441:
                        startSoundEffect(var_a0, 0xFF, 0x33, 3);
                    }
                }
            }
            var_v1_10 = 0;
            if ((sp1EC == 0) && (temp_fv1_20 = M2C_FIELD(arg0, f32 *, 0x4C), !(temp_fv1_20 < 0.4f))) {
                temp_fs0_13 = temp_fv1_20 - M2C_FIELD(arg0, f32 *, 0x144);
                var_fv1_9 = temp_fs0_13;
                if (!(temp_fs0_13 >= 0.0f)) {
                    var_fv1_9 = -temp_fs0_13;
                }
                if (var_fv1_9 > 0.02f) {
                    goto block_447;
                }
            } else {
block_447:
                var_v1_10 = 1;
            }
            if (M2C_FIELD(arg0, s32 *, 0x58) & 0xF0) {
                var_v1_10 = 1;
            }
            if (var_v1_10 != 0) {
                M2C_FIELD(arg0, s32 *, 0x148) = (s32) D_802CA810;
                goto block_454;
            }
            temp_v0_16 = M2C_FIELD(arg0, s32 *, 0x148);
            if (temp_v0_16 != 0) {
                M2C_FIELD(arg0, s32 *, 0x148) = (s32) (temp_v0_16 - 1);
block_454:
                if (M2C_FIELD(arg0, s32 *, 0x148) != 0) {
                    var_fv0_14 = M2C_FIELD(arg0, f32 *, 0x140) + 0.028f;
                    var_fv1_10 = 1.0f;
                    var_condition_bit = var_fv0_14 > 1.0f;
                } else {
                    goto block_456;
                }
            } else {
block_456:
                var_fv0_14 = M2C_FIELD(arg0, f32 *, 0x140) - 0.012f;
                var_fv1_10 = M2C_FIELD(temp_s1, f32 *, 0x130);
                var_condition_bit = var_fv0_14 < var_fv1_10;
            }
            M2C_FIELD(arg0, f32 *, 0x140) = var_fv0_14;
            if (var_condition_bit) {
                M2C_FIELD(arg0, f32 *, 0x140) = var_fv1_10;
            }
            temp_fv1_21 = M2C_FIELD(temp_s1, f32 *, 0xF8);
            M2C_FIELD(arg0, f32 *, 0x144) = (f32) M2C_FIELD(arg0, f32 *, 0x4C);
            if (temp_fv1_21 < temp_s7) {
                var_s7 = 1.0f;
            } else {
                var_s7 = temp_s7 / temp_fv1_21;
            }
            temp_v0_17 = M2C_FIELD(arg0, M2C_UNK **, 0xFC);
            if (temp_v0_17 != NULL) {
                M2C_FIELD(temp_v0_17, f32 *, 0x34) = (f32) ((var_s7 * 0.0f) + ((1.0f - var_s7) * M2C_FIELD(temp_s1, f32 *, 0xFC)));
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xFC), s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xFC), s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xFC), s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
                if (*sp1F4 & 3) {
                    temp_v1_9 = M2C_FIELD(arg0, M2C_UNK **, 0xFC);
                    M2C_FIELD(temp_v1_9, s32 *, 0) = (s32) (M2C_FIELD(temp_v1_9, s32 *, 0) | 1);
                } else {
                    temp_v0_18 = M2C_FIELD(arg0, M2C_UNK **, 0xFC);
                    M2C_FIELD(temp_v0_18, s32 *, 0) = (s32) (M2C_FIELD(temp_v0_18, s32 *, 0) & ~1);
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x74) == 2) {
                if ((M2C_FIELD(arg0, s32 *, 0x80) & 4) && ((u32) M2C_FIELD(arg0, u32 *, 0x13C) < (u32) gSineIndex)) {
                    func_801FC16C(arg0, 0);
                }
            } else if (M2C_FIELD(arg0, s32 *, 0x80) & 4) {
                temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x80);
                M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) & ~2);
                if (temp_a0_3 & 0x2000) {
                    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_a0_3 & ~0x2000);
                    if (M2C_FIELD(arg0, s32 *, 0x58) & 0x10000) {
                        beginTimeLimit(arg0, 0x3F800000);
                    }
                }
            }
            if ((M2C_FIELD(arg0, s32 *, 8) != 0) && (M2C_FIELD(arg0, s32 *, 0x74) != 2) && (M2C_FIELD(arg0, s32 *, 0x208) == 0) && !(M2C_FIELD(arg0, s32 *, 0x80) & 0x2000) && (func_80200460() != 0)) {
                if (!(M2C_FIELD(arg0, s32 *, 0x58) & 0x10000)) {
                    M2C_FIELD(arg0, f32 *, 0x238) = 0.0f;
                } else {
                    temp_ft0_13 = M2C_FIELD(temp_s1, f32 *, 0x228);
                    if (!(temp_ft0_13 >= 0.0f)) {
                        M2C_FIELD(arg0, f32 *, 0x238) = 0.0f;
                    } else if (!(sp16C > 0.0f)) {
                        M2C_FIELD(arg0, f32 *, 0x238) = 0.0f;
                    } else if (!(M2C_FIELD(arg0, f32 *, 0x78) < 100.0f)) {
                        M2C_FIELD(arg0, f32 *, 0x238) = 0.0f;
                    } else {
                        temp_fv0_18 = M2C_FIELD(arg0, f32 *, 0x238) + gHullScale;
                        M2C_FIELD(arg0, f32 *, 0x238) = temp_fv0_18;
                        if ((temp_ft0_13 < temp_fv0_18) && (M2C_FIELD(arg0, s32 *, 0x80) & 0x80)) {
                            M2C_FIELD(arg0, f32 *, 0x238) = 0.0f;
                            beginTimeLimit(arg0, 0x3F800000);
                        }
                    }
                }
                if ((M2C_FIELD(arg0, s32 *, 0x58) & 0x20000) && (temp_ft1_8 = M2C_FIELD(temp_s1, f32 *, 0x224), (temp_ft1_8 >= 0.0f))) {
                    if (sp16C > 0.0f) {
                        M2C_FIELD(arg0, f32 *, 0x23C) = 0.0f;
                    } else {
                        temp_fv0_19 = M2C_FIELD(arg0, f32 *, 0x23C) + gHullScale;
                        M2C_FIELD(arg0, f32 *, 0x23C) = temp_fv0_19;
                        if (temp_ft1_8 < temp_fv0_19) {
                            M2C_FIELD(arg0, f32 *, 0x23C) = 0.0f;
                            beginTimeLimit(arg0, 0x3FC00000);
                        }
                    }
                } else {
                    goto block_501;
                }
            } else {
                M2C_FIELD(arg0, f32 *, 0x238) = 0.0f;
block_501:
                M2C_FIELD(arg0, f32 *, 0x23C) = 0.0f;
            }
            if (sp1A4 < 15.0f) {
                sp138[0] = sp120[0];
                sp138[1] = sp120[1];
            } else {
                if (sp1A4 < 37.5f) {
                    temp_fs0_14 = (sp1A4 - 15.0f) * 0.044444446f;
                    var_fv0_15 = temp_fs0_14 * 0.5f * temp_fs0_14 * M2C_FIELD(temp_s1, f32 *, 0x1AC);
                } else if (sp1A4 < 60.0f) {
                    temp_fs0_15 = (60.0f - sp1A4) * 0.044444446f;
                    var_fv0_15 = (1.0f - (temp_fs0_15 * 0.5f * temp_fs0_15)) * M2C_FIELD(temp_s1, f32 *, 0x1AC);
                } else {
                    var_fv0_15 = M2C_FIELD(temp_s1, f32 *, 0x1AC);
                }
                vec2Lerp(sp138, sp120, sp128, var_fv0_15);
            }
            func_80213C80(sp15C + 4, sp138, 0, 0x3F800000);
            updateVehicleEffects(arg0);
            if (M2C_FIELD(arg0, s32 *, 0x240) < 0) {
                M2C_FIELD(arg0, s32 *, 0x244) = (s32) (M2C_FIELD(arg0, s32 *, 0x244) - 1);
            }
            temp_v1_10 = M2C_FIELD(arg0, s32 *, 0x240) * 2;
            M2C_FIELD(arg0, s32 *, 0x240) = temp_v1_10;
            if (M2C_FIELD(arg0, s32 *, 0x80) & 0x80) {
                M2C_FIELD(arg0, s32 *, 0x240) = (s32) (temp_v1_10 | 1);
                M2C_FIELD(arg0, s32 *, 0x244) = (s32) (M2C_FIELD(arg0, s32 *, 0x244) + 1);
            }
            temp_v0_19 = M2C_FIELD(arg0, s32 *, 0x244);
            if (temp_v0_19 == 0) {
                M2C_FIELD(arg0, f32 *, 0x248) = 0.0f;
            } else {
                var_ft0_4 = (f64) temp_v0_19;
                if (temp_v0_19 < 0) {
                    var_ft0_4 += D_8026E270;
                }
                M2C_FIELD(arg0, f32 *, 0x248) = (f32) ((f32) var_ft0_4 * 0.03125f);
            }
            if (M2C_FIELD(arg0, s32 *, 0x74) != 2) {
                if (M2C_FIELD(arg0, s32 *, 0x208) != 0) {
                    func_801F9724(arg0);
                }
                func_801EE038(M2C_FIELD(arg0, f32 **, 0x9C), 1);
            } else {
                func_801EEA04(arg0 + 0x1AC, M2C_FIELD(temp_s3, M2C_UNK **, 0xE0) + 0xC);
                temp_s0_6 = temp_s3 + 0xD0;
                M2C_FIELD(arg0, f32 *, 0x1DC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1DC) + M2C_FIELD(arg0, f32 *, 0x200));
                M2C_FIELD(arg0, f32 *, 0x1EC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1EC) + M2C_FIELD(arg0, f32 *, 0x204));
                func_802018D8(temp_s0_6, arg0 + 0x1F0, arg0 + 0x1D0);
                temp_s1_2 = arg0 + 0x1E0;
                func_8020126C(temp_s1_2, temp_s0_6);
                rotateQuatByAxisAngle(temp_s0_6, temp_s1_2);
                var_s0_2 = 0;
                func_801EE038(M2C_FIELD(arg0, f32 **, 0x9C), 1);
                var_v1_11 = arg0;
                var_a0_2 = 0;
                do {
                    M2C_FIELD(var_v1_11, f32 *, 0x1AC) = (f32) (M2C_FIELD((M2C_FIELD(temp_s3, M2C_UNK **, 0xE0) + var_a0_2), f32 *, 0xC) - M2C_FIELD(var_v1_11, f32 *, 0x1AC));
                    M2C_FIELD(var_v1_11, f32 *, 0x1B0) = (f32) (M2C_FIELD((M2C_FIELD(temp_s3, M2C_UNK **, 0xE0) + var_a0_2), f32 *, 0x10) - M2C_FIELD(var_v1_11, f32 *, 0x1B0));
                    temp_fv1_22 = M2C_FIELD((M2C_FIELD(temp_s3, M2C_UNK **, 0xE0) + var_a0_2), f32 *, 0x14) - M2C_FIELD(var_v1_11, f32 *, 0x1B4);
                    var_s0_2 += 1;
                    var_a0_2 += 0xC;
                    M2C_FIELD(var_v1_11, f32 *, 0x1B4) = temp_fv1_22;
                    var_v1_11 += 0xC;
                } while (var_s0_2 < 3U);
            }
            func_801F5DE0(arg0);
        }
    }
}
