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

s32 func_801B172C(s32, s32 *, u16, M2C_UNK, s32, s32); /* extern */
s32 getVec3Yaw(s32);                             /* extern */
s32 allocObject(M2C_UNK);                         /* extern */
extern M2C_UNK updateLinkedEffectEmitter;
extern M2C_UNK drawLinkedObjectParts;

/* Allocates a 0x4C-byte object and initialises it from the owner's position; on success links it into the owner and marks the owner when its flag 0x20000 is set. */ s32 spawnLinkedObject(void *arg0, M2C_UNK arg1) {
    s32 pos;
    s32 obj;

    obj = allocObject(0x4C);
    if (obj != 0) {
        pos = arg0 + 0x24;
        if (func_801B172C(obj, M2C_FIELD(arg0, s32 **, 0xC), M2C_FIELD(arg0, u16 *, 0xA), arg1, getVec3Yaw(pos), pos) != 0) {
            M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &updateLinkedEffectEmitter;
            M2C_FIELD(arg0, s32 *, 0x10) = obj;
            M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &drawLinkedObjectParts;
            if (*M2C_FIELD(arg0, s32 **, 0xC) & 0x20000) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x100000);
            }
        }
    }
    return 0;
}

