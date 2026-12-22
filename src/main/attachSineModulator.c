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

void *allocObject(M2C_UNK);                       /* extern */
extern M2C_UNK updateSineModulator;

/* Attaches a sine modulator to owner: allocates its 0x14-byte parameter block (phase step, output, amplitude 2731, shift 9), points owner's update slot at updateSineModulator, and returns 0. */ s32 attachSineModulator(void *owner, s32 phaseStep) {
    void *sineParams;

    sineParams = allocObject(0x14);
    if (sineParams != NULL) {
        M2C_FIELD(owner, M2C_UNK **, 0xA8) = &updateSineModulator;
        M2C_FIELD(owner, M2C_UNK **, 0x10) = sineParams;
        M2C_FIELD(sineParams, s32 *, 0xC) = 0x25;
        M2C_FIELD(sineParams, s32 *, 0) = phaseStep;
        M2C_FIELD(sineParams, s32 *, 4) = 0;
        M2C_FIELD(sineParams, s32 *, 0x10) = 9;
        M2C_FIELD(sineParams, f32 *, 8) = 2731.0f;
    }
    return 0;
}

