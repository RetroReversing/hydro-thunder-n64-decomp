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

s32 *allocObject(M2C_UNK);                        /* extern */
extern M2C_UNK stepRangeToggle;

/* Allocates the object's toggle flag, installs stepRangeToggle as its update callback, and starts its range value at 13000. */ s32 initStepRangeObject(void *obj) {
    s32 *flag;

    flag = allocObject(4);
    if (flag != NULL) {
        M2C_FIELD(obj, M2C_UNK **, 0xA8) = &stepRangeToggle;
        M2C_FIELD(obj, s32 **, 0x10) = flag;
        M2C_FIELD(obj, s32 *, 0) = (s32) (M2C_FIELD(obj, s32 *, 0) | 0x100000);
        *flag = 1;
        M2C_FIELD(obj, f32 *, 0x2C) = 13000.0f;
    }
    return 0;
}

