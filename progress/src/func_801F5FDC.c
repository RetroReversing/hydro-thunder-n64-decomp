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

void addVec3fInPlace(void *, f32 *); /* matched callee */
void advanceMotionPosition(void *, f32 *); /* matched callee */
void applyImpulseAtPoint(void *, f32 *, void *); /* matched callee */
void beginTimeLimit(void *, f32); /* matched callee */
void * blendEdgeNormal(void *, void **, f32); /* matched callee */
void computeBodyPointVelocity(f32 *, void *, f32 *);
void copyLinkedTargetBlock(void *, void *); /* matched callee */
void * copyVec3Triple(void *, void *); /* matched callee */
void * findCellAtPoint(s32, f32, f32); /* matched callee */
M2C_UNK accumulateRotatedOffsets(f32 *, f32 *, f32 *); /* extern */
M2C_UNK addRotatedOffsetToPos(f32 *, f32 *);        /* extern */
M2C_UNK applyObjectMode(void *, M2C_UNK);           /* extern */
s32 atan2Angle16(f32, f32);                         /* extern */
M2C_UNK composeAxisAngleQuat(f32 *, void *, void *); /* extern */
M2C_UNK integrateRigidBody(f32 *, M2C_UNK);              /* extern */
M2C_UNK func_801EEA90(void *, void *);              /* extern */
M2C_UNK func_801EECA8(M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK func_801EEEB8(M2C_UNK *, void *, f32 *);    /* extern */
M2C_UNK func_801F5CF0(void *);                      /* extern */
M2C_UNK func_801F9724(void *);                      /* extern */
M2C_UNK func_801FC16C(void *, M2C_UNK);             /* extern */
M2C_UNK updateVehicleDrive(void *, f32, f32);            /* extern */
M2C_UNK func_8020126C(void *, f32 *);               /* extern */
M2C_UNK func_8020C7D4(s32, M2C_UNK, u16);           /* extern */
M2C_UNK func_80213C80(void *, f32 *, f32, f32); /* extern */
f32 func_8021476C(void *);                          /* extern */
f32 func_80215B30(f32 *, void *, f32, f32);         /* extern */
M2C_UNK func_8021F4E8(f32 *, s32, f32, f32);        /* extern */
M2C_UNK getBodyPointVelocity(f32 *, f32 *, f32 *);  /* extern */
M2C_UNK initS32Pair(f32 *, f32, f32);       /* extern */
s32 isUpdateGateOpen();                             /* extern */
M2C_UNK localToWorldPoint(f32 *, f32 *, void *);    /* extern */
M2C_UNK mat3TransformVec3(f32 *, void *, f32 *);    /* extern */
M2C_UNK moveByLocalOffset();       /* extern */
M2C_UNK notifyLinkedObject(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK onObjectParamChanged(void *);               /* extern */
s32 probeSurfaceDepth(M2C_UNK *, f32 *, void *, s32); /* extern */
M2C_UNK releaseActiveSlotTags();                    /* extern */
M2C_UNK releaseObjectEffect(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK requestSlotUpdate(u16, M2C_UNK, u32, u32, u32);  /* extern */
M2C_UNK rotateQuatByAxisAngle(f32 *, void *);       /* extern */
M2C_UNK rotateVec2Clockwise(f32 *);                 /* extern */
f32 safeSqrt(f32);                                  /* extern */
f32 sampleSurfaceHeight(s32, f32, f32);             /* extern */
M2C_UNK setupScaledSplinePatch(void *, s32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK startSoundEffect(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 testCircleBoundsCollision(s32, f32, f32, s32);  /* extern */
M2C_UNK updateObjectCell(void *);                   /* extern */
M2C_UNK updateVehicleEffects(void *);               /* extern */
f32 vec2LengthSafe(f32 *);                          /* extern */
M2C_UNK vec2Lerp(f32 *, f32 *, f32 *, f32);         /* extern */
M2C_UNK vec2Normalize(f32 *);                       /* extern */
M2C_UNK vec3Scale(M2C_UNK *, f32 *, f32);           /* extern */
M2C_UNK zeroVec3(f32 *);                            /* extern */
extern f32 D_8027E0F4;
extern f32 D_8027E0F8;
extern f32 D_8027E108;
extern void *D_8027E10C;
extern s32 D_8027E110;
extern s32 D_8027E114;
extern s32 D_8027E118;
extern s32 D_802B61E0;
extern s32 D_802B61E4;
extern s32 D_802CA810;
extern s32 gCurrentMode;
extern f32 gHullScale;
extern u32 gSineIndex;
extern f32 gSurfaceHeightOffset;
extern f32 sTimeLimitRate;

typedef struct Slot {
    s32 f0;
    u16 f4;
} Slot;
typedef struct Link {
    u8 pad0[0x10];
    Slot * f10;
} Link;
typedef struct Emit {
    s32 f0;
    u8 pad4[0x1C];
    s32 f20;
    s32 f24;
    s32 f28;
    u8 pad2C[0x8];
    f32 f34;
} Emit;
typedef struct Xf {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 m[3][3];
} Xf;
typedef struct Vec {
    f32 f0;
    f32 f4;
    f32 f8;
} Vec;
typedef struct Param {
    u8 pad0[0x24];
    s32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    u8 pad3C[0x4];
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    u8 pad70[0x4];
    f32 f74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    u8 pad98[0x4];
    f32 f9C;
    u8 padA0[0x4];
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    f32 fEC;
    u8 padF0[0x8];
    f32 fF8;
    f32 fFC;
    u8 pad100[0x1C];
    f32 f11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    u8 pad134[0x14];
    f32 f148;
    f32 f14C;
    f32 f150;
    f32 f154;
    f32 f158;
    f32 f15C;
    f32 f160;
    f32 f164;
    f32 f168;
    f32 f16C;
    f32 f170;
    f32 f174;
    f32 f178;
    f32 f17C;
    f32 f180;
    f32 f184;
    f32 f188;
    f32 f18C;
    f32 f190;
    f32 f194;
    f32 f198;
    f32 f19C;
    f32 f1A0;
    f32 f1A4;
    f32 f1A8;
    f32 f1AC;
    u8 pad1B0[0x54];
    f32 f204;
    f32 f208;
    f32 f20C;
    f32 f210;
    f32 f214;
    f32 f218;
    u8 pad21C[0x4];
    f32 f220;
    f32 f224;
    f32 f228;
} Param;
typedef struct Body {
    s32 f0;
    f32 f4;
    f32 f8;
    u8 padC[0x58];
    f32 f64;
    f32 f68;
    f32 f6C;
    u8 pad70[0x18];
    f32 f88;
    f32 f8C;
    f32 f90;
    u8 pad94[0x4];
    f32 f98;
    u8 pad9C[0x8];
    f32 fA4;
    u8 padA8[0x38];
    Xf * fE0;
} Body;
typedef struct Obj {
    s32 f0;
    u8 pad4[0x4];
    void ** f8;
    f32 fC;
    u8 pad10[0x4];
    f32 f14;
    u8 pad18[0x2C];
    f32 f44;
    u8 pad48[0x4];
    f32 f4C;
    s32 f50;
    f32 f54;
    s32 f58;
    u8 pad5C[0x4];
    f32 f60;
    u8 pad64[0x4];
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    f32 f78;
    f32 f7C;
    s32 f80;
    s32 f84;
    f32 f88;
    f32 f8C;
    u8 pad90[0x4];
    s32 f94;
    u8 pad98[0x4];
    Body * f9C;
    s32 fA0;
    Param * fA4;
    s32 fA8;
    Vec * fAC;
    u32 fB0;
    f32 fB4;
    s32 fB8;
    s32 fBC;
    s32 fC0;
    u8 padC4[0x34];
    s32 fF8;
    Emit * fFC;
    Link * f100;
    s32 f104;
    u8 pad108[0x8];
    f32 f110;
    f32 f114;
    f32 f118;
    u8 pad11C[0x4];
    f32 f120;
    u32 f124;
    f32 f128;
    u8 pad12C[0x10];
    u32 f13C;
    f32 f140;
    f32 f144;
    s32 f148;
    s32 f14C;
    u32 f150;
    f32 f154;
    s32 f158;
    u8 pad15C[0x48];
    f32 f1A4;
    f32 f1A8;
    f32 m1AC[3][3];
    u8 pad1D0[0xC];
    f32 f1DC;
    u8 pad1E0[0xC];
    f32 f1EC;
    u8 pad1F0[0x10];
    f32 f200;
    f32 f204;
    s32 f208;
    u8 pad20C[0xC];
    f32 f218;
    u8 pad21C[0x1C];
    f32 f238;
    f32 f23C;
    s32 f240;
    s32 f244;
    f32 f248;
} Obj;
extern Obj *sActiveSlot;
void func_801F5FDC(Obj *arg0) {
    f32 sp20[3][3];
    f32 sp48[3][3];
    f32 sp70[3];
    f32 sp80[3];
    f32 sp90[3];
    f32 spA0[3];
    f32 spB0[3];
    f32 spC0[12];
    f32 spF0[3];
    f32 sp100[3];
    f32 sp110[3];
    f32 sp120[2];
    f32 sp128[4];
    f32 sp138[2];
    f32 sp140[2];
    f32 sp148[2];
    s32 sp150;
    s32 sp154;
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
    u32 sp1E4;
    s32 sp1EC;
    s32 *sp1F4;
    s32 sp1FC;
    f32 sp204;
    f32 sp20C;
    f32 sp214;
    f32 sp21C;
    s32 sp224;
    f32 *temp_s0_6;
    Body *temp_s3;
    Body *temp_v0_2;
    Body *temp_v0_3;
    Body *temp_v0_4;
    Body *temp_v0_5;
    Body *temp_v0_6;
    Body *temp_v0_7;
    f32 dx; f32 dz;
    f32 b4;
    f32 depth;
    f32 cv;
    f32 temp_fa1;
    f32 temp_fs0_8;
    f32 temp_fs0_9;
    f32 temp_fs1;
    f32 temp_fs5;
    f32 temp_ft0_10;
    f32 temp_ft0_11;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft0_9;
    f32 temp_ft1_5;
    f32 temp_ft1_7;
    f32 temp_ft1_8;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_12;
    f32 temp_fv0_14;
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
    f32 temp_fv1_18;
    f32 temp_fv1_19;
    f32 temp_fv1_20;
    f32 temp_fv1_21;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_8;
    f32 temp_s7;
    f32 var_fa0;
    f32 var_fs0_7;
    f32 var_fs1;
    f32 temp_fv1_2;
    f32 var_fs1_2;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fs4;
    f32 var_fs5;
    f32 var_ft0_2;
    f32 var_ft1_2;
    f32 var_fv0;
    f32 var_fv0_10;
    f32 var_fv0_11;
    f32 var_fv0_15;
    f32 var_fv0_3;
    f32 var_fv0_8;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_5;
    f32 var_fv1_9;
    Link *temp_a0_2;
    Link *temp_v0_15;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_19;
    s32 temp_v0_8;
    s32 temp_v1_10;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 var_a3;
    u32 var_s0;
    s32 var_s6;
    s32 var_v1;
    s32 var_v1_10;
    u32 temp_a0;
    u32 var_s0_2;
    void **temp_a1;
    void *temp_s0;
    void *temp_s0_2;
    Slot *temp_s0_3;
    const Param *temp_s1;
    void *temp_s1_2;
    Xf *temp_s4;
    Xf *temp_v0_14;
    Emit *temp_v0_17;
    Emit *temp_v0_18;
    Xf *temp_v1_8;
    Emit *temp_v1_9;
    Vec *var_fp;

    if (!(arg0->f58 & 0x100)) {
        if (arg0->f8 != NULL) {
            temp_fv1 = arg0->f110;
            if (temp_fv1 != 0.0f) {
                temp_fv0 = temp_fv1 - arg0->f14;
                arg0->f114 = temp_fv0;
                if (temp_fv0 < 0.0f) {
                    arg0->f114 = 0.0f;
                }
            }
        }
        temp_t0 = arg0->f0;
        sp1FC = temp_t0;
        if (temp_t0 != 0) {
            if (arg0->f58 & 0x800) {
                if (arg0->f58 & 0x2000) {
                    func_801F5CF0(arg0);
                    temp_v0_2 = arg0->f9C;
                    temp_v0_2->f88 = (f32) (temp_v0_2->f88 * gHullScale);
                    temp_v0_3 = arg0->f9C;
                    temp_v0_3->f8C = (f32) (temp_v0_3->f8C * gHullScale);
                    temp_v0_4 = arg0->f9C;
                    temp_v0_4->f90 = (f32) (temp_v0_4->f90 * gHullScale);
                    arg0->f58 = (s32) (arg0->f58 & ~0x2000);
                    releaseObjectEffect(arg0, 1, 1);
                }
                updateVehicleDrive(arg0, arg0->f44, arg0->f4C);
                return;
            }
            if (arg0->f58 & 0x2000) {
                zeroVec3((u8 *) arg0->f9C + 0x94);
                zeroVec3((u8 *) arg0->f9C + 0xA0);
                temp_v0_5 = arg0->f9C;
                temp_v0_5->f88 = (f32) (temp_v0_5->f88 * sTimeLimitRate);
                temp_v0_6 = arg0->f9C;
                temp_v0_6->f8C = (f32) (temp_v0_6->f8C * sTimeLimitRate);
                temp_v0_7 = arg0->f9C;
                temp_v0_7->f90 = (f32) (temp_v0_7->f90 * sTimeLimitRate);
                onObjectParamChanged(arg0);
                arg0->f58 = (s32) (arg0->f58 & ~0x2000);
                notifyLinkedObject(arg0, 1, 1);
            }
            temp_ft2 = arg0->f54;
            var_fp = arg0->fAC;
            temp_s3 = arg0->f9C;
            temp_s1 = arg0->fA4;
            sp1E4 = arg0->fB0;
            temp_s4 = temp_s3->fE0;
            sp15C = (u8 *) arg0 + 0xC0;
            sp1F4 = arg0->f100;
            if (temp_ft2 > 0.0f) {
                temp_fv0_2 = temp_ft2 * 160.0f;
                sp204 = temp_fv0_2 + temp_s1->fD0;
                sp21C = temp_fv0_2 + temp_s1->fDC;
                sp20C = (2.0f * (temp_ft2 * temp_s1->fC4)) + temp_s1->fC4;
                sp214 = (2.0f * (temp_ft2 * temp_s1->fD4)) + temp_s1->fD4;
                if (arg0->f94 == 0) {
                    temp_fv0_3 = 2.0f * temp_ft2;
                    arg0->f118 = temp_fv0_3;
                    if (temp_fv0_3 > 1.0f) {
                        arg0->f118 = 1.0f;
                    }
                    arg0->f120 = (f32) arg0->f118;
                }
            } else {
                sp204 = temp_s1->fD0;
                sp20C = temp_s1->fC4;
                sp214 = temp_s1->fD4;
                sp21C = temp_s1->fDC;
                if (arg0->f94 == 0) {
                    arg0->f118 = 0.0f;
                    arg0->f120 = 0.0f;
                }
            }
            if (arg0->fA8 != (temp_s1->f24)) {
                temp_fv0_4 = temp_s1->f28;
                temp_fv1_2 = 2.0f * temp_fv0_4;
                arg0->fA8 = (temp_s1->f24);
                temp_s3->f4 = temp_fv0_4;
                temp_s3->f8 = (f32) (1.0f / temp_fv0_4);
                temp_s0 = (u8 *) temp_s3 + 0x10;
                setupScaledSplinePatch(temp_s0, arg0->fA0, temp_s1->f30, temp_s1->f34, temp_s1->f38, temp_fv1_2 * (1.0f - temp_s1->f2C), temp_fv1_2 * temp_s1->f2C);
                func_801EEA90((u8 *) temp_s3 + 0x34, temp_s0);
                arg0->f1A4 = arg0->f9C->f4 * temp_s1->f20C;
                arg0->f1A8 = 1.0f / arg0->f1A4;
                temp_s0_2 = (u8 *) arg0 + 0x180;
                setupScaledSplinePatch(temp_s0_2, arg0->fA0, temp_s1->f30 * temp_s1->f210, temp_s1->f34 * temp_s1->f214, temp_s1->f38 * temp_s1->f218, 2.0f * arg0->f1A4 * (1.0f - temp_s1->f2C), 2.0f * arg0->f1A4 * temp_s1->f2C);
                func_801EEA90((u8 *) arg0 + 0x15C, temp_s0_2);
                copyLinkedTargetBlock(arg0, temp_s1);
                if (D_8027E110 != -1) {
                    releaseActiveSlotTags();
                }
            }
            temp_t0_2 = arg0->f50;
            sp1EC = temp_t0_2;
            sp164 = arg0->f44;
            var_fs4 = arg0->f4C;
            if (temp_t0_2 == 0) {
                arg0->f80 = (s32) (arg0->f80 & 0xFFFBFFFF);
            }
            if (arg0->f208 == 2) {
                sp164 *= arg0->f218;
            }
            temp_v1_3 = arg0->f58;
            sp1EC &= -(arg0->f104 == 2);
            if (temp_v1_3 & 0xE0) {
                var_fs4 = 0.0f;
                sp1EC = 0;
                sp164 = 0.0f;
            }
            if (temp_v1_3 & 0x10) {
                var_fs4 = 0.0f;
                sp1EC = 0;
                sp164 = 0.0f;
                temp_s3->f0 |= 5;
            } else {
                temp_ft0_2 = temp_s1->f60;
                temp_s3->f0 &= ~5;
                if ((temp_ft0_2 != 0.0f) && !(arg0->f58 & 0x400)) {
                    sp164 = (temp_ft0_2 * sp164 * sp164 * sp164) + ((1.0f - temp_ft0_2) * sp164);
                }
            }
            if (arg0->f58 & 0x80) {
                var_fs4 = 0.0f;
                sp1EC = 0;
            }
            arg0->f84 = (s32) arg0->f80;
            temp_v0_8 = arg0->f80 & ~0x187E;
            arg0->f80 = temp_v0_8;
            if ((arg0->f60) != 0.0f) {
                if (arg0->f114 <= (arg0->f60)) {
                    if (arg0->f4C <= 0.1f) {
                    if (var_fs4 < 0.0f) {
                        var_fs4 = 0.0f;
                    }
                    arg0->f80 = (s32) (temp_v0_8 | 0x800);
                }
                } else {
                    arg0->f60 = 0.0f;
                }
            }
if (sp1EC != 0) {
 arg0->f80 = (s32) (arg0->f80 | 0x40);
 if (arg0->f74 != 2) {
                    temp_fv1_5 = temp_s1->f220 * sTimeLimitRate;
                    var_v1 = (u32) temp_fv1_5;
                    temp_a0 = arg0->f124;
                    if (temp_a0 >= (u32) var_v1) {
                        arg0->f80 = (s32) (arg0->f80 | 0x1000);
                    } else {
                        arg0->f124 = (u32) (temp_a0 + 1);
                    }
 } else {
 arg0->f124 = 0U;
 }
 } else {
 arg0->f124 = 0U;
 }
            mat3TransformVec3(sp110, (u8 *) temp_s4 + 0xC, (u8 *) temp_s3 + 0x94);
            temp_fv0_5 = temp_s1->fE0;
            arg0->f8C = 0.0f;
            temp_fs1 = sp204 + temp_fv0_5;
            sp1DC = sp21C + temp_fv0_5;
            temp_fv0_6 = func_8021476C((u8 *) temp_s3 + 0x88);
            sp1B4 = temp_fv0_6;
            if (temp_fv0_6 > 0.0f) {
                sp1BC = 1.0f / sp1B4;
            }
            sp120[0] = temp_s4->m[2][0];
            sp120[1] = temp_s4->m[2][2];
            vec2Normalize(sp120);
            sp128[3] = sp120[0];
            sp128[2] = -sp120[1];
            sp128[0] = temp_s3->f88;
            sp128[1] = temp_s3->f90;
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
            arg0->f78 = temp_ft2_2;
            if (temp_ft5 > 1.0f) {
                sp1AC = 1.0f;
            }
            sp1C4 = ((temp_s4->m[2][0] * temp_s3->f88) + (temp_s4->m[2][1] * temp_s3->f8C) + (temp_s4->m[2][2] * temp_s3->f90));
            var_fv1 = sp1C4;
            if (!(((temp_s4->m[2][0] * temp_s3->f88) + (temp_s4->m[2][1] * temp_s3->f8C) + (temp_s4->m[2][2] * temp_s3->f90)) >= 0.0f)) {
                var_fv1 = -var_fv1;
            }
            temp_fv1_6 = var_fv1 / (temp_fs1 * 1.4666667f);
            sp1CC = temp_fv1_6;
            if (temp_fv1_6 > 1.0f) {
                sp1CC = 1.0f;
            }
            if (arg0->fBC != 0) {
                if (temp_ft2_2 < (temp_s1->f15C * 0.8f)) {
                    arg0->fBC = 0;
                }
            } else if ((temp_s1->f15C * 1.2f) < temp_ft2_2) {
                arg0->fBC = 1;
            }
            sp1D4 = 0.0f;
            if (arg0->fBC != 0) {
                sp1D4 = 1.0f;
            }
            if (atan2Angle16(temp_s4->m[0][1], temp_s4->m[1][1]) <= 0x7FFF) {
                arg0->f6C = atan2Angle16(temp_s4->m[0][1], temp_s4->m[1][1]);
            } else {
                arg0->f6C = (s32) (atan2Angle16(temp_s4->m[0][1], temp_s4->m[1][1]) + 0xFFFF0000);
            }
            if (atan2Angle16(-temp_s4->m[2][1], temp_s4->m[1][1]) <= 0x7FFF) {
                arg0->f70 = atan2Angle16(-temp_s4->m[2][1], temp_s4->m[1][1]);
            } else {
                arg0->f70 = (s32) (atan2Angle16(-temp_s4->m[2][1], temp_s4->m[1][1]) + 0xFFFF0000);
            }
            arg0->f68 = atan2Angle16(temp_s4->m[2][0], temp_s4->m[2][2]);
            arg0->f88 = safeSqrt(1.0f - ((temp_s4->m[2][1]) * (temp_s4->m[2][1])));
            temp_ft0_3 = temp_s1->fB4;
            if ((temp_ft0_3 != 0.0f) && (temp_v1_4 = arg0->f70, (((u32) (temp_v1_4 + 0x3FFF) < 0x3FFFU) != 0))) {
                var_fs0_7 = (f32) temp_v1_4 * -0.000061035156f;
                b4 = 1.0f - temp_ft0_3;
                var_fs0_7 = (var_fs0_7 * b4) + (1.0f - var_fs0_7);
                sp174 = var_fs0_7 * temp_s1->f8C;
                sp17C = var_fs0_7 * temp_s1->fAC;
                sp184 = var_fs0_7 * temp_s1->f9C;
            } else {
                sp174 = temp_s1->f8C;
                sp17C = temp_s1->fAC;
                sp184 = temp_s1->f9C;
            }
            temp_fa1 = arg0->f54;
            if (temp_fa1 == 0.0f) {
                sp18C = temp_s1->f84;
                sp194 = temp_s1->fA4;
                sp19C = temp_s1->f94;
            } else {
                var_fs0_7 = (temp_s1->fB8 * 0.01f) + 1.0f;
                sp18C = (temp_fa1 * ((temp_s1->f84) * var_fs0_7)) + ((1.0f - temp_fa1) * (temp_s1->f84));
                sp194 = (temp_fa1 * ((temp_s1->fA4) * var_fs0_7)) + ((1.0f - temp_fa1) * (temp_s1->fA4));
                sp19C = (temp_fa1 * ((temp_s1->f94) * var_fs0_7)) + ((1.0f - temp_fa1) * (temp_s1->f94));
            }
            temp_a1 = arg0->f8;
            if (temp_a1 != NULL) {
                blendEdgeNormal(sp148, temp_a1, arg0->fC);
                sp16C = (sp148[0] * sp120[0]) + (sp148[1] * sp120[1]);
            } else {
                initS32Pair(sp148, 1.0f, 0.0f);
                sp16C = 0.0f;
            }
            sp140[0] = temp_s3->f88;
            sp140[1] = temp_s3->f90;
            var_fv0 = vec2LengthSafe(sp140);
            temp_fv0_9 = var_fv0 * temp_s1->f50;
            var_fv1_2 = temp_s1->f54;
            gSurfaceHeightOffset = temp_fv0_9;
            if ((temp_fv0_9 < var_fv1_2) || (var_fv1_2 = temp_s1->f58, (var_fv1_2 < temp_fv0_9))) {
                gSurfaceHeightOffset = var_fv1_2;
            }
            temp_s3->f6C = 0.0f;
            temp_s3->f64 = 0.0f;
            var_fs3 = temp_s3->f6C;
            temp_s3->f68 = (f32) temp_s1->f1A8;
            sp70[2] = var_fs3;
            sp70[1] = var_fs3;
            sp70[0] = var_fs3;
            localToWorldPoint(sp80, sp70, temp_s4);
            var_fs5 = var_fs3;
            if (testCircleBoundsCollision(sp1FC, sp80[0], sp80[2], arg0->fB8) == 2) {
                var_s6 = sp1FC;
                sp224 = 0;
            } else {
                sp224 = 1;
            }
            var_fs1 = 4.0f;
            if (arg0->f94 == 0) {
                var_fs1 = 1.0f;
            }
            for (var_s0 = 0; (f32) var_s0 < ((f32) sp1E4 / var_fs1); var_s0++, var_fp += (s32) var_fs1) {
                { f32 zz_x = var_fp->f0, zz_y = var_fp->f4, zz_z = var_fp->f8;
                sp70[0] = zz_x;
                sp70[1] = zz_y;
                sp70[2] = zz_z; }
                localToWorldPoint(sp80, sp70, temp_s4);
                if (sp224 != 0) {
                    var_s6 = findCellAtPoint(sp1FC, sp80[0], sp80[2]);
                }
                if (var_s6 != 0) {
                    depth = (gSurfaceHeightOffset + sampleSurfaceHeight(var_s6, sp80[0], sp80[2])) - sp80[1];
                    if (!(depth <= 0.0f)) {
                        func_8021F4E8(sp90, var_s6, sp80[0], sp80[2]);
                        depth = depth * sp90[1];
                        var_fs3 += var_fs1;
                        if (depth > 0.0f) {
                            var_fs5 += depth;
                        }
                        if (arg0->f74 != 2) {
                            if (depth < temp_s1->f48) {
                                depth = temp_s1->f48;
                            } else if (temp_s1->f4C < depth) {
                                depth = temp_s1->f4C;
                            }
                            vec3Scale(spA0, sp90, temp_s1->f44 * var_fs1 * depth * safeSqrt(depth));
                            applyImpulseAtPoint(temp_s3, sp80, spA0);
                            computeBodyPointVelocity(spC0, temp_s3, sp70);
                            temp_ft1_7 = (spC0[0] * sp90[0]) + (spC0[1] * sp90[1]) + (spC0[2] * sp90[2]);
                            if (temp_ft1_7 < 0.0f) {
temp_ft1_7 = temp_ft1_7 * temp_ft1_7 * temp_s1->f16C * var_fs1;
if (temp_ft1_7 < temp_s1->f170 * var_fs1) {
 temp_ft1_7 = temp_s1->f170 * var_fs1;
 } else if (temp_s1->f174 * var_fs1 < temp_ft1_7) {
 temp_ft1_7 = temp_s1->f174 * var_fs1;
 }
                                var_ft1_2 = temp_ft1_7 * sp90[1];
                                sp100[0] = 0.0f;
                                sp100[2] = 0.0f;
                                sp100[1] = var_ft1_2;
                                applyImpulseAtPoint(temp_s3, sp80, sp100);
                            } else
                            if (arg0->f158 == 0) {
temp_ft1_7 = temp_ft1_7 * temp_s1->f160 * var_fs1;
if (temp_ft1_7 < temp_s1->f164 * var_fs1) {
 temp_ft1_7 = temp_s1->f164 * var_fs1;
 } else if (temp_s1->f168 * var_fs1 < temp_ft1_7) {
 temp_ft1_7 = temp_s1->f168 * var_fs1;
 }
                                temp_ft1_7 = -temp_ft1_7;
                                var_ft1_2 = temp_ft1_7 * sp90[1];
                                sp100[0] = 0.0f;
                                sp100[2] = 0.0f;
                                sp100[1] = var_ft1_2;
                                applyImpulseAtPoint(temp_s3, sp80, sp100);
                            }
                            var_fs0_7 = (temp_s4->m[1][0] * sp90[0]) + (temp_s4->m[1][1] * sp90[1]) + (temp_s4->m[1][2] * sp90[2]);
                            var_fs0_7 = (var_fs0_7 >= 0.0f) ? (1.0f - var_fs0_7) : (var_fs0_7 + 1.0f);
                            temp_ft0_5 = temp_s1->f1A4;
                            if (temp_ft0_5 < var_fs0_7) {
                                if (temp_ft0_5 != 0.0f) {
                                    var_fs0_7 = (var_fs0_7 - temp_ft0_5) / (1.0f - temp_ft0_5);
                                }
                                                                getBodyPointVelocity(spB0, temp_s3, sp70);
                                var_fs0_7 = var_fs0_7 * (temp_s1->f19C * safeSqrt((spC0[0] * spC0[0]) + (spC0[2] * spC0[2])));
                                temp_ft0_6 = temp_s1->f1A0;
                                if (temp_ft0_6 != -1.0f) {
                                 if (temp_ft0_6 < var_fs0_7) {
 var_fs0_7 = temp_ft0_6;
 }
                                }
                                if (spB0[1] >= 0.0f) {
                                    var_fs0_7 = -var_fs0_7;
                                }
                                spF0[0] = 0.0f;
                                spF0[1] = var_fs0_7;
                                spF0[2] = 0.0f;
                                accumulateRotatedOffsets(temp_s3, sp70, spF0);
                            }
                        }
                    }
                }
            }
            temp_fv1_8 = arg0->fB4;
            temp_s7 = var_fs5 * temp_fv1_8;
            temp_fs5 = var_fs3 * temp_fv1_8;
            if (var_fs3 == 0.0f) {
                arg0->f80 |= 2;
            } else {
                arg0->f80 |= 4;
                if (((f32) sp1E4 * 0.5f) <= var_fs3) {
                    arg0->f80 |= 8;
                    if (var_fs3 == (f32) sp1E4) {
                        arg0->f80 |= 0x10;
                    }
                }
            }
            if ((temp_s4->m[1][1] >= 0.3f) || (arg0->f74 == 2)) {
                arg0->fF8 = (s32) D_8027E118;
            } else {
                if ((arg0->fF8 == 0) || (--arg0->fF8 == 0)) {
                    arg0->f80 = (s32) (arg0->f80 | 0x20);
                }
            }
            temp_v1_6 = arg0->f80;
            if (temp_v1_6 & 4) {
                arg0->f80 = (s32) (temp_v1_6 & ~0x100);
            }
            if (sp1FC != 0) {
                var_fs0_7 = (gSurfaceHeightOffset + sampleSurfaceHeight(sp1FC, temp_s4->f0, temp_s4->f8)) - temp_s4->f4;
                if (temp_s1->f158 < var_fs0_7) {
                    if (temp_s3->f8C < 0.0f) {
                        temp_s3->f8C = 0.1f;
                        zeroVec3((u8 *) temp_s3 + 0x94);
                        zeroVec3((u8 *) temp_s3 + 0xA0);
                    }
                } else {
                    if (((temp_s7 == 0.0f) & (var_fs0_7 < -50.0f)) && (sp1C4 > 0.0f)) {
                                                if ((u32) (arg0->f74 - 1) >= 2U) {
                            if (((sp1EC == 0) | (var_fs4 >= 0.0f)) != 0) {
                                arg0->f74 = 1;
                            }
                        }
                    }
                }
            }
            if (((((temp_s7 > 0.0f) | (sp1C4 <= 0.0f)) != 0) || (arg0->f80 & 0x80)) && (arg0->f74 == 1)) {
                arg0->f74 = 0;
            }
            if ((arg0->f74 != 2) & (temp_fs5 != 0.0f)) {
                spF0[1] = 0.0f;
                mat3TransformVec3(spB0, (u8 *) temp_s3->fE0 + 0xC, (u8 *) temp_s3 + 0x88);
                if (temp_s4->m[1][1] >= 0.0f) {
                    temp_fv0_10 = 1.0f - sp1D4;
                    var_fa0 = (sp1D4 * temp_s1->f178) + (temp_fv0_10 * temp_s1->f184);
                    var_fs1_2 = (sp1D4 * temp_s1->f17C) + (temp_fv0_10 * temp_s1->f188);
                    var_fs2 = (sp1D4 * temp_s1->f180) + (temp_fv0_10 * temp_s1->f18C);
                } else {
                    var_fa0 = temp_fs5 * temp_s1->f184;
                    var_fs1_2 = temp_fs5 * temp_s1->f188;
                    var_fs2 = temp_fs5 * temp_s1->f18C;
                }
                temp_ft0_7 = temp_s1->f190;
                var_fs0_7 = spB0[0] * var_fa0;
                if (temp_ft0_7 != -1.0f) {
                    if (var_fs0_7 >= 0.0f) {
                        if (temp_ft0_7 < var_fs0_7) {
                            var_fs0_7 = temp_ft0_7;
                        }
                    } else {
                        if (var_fs0_7 < -temp_ft0_7) {
                            var_fs0_7 = -temp_ft0_7;
                        }
                    }
                }
                spF0[2] = 0.0f;
                spF0[0] = -var_fs0_7;
                moveByLocalOffset(temp_s3, spF0);
                spF0[0] = 0.0f;
                if (spB0[2] > 0.0f) {
                    var_fs0_7 = spB0[2] * var_fs1_2;
                    if (((temp_s1->f194) != -1.0f) && ((temp_s1->f194) < var_fs0_7)) {
                        var_fs0_7 = (temp_s1->f194);
                    }
                    spF0[2] = -var_fs0_7;
                    moveByLocalOffset(temp_s3, spF0);
                }
                if (spB0[2] < 0.0f) {
                    var_fs0_7 = -spB0[2] * var_fs2;
                    if (((temp_s1->f198) != -1.0f) && ((temp_s1->f198) < var_fs0_7)) {
                        var_fs0_7 = (temp_s1->f198);
                    }
                    spF0[2] = var_fs0_7;
                    moveByLocalOffset(temp_s3, spF0);
                }
            }
            if ((arg0->f74 != 2) & (temp_fs5 != 0.0f)) {
                sp70[0] = 0.0f;
                sp70[1] = 0.0f;
                sp70[2] = 0.0f;
                localToWorldPoint(sp80, sp70, temp_s4);
                var_s6 = findCellAtPoint(sp1FC, sp80[0], sp80[2]);
                if (var_s6 != 0) {
                    temp_fv1_10 = temp_s1->f5C * temp_fs5 * func_80215B30(sp100, var_s6, sp80[0], sp80[2]);
                    sp100[0] *= temp_fv1_10;
                    sp100[1] *= temp_fv1_10;
                    sp100[2] *= temp_fv1_10;
                    applyImpulseAtPoint(temp_s3, sp80, sp100);
                }
            }
            if (arg0->f74 != 2) {
                if ((arg0->f80 & 0x82) == 0x82) {
                    if ((sp1B4 <= (sp204 * 0.36666667f)) && (temp_s4->m[1][1] > 0.6f)) {
                        if (sp1B4 <= 1.4666667f) {
                            var_fs0_7 = var_fs4 * sp20C * 0.3f;
                        } else {
                            var_fs0_7 = var_fs4 * sp20C * 0.3f * sp1BC;
                        }
                        sp100[1] = 0.0f;
                        sp100[0] = sp120[0] * var_fs0_7;
                        sp100[2] = sp120[1] * var_fs0_7;
                        addVec3fInPlace(temp_s3, sp100);
                    }
                } else {
                    sp70[2] = temp_s1->f88;
                    sp70[0] = 0.0f;
                    sp70[1] = sp18C;
                    if (probeSurfaceDepth(NULL, sp70, temp_s4, sp1FC) != 0) {
                        sp70[0] = 0.0f;
                        sp70[1] = sp174;
                        sp70[2] = temp_s1->f90;
                        getBodyPointVelocity(spB0, temp_s3, sp70);
                        var_fs0_7 = sp204;
                        temp_ft1_7 = 0.0f;
                        if (sp1EC != 0) {
                            var_fs0_7 = sp21C;
                        }
                        var_fs0_7 += arg0->f8C * temp_s1->fE0;
                        if (sp1A4 <= (var_fs0_7 * 1.4666667f)) {
                            temp_ft1_7 = var_fs4;
                        }
                        if (temp_ft1_7 != 0.0f) {
                            if (temp_ft1_7 >= 0.0f) {
                                var_fs0_7 = temp_s1->fC8;
                            } else {
                                var_fs0_7 = temp_s1->fCC;
                            }
                            var_fv1_5 = var_fs0_7;
                            if ((temp_ft1_7 * sp1C4) >= 0.0f) {
                                var_fv1_5 = spB0[2];
                                if (!(var_fv1_5 >= 0.0f)) {
                                    var_fv1_5 = -var_fv1_5;
                                }
                                if (var_fv1_5 < var_fs0_7) {
                                    var_fv1_5 = var_fs0_7;
                                }
                            }
                            spF0[0] = 0.0f;
                            spF0[1] = 0.0f;
                            spF0[2] = (sp20C * temp_ft1_7) / var_fv1_5;
                            accumulateRotatedOffsets(temp_s3, sp70, spF0);
                        }
                    }
                }
                if (arg0->f74 != 2) {
                    sp70[2] = temp_s1->fA8;
                    sp70[0] = 0.0f;
                    sp70[1] = sp194;
                    if (probeSurfaceDepth(&sp150, sp70, temp_s4, sp1FC) != 0) {
                        temp_fs0_8 = ((sp1AC * temp_s1->f68) + ((1.0f - sp1AC) * temp_s1->f64));                         if (sp1C4 >= 0.0f) {                             var_fv0_8 = sp164 * sp1A4 * 0.0000035f * temp_fs0_8;                         } else {                             var_fv0_8 = -sp164 * sp1A4 * 0.0000035f * temp_fs0_8;                         }                         func_801EEEB8(&sp20[0][0], (u8 *) temp_s3->fE0 + 0xC, (u8 *) temp_s3 + 0x34);
                        func_801EECA8(&sp48[0][0], &sp20[0][0], (u8 *) temp_s3->fE0 + 0xC);
                        sp100[0] = 0.0f;
                        sp100[1] = (sp20[1][1] * var_fv0_8) - temp_s3->fA4;
                        sp100[2] = 0.0f;
                        temp_ft0_9 = temp_s1->f80;
                        if ((temp_ft0_9 != 0.0f) && (arg0->f58 & 0x8000) && (arg0->f8 != NULL) && (sp100[0] <= sp16C)) {
                            temp_fs0_9 = (temp_ft0_9 * sp16C) + (1.0f - temp_ft0_9);
                            rotateVec2Clockwise(sp148);
                            if ((((sp148[0] * sp120[0]) + (sp148[1] * sp120[1])) * sp100[1]) >= 0.0f) {
                                var_fs0_7 = temp_fs0_9 * temp_fs0_9;
                                var_fs0_7 = var_fs0_7 * var_fs0_7;
                                sp100[1] *= var_fs0_7 * var_fs0_7;
                            }
                        }
                        temp_fv1_11 = temp_s1->fB0;
                        if (temp_fv1_11 != 0.0f) {
                            sp70[0] = 0.0f;
                            sp70[2] = temp_fv1_11;
                            spF0[1] = 0.0f;
                            spF0[2] = 0.0f;
                            sp70[1] = sp17C;
                            spF0[0] = sp100[1] / temp_fv1_11;
                            accumulateRotatedOffsets(temp_s3, sp70, spF0);
                        } else {
                            advanceMotionPosition(temp_s3, sp100);
                        }
                        temp_ft0_10 = temp_s1->f7C;
                        if ((temp_ft0_10 != 0.0f) && ((u32) (arg0->f6C + 0xFFF) < 0x1FFFU)) {
                            spF0[0] = 0.0f;
                            spF0[1] = 0.0f;
                            spF0[2] = -sp164 * var_fs4 * temp_ft0_10;
                            addRotatedOffsetToPos(temp_s3, spF0);
                        }
                    }
                    if (arg0->f74 != 2) {
                        sp70[0] = 0.0f;
                        sp70[2] = 0.0f;
                        sp70[1] = sp19C;
                        if (probeSurfaceDepth(NULL, sp70, temp_s4, sp1FC) != 0) {
                            sp70[0] = 0.0f;
                            sp70[2] = 0.0f;
                            sp70[1] = sp184;
                            getBodyPointVelocity(spB0, temp_s3, sp70);
                            spF0[0] = -temp_s1->f6C * spB0[0];
                            spF0[1] = 0.0f;
                            spF0[2] = 0.0f;
                            accumulateRotatedOffsets(temp_s3, sp70, spF0);
                            var_fs0_7 = spF0[0];
                            if (!(var_fs0_7 >= 0.0f)) {
                                var_fs0_7 = -var_fs0_7;
                            }
                            if (((temp_s1->f78) != -1.0f) && ((temp_s1->f78) < var_fs0_7)) {
                                var_fs0_7 = (temp_s1->f78);
                            }
                            spF0[2] = var_fs0_7 * temp_s1->f74;
                            spF0[0] = 0.0f;
                            spF0[1] = 0.0f;
                            moveByLocalOffset(temp_s3, spF0);
                        }
                        if ((arg0->f74 != 2) && !(arg0->f58 & 2)) {
                                                        if (arg0->f14C == 0) {
                                if ((sp1EC == 0) & (var_fs4 >= 0.8f)) {
                                    arg0->f14C = 1;
                                    arg0->f150 = 0U;
                                }
                            }
                            if (arg0->f14C == 1) {
                                if ((var_fs4 < 0.8f) && (arg0->f150 == 0)) {
                                    arg0->f150 = (u32) gSineIndex;
                                }
                                if (sp1EC == 0) {
                                    if (var_fs4 < 0.0f) {
                                        temp_v0_12 = gSineIndex - arg0->f150;
                                        temp_fv0_12 = (f32) (u32) temp_v0_12;
                                        arg0->f154 = temp_fv0_12;
                                        if (temp_fv0_12 <= 10.0f) {
                                            if (temp_fv0_12 > 10.0f) {
                                                arg0->f154 = 10.0f;
                                            }
                                            temp_ft0_11 = 1.0f - (arg0->f154 * 0.1f);
                                            temp_ft0_11 = temp_ft0_11 + ((1.0f - temp_ft0_11) * 0.5f);
                                            arg0->f154 = temp_ft0_11;
                                            arg0->f154 = (f32) (temp_ft0_11 * (temp_s1->f28 * temp_s1->fE4 * 0.00005f));
                                            arg0->f150 = (u32) gSineIndex;
                                            arg0->f14C = 2;
                                        } else {
                                            goto block_280;
                                        }
                                    }
                                } else {
block_280:
                                    arg0->f14C = 0;
                                }
                            }
                            if (arg0->f14C == 2) {
                                if ((var_fs4 < 0.0f) && ((u32) (gSineIndex - arg0->f150) < 0x1EU)) {
                                    if (sp1EC != 0) {
                                        arg0->f150 = (u32) gSineIndex;
                                        arg0->f14C = 3;
                                    }
                                } else {
                                    arg0->f14C = 0;
                                }
                            }
                            if (arg0->f14C == 3) {
                                if (((var_fs4 < 0.0f) & (sp1EC != 0)) && ((u32) (gSineIndex - arg0->f150) < 0x10U)) {
                                    if ((sp1CC >= 0.4f) && (temp_s4->m[1][1] >= 0.2f) && (arg0->f80 & 4)) {
                                        arg0->f14C = 4;
                                        arg0->f158 = 4;
                                        temp_s3->f8C = 0.0f;
                                    }
                                } else {
                                    arg0->f14C = 0;
                                }
                            }
                            if (arg0->f14C == 4) {
                                if (((var_fs4 <= 0.0f) & (sp1EC != 0)) && (temp_s4->m[1][1] >= 0.2f)) {
                                    temp_v0_13 = arg0->f158;
                                    if (temp_v0_13 != 0) {
                                        arg0->f158 = (s32) (temp_v0_13 - 1);
                                        if ((temp_s4->m[2][1]) <= temp_s1->fEC) {
                                            if ((temp_s4->m[2][1]) < 0.0f) {
                                                var_fs0_7 = 1.0f;
                                            } else {
                                                var_fs0_7 = 1.0f - (temp_s4->m[2][1]);
                                            }
                                            spF0[0] = -temp_s1->fE8 * var_fs0_7;
                                            spF0[1] = 0.0f;
                                            spF0[2] = 0.0f;
                                            addRotatedOffsetToPos(temp_s3, spF0);
                                        }
                                        sp100[0] = 0.0f;
                                        sp100[1] = arg0->f154;
                                        sp100[2] = 0.0f;
                                        addVec3fInPlace(temp_s3, sp100);
                                    }
                                } else {
                                    arg0->f14C = 0;
                                }
                            }
                        } else {
                            arg0->f14C = 0;
                        }
                    } else {
                        arg0->f14C = 0;
                    }
                } else {
                    arg0->f14C = 0;
                }
            } else {
                arg0->f14C = 0;
            }
            if (arg0->f14C != 4) {
                arg0->f158 = 0;
            }
            if (arg0->f74 != 2) {
                if (!(arg0->f58 & 1)) {
                    if (arg0->f14C != 4) {
 if (sp1EC != 0) {
 if (sp1C4 < (sp1DC * 1.4666667f)) {
                        if (sp1C4 < 0.0f) {
                            var_fs0_7 = temp_s1->fD8;
                        } else {
                            var_fs0_7 = (sp1C4 < temp_s1->fD8) ? temp_s1->fD8 : sp1C4;
                        }
                        spF0[0] = 0.0f;
                        spF0[1] = 0.0f;
                        spF0[2] = (sp214 * arg0->f88) / var_fs0_7;
                        moveByLocalOffset(temp_s3, spF0);
                    }
 }
 }
                }
                if ((arg0->f74 != 2) && ((arg0->f80 & 0x80) || (!(arg0->f58 & 8) && (arg0->f74 == 1)))) {
                    if ((sp164 * temp_s3->f98) >= 0.0f) {
                        var_fs0_7 = temp_s3->f98;
                        if (!(var_fs0_7 >= 0.0f)) {
                            var_fs0_7 = -var_fs0_7;
                        }
                        temp_fv0_14 = temp_s1->f208;
                        if (var_fs0_7 < temp_fv0_14) {
                            var_fs0_7 = temp_fv0_14;
                        }
                    } else {
                        var_fs0_7 = temp_s1->f208;
                    }
                    sp100[1] = (sp164 * temp_s1->f204 * sp1AC) / var_fs0_7;
                    sp100[0] = 0.0f;
                    sp100[2] = 0.0f;
                    advanceMotionPosition(temp_s3, sp100);
                }
            }
            if (arg0->f80 & 4) {
                arg0->f128 = 1.0f;
            }
            sp100[0] = 0.0f;
            sp100[2] = 0.0f;
            temp_ft1_5 = arg0->f128;
            sp100[1] = (temp_ft1_5 == 1.0f) ? (-temp_s1->f40 * temp_s1->f28) : (-temp_s1->f28 * temp_s1->f40 * (temp_ft1_5 + ((1.0f - temp_ft1_5) * 0.5f)));
            addVec3fInPlace(temp_s3, sp100);
            if (temp_s4->m[1][1] > 0.0f) {
                if (arg0->f14C == 4) {
                    temp_s3->f6C = 1.0f;
                } else {
                    if ((sp110[2] * (temp_s4->m[0][1])) >= 0.0f) {
                        temp_ft1_7 = (temp_fs5 * temp_s1->f14C) + ((1.0f - temp_fs5) * temp_s1->f148);
                        temp_ft1_7 = arg0->f120 + ((1.0f - arg0->f120) * temp_ft1_7);
                        if ((temp_s4->m[0][1]) >= 0.0f) {
                            var_fv0_10 = temp_ft1_7 * (temp_s4->m[0][1]);
                        } else {
                            var_fv0_10 = temp_ft1_7 * -(temp_s4->m[0][1]);
                        }
                        temp_s3->f6C = var_fv0_10;
                    }
                }
                if ((sp110[0] * (temp_s4->m[2][1])) <= 0.0f) {
                    temp_ft1_7 = (temp_fs5 * temp_s1->f154) + ((1.0f - temp_fs5) * temp_s1->f150);
                        temp_ft1_7 = arg0->f118 + ((1.0f - arg0->f118) * temp_ft1_7);
                    if ((temp_s4->m[2][1]) >= 0.0f) {
                        var_fv0_11 = temp_ft1_7 * (temp_s4->m[2][1]);
                    } else {
                        var_fv0_11 = temp_ft1_7 * -(temp_s4->m[2][1]);
                    }
                    temp_s3->f64 = var_fv0_11;
                }
            }
            var_fv0_3 = var_fs4;
            if (arg0->f58 & 0x10) {
                var_fv0_3 = arg0->f4C;
            }
            var_fv0_3 = var_fv0_3 >= 0.0f ? var_fv0_3 : -var_fv0_3;
            sp70[0] = 0.0f;
            sp70[1] = temp_s1->fBC;
            sp70[2] = temp_s1->fC0;
            if (probeSurfaceDepth(&sp154, sp70, temp_s4, sp1FC) != 0) {
                var_fs0_7 = 1.0f;
                if (sp1EC == 0) {
                    var_fs0_7 = temp_s1->f12C;
                }
                var_fs0_7 = ((var_fv0_3 + (sp1CC * var_fs0_7)) * 0.5f * (1.0f - temp_s1->f128)) - arg0->f7C;
                if (var_fs0_7 >= 0.0f) {
                    arg0->f7C += var_fs0_7 * 0.06f;
                } else {
                    arg0->f7C += var_fs0_7 * 0.2f;
                }
            } else {
                arg0->f7C += (var_fv0_3 - arg0->f7C) * 0.2f;
            }
            if (arg0->f7C < 0.0f) {
                arg0->f7C = 0.0f;
            }
            if (!(arg0->f58 & 0x200)) {
                temp_s0_3 = arg0->f100->f10;
                if ((temp_s0_3 != NULL) && (temp_s0_3->f0 & 1)) {
                    var_a3 = (u32) (safeSqrt(arg0->f7C) * 255.0f * temp_s1->f120);
                    requestSlotUpdate(temp_s0_3->f4, 0, (u32) (temp_s1->f11C * 255.0f * arg0->f140), var_a3, (u32) (temp_s1->f124 * 255.0f));
                }
                if (sp1EC != 0) {
                    if (D_8027E114 != 2) {
                        applyObjectMode(arg0, 2);
                    }
                    var_v1 = arg0->f80;
                    if (!(var_v1 & 0x40000)) {
                        temp_a0_2 = arg0->f100;
                        arg0->f80 = (s32) (var_v1 | 0x40000);
                        if (temp_a0_2 != NULL) {
                            temp_s0_3 = temp_a0_2->f10;
                            if ((temp_s0_3 != NULL) && (temp_s0_3->f0 & 1)) {
                                cv = (f64) (f32) D_802B61E0 / 10.0;
                                func_8020C7D4((s32) (cv * 200.0f), 0x14, temp_s0_3->f4);
                            }
                        }
                    }
                } else if (D_8027E114 == 2) {
                    applyObjectMode(arg0, 3);
                }
            }
            if ((arg0 != sActiveSlot) && (sActiveSlot != NULL) && !(arg0->f58 & 0x200)) {
                temp_v0_14 = sActiveSlot->f9C->fE0;
                temp_v1_8 = arg0->f9C->fE0;
                dx = temp_v0_14->f0 - temp_v1_8->f0;
                dz = temp_v0_14->f8 - temp_v1_8->f8;
                temp_fv1_18 = (dx * dx) + (dz * dz);
                if ((temp_fv1_18 <= 160000.0f) && ((temp_fv1_18 < D_8027E108) || (D_8027E108 == -1.0f))) {
                    D_8027E108 = temp_fv1_18;
                    D_8027E10C = arg0;
                }
            }
            if (!(arg0->f84 & 4) && (arg0->f80 & 4)) {
                if (arg0 == gCurrentMode) {
                    temp_fv1_19 = temp_s3->f8C;
                    if (temp_fv1_19 < -75.0f) {
                        var_ft0_2 = temp_fv1_19 * -0.002f;
                        if (var_ft0_2 > 1.0f) {
                            var_ft0_2 = 1.0f;
                        }
                        if (var_ft0_2 < 1.0f) {
 var_ft0_2 = (var_ft0_2 * 0.8f) + ((1.0f - var_ft0_2) * 0.25f);
 } else {
 var_ft0_2 = var_ft0_2 + ((1.0f - var_ft0_2) * 0.25f);
 }
                        if ((D_8027E0F4 * D_8027E0F8) < var_ft0_2) {
                            D_8027E0F4 = var_ft0_2;
                            D_8027E0F8 = 1.0f;
                        }
                    }
                }
                if ((arg0 == sActiveSlot) && !(arg0->f58 & 0x200)) {
                    if (temp_s3->f8C < -100.0f) {
                        temp_v0_15 = arg0->f100;
                        if (temp_v0_15 != NULL) {
                            temp_s0_3 = temp_v0_15->f10;
                            if ((temp_s0_3 != NULL) && (temp_s0_3->f0 & 1)) {
                                cv = (f64) (f32) D_802B61E4 / 10.0;
                                func_8020C7D4((s32) (cv * 300.0f), 0xA, temp_s0_3->f4);
                            }
                        }
                    }
                    if (temp_s3->f8C < -400.0f) {
                        startSoundEffect(0x10, 0xFF, 0x33, 3, 0x78);
                    } else if (temp_s3->f8C < -300.0f) {
                        startSoundEffect(0xF, 0xFF, 0x33, 3, 0x78);
                    } else if (temp_s3->f8C < -200.0f) {
                        startSoundEffect(0xE, 0xFF, 0x33, 3, 0x78);
                    } else if (temp_s3->f8C < -100.0f) {
                        startSoundEffect(0xD, 0xFF, 0x33, 3, 0x78);
                    }
                }
            }
            var_v1_10 = 0;
            if ((sp1EC == 0) && (temp_fv1_20 = arg0->f4C, !(temp_fv1_20 < 0.4f))) {
                var_fs0_7 = temp_fv1_20 - arg0->f144;
                var_fv1_9 = var_fs0_7;
                if (!(var_fs0_7 >= 0.0f)) {
                    var_fv1_9 = -var_fs0_7;
                }
                if (var_fv1_9 > 0.02f) {
                    goto block_447;
                }
            } else {
block_447:
                var_v1_10 = 1;
            }
            if (arg0->f58 & 0xF0) {
                var_v1_10 = 1;
            }
            if (var_v1_10 != 0) {
                arg0->f148 = (s32) D_802CA810;
            } else if (arg0->f148 != 0) {
                arg0->f148 -= 1;
            }
            if (arg0->f148 != 0) {
                arg0->f140 += 0.028f;
                if (arg0->f140 > 1.0f) {
                    arg0->f140 = 1.0f;
                }
            } else {
                arg0->f140 -= 0.012f;
                if (arg0->f140 < temp_s1->f130) {
                    arg0->f140 = temp_s1->f130;
                }
            }
            temp_fv1_21 = temp_s1->fF8;
            arg0->f144 = (f32) arg0->f4C;
            if (temp_fv1_21 < temp_s7) {
                temp_s7 = 1.0f;
            } else {
                temp_s7 = temp_s7 / temp_fv1_21;
            }
            temp_v0_17 = arg0->fFC;
            if (temp_v0_17 != NULL) {
                temp_v0_17->f34 = (f32) ((temp_s7 * 0.0f) + ((1.0f - temp_s7) * temp_s1->fFC));
                arg0->fFC->f20 = (s32) arg0->f68;
                arg0->fFC->f24 = (s32) arg0->f70;
                arg0->fFC->f28 = (s32) arg0->f6C;
                if (*sp1F4 & 3) {
                    temp_v1_9 = arg0->fFC;
                    temp_v1_9->f0 = (s32) (temp_v1_9->f0 | 1);
                } else {
                    temp_v0_18 = arg0->fFC;
                    temp_v0_18->f0 = (s32) (temp_v0_18->f0 & ~1);
                }
            }
            if (arg0->f74 == 2) {
                if ((arg0->f80 & 4) && (gSineIndex > arg0->f13C)) {
                    func_801FC16C(arg0, 0);
                }
            } else if (arg0->f80 & 4) {
                arg0->fC0 = (s32) (arg0->fC0 & ~2);
                if ((arg0->f80) & 0x2000) {
                    arg0->f80 = (s32) ((arg0->f80) & ~0x2000);
                    if (arg0->f58 & 0x10000) {
                        beginTimeLimit(arg0, 1.0f);
                    }
                }
            }
            if ((arg0->f8 != NULL) && (arg0->f74 != 2) && (arg0->f208 == 0) && !(arg0->f80 & 0x2000) && (isUpdateGateOpen() != 0)) {
                if ((arg0->f58 & 0x10000) && ((var_ft0_2 = temp_s1->f228) >= 0.0f) && (sp16C > 0.0f) && (arg0->f78 < 100.0f)) {
                    temp_fv0_18 = arg0->f238 + gHullScale;
                    arg0->f238 = temp_fv0_18;
                    if ((var_ft0_2 < temp_fv0_18) && (arg0->f80 & 0x80)) {
                        arg0->f238 = 0.0f;
                        beginTimeLimit(arg0, 1.0f);
                    }
                } else {
                    arg0->f238 = 0.0f;
                }
                if ((arg0->f58 & 0x20000) && (temp_ft1_8 = temp_s1->f224, (temp_ft1_8 >= 0.0f))) {
                    if (sp16C > 0.0f) {
                        arg0->f23C = 0.0f;
                    } else {
                        temp_fv0_19 = arg0->f23C + gHullScale;
                        arg0->f23C = temp_fv0_19;
                        if (temp_ft1_8 < temp_fv0_19) {
                            arg0->f23C = 0.0f;
                            beginTimeLimit(arg0, 1.5f);
                        }
                    }
                } else {
                    goto block_501;
                }
            } else {
                arg0->f238 = 0.0f;
block_501:
                arg0->f23C = 0.0f;
            }
            if (sp1A4 < 15.0f) {
                sp138[0] = sp120[0];
                sp138[1] = sp120[1];
            } else {
                if (sp1A4 < 37.5f) {
                    var_fs0_7 = (sp1A4 - 15.0f) * 0.044444446f;
                    var_fv0_15 = var_fs0_7 * 0.5f * var_fs0_7 * temp_s1->f1AC;
                } else if (sp1A4 < 60.0f) {
                    var_fs0_7 = (60.0f - sp1A4) * 0.044444446f;
                    var_fv0_15 = (1.0f - (var_fs0_7 * 0.5f * var_fs0_7)) * temp_s1->f1AC;
                } else {
                    var_fv0_15 = temp_s1->f1AC;
                }
                vec2Lerp(sp138, sp120, sp128, var_fv0_15);
            }
            func_80213C80(sp15C + 4, sp138, 0.0f, 1.0f);
            updateVehicleEffects(arg0);
            if (arg0->f240 < 0) {
                arg0->f244 = (s32) (arg0->f244 - 1);
            }
            temp_v1_10 = arg0->f240 * 2;
            arg0->f240 = temp_v1_10;
            if (arg0->f80 & 0x80) {
                arg0->f240 = (s32) (temp_v1_10 | 1);
                arg0->f244 = (s32) (arg0->f244 + 1);
            }
            temp_v0_19 = arg0->f244;
            if (temp_v0_19 == 0) {
                arg0->f248 = 0.0f;
            } else {
                arg0->f248 = (f32) (u32) temp_v0_19 * 0.03125f;
            }
            if (arg0->f74 != 2) {
                if (arg0->f208 != 0) {
                    func_801F9724(arg0);
                }
                integrateRigidBody(arg0->f9C, 1);
            } else {
                copyVec3Triple((u8 *) arg0 + 0x1AC, (u8 *) temp_s3->fE0 + 0xC);
                temp_s0_6 = (f32 *) ((u8 *) temp_s3 + 0xD0);
                arg0->f1DC = (f32) (arg0->f1DC + arg0->f200);
                arg0->f1EC = (f32) (arg0->f1EC + arg0->f204);
                composeAxisAngleQuat(temp_s0_6, (u8 *) arg0 + 0x1F0, (u8 *) arg0 + 0x1D0);
                temp_s1_2 = (u8 *) arg0 + 0x1E0;
                func_8020126C(temp_s1_2, temp_s0_6);
                rotateQuatByAxisAngle(temp_s0_6, temp_s1_2);
                var_s0_2 = 0;
                integrateRigidBody(arg0->f9C, 1);
                for (var_s0_2 = 0; var_s0_2 < 3; var_s0_2++) {
                    arg0->m1AC[var_s0_2][0] = temp_s3->fE0->m[var_s0_2][0] - arg0->m1AC[var_s0_2][0];
                    arg0->m1AC[var_s0_2][1] = temp_s3->fE0->m[var_s0_2][1] - arg0->m1AC[var_s0_2][1];
                    arg0->m1AC[var_s0_2][2] = temp_s3->fE0->m[var_s0_2][2] - arg0->m1AC[var_s0_2][2];
                }
            }
            updateObjectCell(arg0);
        }
    }
}
