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

s32 entryExistsForName(s32); /* matched callee */
s32 getPoolMark();                                /* extern */
M2C_UNK setupPackedEntry(s32);                         /* extern */
void *loadNamedModel(s32);                           /* extern */
M2C_UNK func_801FE59C(void *, s32, s32);            /* extern */
s32 strlen(s32);                                    /* extern */

/* Loads the model named by an 11-character name and passes its data on; returns 0 on success, 3 for a bad name length, 1 if the name is not valid, or 2 if the model is not type 1. */ s32 loadModelByName(s32 name) {
    s32 savedState;
    s32 status;
    void *model;

    status = 0;
    savedState = getPoolMark();
    if (strlen(name) != 0xB) {
        status = 3;
    } else if (entryExistsForName(name) == 0) {
        status = 1;
    } else {
        model = loadNamedModel(name);
        if (M2C_FIELD(model, s32 *, 0) != 1) {
            status = 2;
        } else {
            func_801FE59C(model + 8, M2C_FIELD(model, s32 *, 4), name);
        }
    }
    setupPackedEntry(savedState);
    return status;
}

