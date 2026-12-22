#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8001EE54 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8026888C in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027010 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns the upper-case form of an ASCII lowercase letter; other characters are returned unchanged. */ s32 toUpperChar(s32 c) {
    u8 result;

    result = c;
    if ((u32) ((c - 0x61) & 0xFF) < 0x1AU) {
        result = c - 0x20;
    }
    return result & 0xFF;
}

