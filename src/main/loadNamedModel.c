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

M2C_UNK loadModelByIndex(M2C_UNK *);                   /* extern */
s32 func_801F079C(M2C_UNK *);                       /* extern */
M2C_UNK toUpperString(M2C_UNK *);                   /* extern */
M2C_UNK strcpy(M2C_UNK *, s32);              /* extern */
extern s32 gCurrentModelIndex;

/* Loads a model by name: copies the name to upper case, looks it up, and if no entry matches, passes the upper-case name to loadModelByIndex. */ /* Loads a model by name: copies the name to upper case, tries the named lookup first, and falls back to loading by index. */ void loadNamedModel(s32 name) {
    u8 upperName[0x10];

    gCurrentModelIndex = -1;
    strcpy(upperName, name);
    toUpperString(upperName);
    if (func_801F079C(upperName) == 0) {
        loadModelByIndex(upperName);
    }
}

