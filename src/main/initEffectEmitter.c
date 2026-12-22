#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

M2C_UNK func_801F093C(s32);                         /* extern */
M2C_UNK initEffectEmitterBase(void *, void *, M2C_UNK);     /* extern */
extern s32 gViewportCount;

typedef struct {
    s32 m0;
    s32 m4;
    s16 m8;
    s16 mA;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    char pad24[0x30];
    f32 m54;
    char pad58[0x48];
    s32 mA0;
    char padA4[0x4];
    s32 mA8;
    s32 mAC;
} Rec_func_80221508_arg0;

/* Resets an effect emitter's state, initialises its sub-objects at +0x24 and +0x68, and sets its scale to 1.0. */ void * initEffectEmitter(void *emitter) {
    (((Rec_func_80221508_arg0 *) emitter)->m0) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->mC) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->m10) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->m14) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->m18) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->m1C) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->m20) = 0;
    func_801F093C(emitter + 0x24);
    (((Rec_func_80221508_arg0 *) emitter)->m54) = 1.0f;
    (((Rec_func_80221508_arg0 *) emitter)->mA0) = (s32) (gViewportCount - 2);
    initEffectEmitterBase(emitter + 0x68, emitter, 0);
    (((Rec_func_80221508_arg0 *) emitter)->mA8) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->mAC) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->m4) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->m8) = 0;
    (((Rec_func_80221508_arg0 *) emitter)->mA) = 0;
    return emitter;
}

