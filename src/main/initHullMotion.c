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

M2C_UNK vec4Copy(void *, s32);                 /* extern */
M2C_UNK copyVec3(void *, s32);                 /* extern */
extern f32 gHullScale;

typedef struct {
    char pad0[0x9C];
    void *m9C;
    char padA0[0x13C];
    s32 m1DC;
    char pad1E0[0xC];
    s32 m1EC;
    char pad1F0[0x10];
    f32 m200;
    f32 m204;
} Rec_func_801FC254_arg0;

/* Resets a hull's motion state, copying its base transform and centre vector and scaling the given velocity by the hull scale and rate. */ void initHullMotion(void *hull, f32 velX, f32 velY, f32 rate) {
    f32 spinScale;

    spinScale = gHullScale * 6.2831855f * rate;
    vec4Copy(hull + 0x1F0, (((Rec_func_801FC254_arg0 *) hull)->m9C) + 0xD0);
    copyVec3(hull + 0x1D0, M2C_FIELD((((Rec_func_801FC254_arg0 *) hull)->m9C), s32 *, 0xE0) + 0xC);
    (((Rec_func_801FC254_arg0 *) hull)->m1DC) = 0;
    (((Rec_func_801FC254_arg0 *) hull)->m1EC) = 0;
    (((Rec_func_801FC254_arg0 *) hull)->m200) = (f32) (velX * spinScale);
    (((Rec_func_801FC254_arg0 *) hull)->m204) = (f32) (velY * spinScale);
}

