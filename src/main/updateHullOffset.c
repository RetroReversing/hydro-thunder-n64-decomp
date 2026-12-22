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

M2C_UNK func_8020116C(void *, s32);                 /* extern */
M2C_UNK rotateQuatByAxisAngle(s32, s32);                    /* extern */
M2C_UNK vec3Scale(M2C_UNK *, s32, f32);         /* extern */
M2C_UNK vec3Add(void *, M2C_UNK *);           /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
extern f32 gHullScale;

/* Updates the hull's position and orientation from its offset state, scales the offset by gHullScale, and lowers the hull's height by 100 scaled units. */ void updateHullOffset(void *object) {
    u8 scaledOffset[0x10];
    s32 hullPos;
    void *hull;

    hull = M2C_FIELD(M2C_FIELD(object, M2C_UNK **, 0x18), M2C_UNK **, 0xC);
    hullPos = hull + 0x54;
    rotateQuatByAxisAngle(hullPos, hull + 0x44);
    func_8020116C(object + 0x30, hullPos);
    vec3Scale(scaledOffset, hull + 0x38, gHullScale);
    vec3Add(object + 0x24, scaledOffset);
    M2C_FIELD(hull, f32 *, 0x3C) = (f32) (M2C_FIELD(hull, f32 *, 0x3C) - (gHullScale * 100.0f));
    func_802217C0(object, 0);
}

