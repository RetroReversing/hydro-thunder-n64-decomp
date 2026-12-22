#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

f32 * vec3Sub(f32 *, f32 *, f32 *); /* matched callee */
f32 * vec3Scale(f32 *, f32 *, f32); /* matched callee */
void resetEffectFlags(s32 *, s32, s32); /* matched callee */
M2C_UNK matrixToQuat(void *, f32 *);               /* extern */
M2C_UNK vec3Normalize(void *, M2C_UNK *);           /* extern */
M2C_UNK vec3Cross(M2C_UNK *, f32 *, f32 *);     /* extern */
extern f32 *D_8027E1F4;
extern f32 gHullScale;
extern M2C_UNK updateHullOffset;

typedef struct {
    void *m0;
    void *m4;
    char pad8[0x10];
    void *m18;
    void *m1C;
} Rec_func_801FB9D0_arg0;
typedef struct {
    s32 m0;
} Rec_func_801FB9D0_temp_v1;
typedef struct {
    char pad0[0x18];
    s32 m18;
    char pad1C[0x1C];
    f32 m38;
} Rec_func_801FB9D0_temp_v1_2;
typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x18];
    void *m30;
    f32 m34;
} Rec_func_801FB9D0_arg1;

/* Updates a spinning part: aims its spin axis from the source matrix, sets its spin rate from the source speed, and writes its orientation quaternion. */ void updateSpinPart(void *part, void *source) {
    f32 offsetDir[4];
    f32 sourceAxis[4];
    s32 spinAxis[4];
    f32 rateScale;
    f32 spinFactor;
    void *partState;
    void *emitter;

    M2C_FIELD((((Rec_func_801FB9D0_arg0 *) part)->m18), M2C_UNK **, 0xA8) = &updateHullOffset;
    resetEffectFlags((((Rec_func_801FB9D0_arg0 *) part)->m0), 1, 1);
    partState = (((Rec_func_801FB9D0_arg0 *) part)->m18);
    (((Rec_func_801FB9D0_temp_v1 *) partState)->m0) = (s32) ((((Rec_func_801FB9D0_temp_v1 *) partState)->m0) | 0xA00);
    emitter = (((Rec_func_801FB9D0_arg0 *) part)->m4);
    if (!((((Rec_func_801FB9D0_temp_v1_2 *) emitter)->m18) & 8)) {
        rateScale = 1.1f;
        (((Rec_func_801FB9D0_temp_v1_2 *) emitter)->m38) = (f32) (M2C_FIELD((((Rec_func_801FB9D0_arg1 *) source)->m14), f32 *, 0x88) * 1.1f);
        M2C_FIELD((((Rec_func_801FB9D0_arg0 *) part)->m4), f32 *, 0x3C) = 90.0f;
    } else {
        rateScale = 3.0f;
        (((Rec_func_801FB9D0_temp_v1_2 *) emitter)->m38) = (f32) (M2C_FIELD((((Rec_func_801FB9D0_arg1 *) source)->m14), f32 *, 0x88) * 3.0f);
        M2C_FIELD((((Rec_func_801FB9D0_arg0 *) part)->m4), f32 *, 0x3C) = 200.0f;
    }
    M2C_FIELD((((Rec_func_801FB9D0_arg0 *) part)->m4), f32 *, 0x40) = (f32) (M2C_FIELD((((Rec_func_801FB9D0_arg1 *) source)->m14), f32 *, 0x90) * rateScale);
    vec3Sub(offsetDir, D_8027E1F4, (((Rec_func_801FB9D0_arg0 *) part)->m1C));
    vec3Scale(sourceAxis, (((Rec_func_801FB9D0_arg1 *) source)->m30), 1.0f);
    vec3Cross(spinAxis, offsetDir, sourceAxis);
    vec3Normalize((((Rec_func_801FB9D0_arg0 *) part)->m4) + 0x44, spinAxis);
    spinFactor = (((Rec_func_801FB9D0_arg1 *) source)->m34) * 0.0033333334f;
    if (spinFactor > 1.0f) {
        spinFactor = 1.0f;
    }
    M2C_FIELD((((Rec_func_801FB9D0_arg0 *) part)->m4), f32 *, 0x50) = (f32) (spinFactor * 12.566371f * gHullScale);
    matrixToQuat((((Rec_func_801FB9D0_arg0 *) part)->m4) + 0x54, (((Rec_func_801FB9D0_arg0 *) part)->m1C) + 0xC);
}

