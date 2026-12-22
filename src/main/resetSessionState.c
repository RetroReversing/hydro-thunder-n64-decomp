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

M2C_UNK zeroVec3(M2C_UNK *);                   /* extern */
extern s32 D_80288CE0;
extern s32 D_80288CE4;
extern s32 D_80288CE8;
extern s8 D_80288CEC;
extern s8 sEntryInitial0;
extern s8 sEntryInitial1;
extern s8 sEntryInitial2;
extern s32 D_80288CF0;
extern s32 D_80288CF4;
extern s32 D_80288CF8;
extern s32 gHudMode;
extern s32 D_80288DA0;
extern s32 D_80288DA4;
extern s32 D_80288DA8;
extern s32 D_80288DAC;
extern M2C_UNK D_80288DB0;
extern s32 D_80288DBC;
extern s32 D_80288DC0;
extern s32 D_80288E68;
extern s32 D_80288E6C;
extern s32 D_80288E70;
extern s32 D_80288E74;
extern s32 D_80288E78;
extern s32 D_80288E7C;
extern s32 D_80288E80;
extern s32 D_80288E84;
extern s32 D_80288E9C;

/* Resets a block of session globals to their starting values and initialises one nested sub-block. Always returns 1. Subsystem and globals are not yet identified; inferred from the body. */ s32 resetSessionState(void) {
    D_80288CE8 = 0x13;
    D_80288CE0 = 0;
    D_80288CE4 = 0;
    sEntryInitial2 = 0x20;
    sEntryInitial1 = 0x20;
    sEntryInitial0 = 0x20;
    D_80288CF0 = 0;
    D_80288CEC = 0;
    D_80288CF4 = 0;
    D_80288CF8 = 0;
    gHudMode = 0;
    D_80288E78 = 0;
    D_80288DA0 = 0;
    D_80288DAC = 0;
    D_80288DA8 = 0;
    D_80288DA4 = 0;
    zeroVec3(&D_80288DB0);
    D_80288DBC = 0;
    D_80288DC0 = 1;
    D_80288E68 = 0;
    D_80288E6C = 0;
    D_80288E70 = 0;
    D_80288E74 = 0;
    D_80288E7C = 0;
    D_80288E80 = 0;
    D_80288E84 = 0;
    D_80288E9C = 0;
    return 1;
}

