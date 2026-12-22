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

s32 strcasecmp(M2C_UNK, s32);                    /* extern */
extern M2C_UNK D_80256470;
extern M2C_UNK D_80256474;

/* Looks up name (case-insensitively) in an 8-entry table of 24-byte records (name at +0, handler at +4), stores the matched index at obj+0x438 (or -1 if none) and calls that record's handler with arg. */
void dispatchNamedHandler(void *obj, M2C_UNK name, M2C_UNK arg) {
    s32 entryOffset;
    s32 found;
    u32 i;

    found = 0;
    i = 0;
    entryOffset = 0;
    for (; i < 8U; i++, entryOffset += 24) {
        if (strcasecmp(name, *((M2C_UNK *)((s8 *)&D_80256470 + entryOffset))) == 0) {
            M2C_FIELD(obj, u32 *, 0x438) = i;
            found = 1;
            break;
        }
    }
    if (found == 0) {
        M2C_FIELD(obj, u32 *, 0x438) = -1U;
        return;
    }
    ((void (*)()) *((M2C_UNK *)((s8 *)&D_80256474 + (M2C_FIELD(obj, u32 *, 0x438) * 0x18))))(obj, arg);
}
