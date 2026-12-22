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

M2C_UNK getLocalCameraParams(f32 *, M2C_UNK, f32 *);       /* extern */
M2C_UNK setRotationFromSine(s32, s32);                    /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
extern s32 gSineIndex;

typedef struct {
    char pad0[0x24];
    f32 m24;
    char pad28[0x4];
    f32 m2C;
} Rec_func_801BC634_arg0;

/* Copies the local camera's X and Z parameters into the object, sets its rotation from the current sine index, then updates its transform. */ void syncObjectToLocalCamera(void *obj) {
    f32 camX;
    f32 camZ;

    getLocalCameraParams(&camX, 0, &camZ);
    (((Rec_func_801BC634_arg0 *) obj)->m24) = camX;
    (((Rec_func_801BC634_arg0 *) obj)->m2C) = camZ;
    setRotationFromSine(obj + 0x24, gSineIndex << 7);
    func_802217C0(obj, 0);
}

