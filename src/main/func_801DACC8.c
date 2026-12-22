#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80279288 in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_80293A4C in NFL BLITZ (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80026C78 in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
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
#define M2C_ERROR(desc) (12)
#define M2C_CARRY 12
#define M2C_OVERFLOW(a) (12)
#endif

extern void *gTimedEntryList;

/* Walks the timed entry list and returns the entry whose id matches, or NULL. */ void *func_801DACC8(s32 id) {
    void *var_v0;
    void *entry;

    entry = gTimedEntryList;
    while (entry != NULL) {
        if (M2C_FIELD(entry, s32 *, 0) == id) {
            return entry;
        }
        entry = M2C_FIELD(entry, M2C_UNK **, 12);
    }
    return NULL;
}

