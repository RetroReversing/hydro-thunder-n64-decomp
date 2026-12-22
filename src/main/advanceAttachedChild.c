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

M2C_UNK func_801EDB7C(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_801FBB9C(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK vec3Negate(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK vec3Add(s32, M2C_UNK);                /* extern */
M2C_UNK normalizeVec3OrAxisX(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80257EF0;
extern M2C_UNK D_80257EFC;

/* Moves the owner's attached child by velocity when the owner's transform test allows it. */ s32 advanceAttachedChild(void *owner, M2C_UNK dt, M2C_UNK velocity, M2C_UNK flags) {
    u8 xform[0x10];
    s32 canMove;
    void *child;

    child = M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 8), M2C_UNK **, 0x14);
    if (child != NULL) {
        canMove = 1;
        if (M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xC), s32 *, 0x30) != 0) {
            vec3Negate(xform, velocity);
            normalizeVec3OrAxisX(xform);
            canMove = func_801FBB9C(owner, xform, dt, flags);
        }
        if (canMove != 0) {
            func_801EDB7C(child, dt, velocity, &D_80257EF0, &D_80257EFC);
            vec3Add(M2C_FIELD(child, s32 *, 0xE0), velocity);
        }
    }
    return 0;
}

