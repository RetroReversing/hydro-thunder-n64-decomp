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

M2C_UNK func_801C829C(s32, void *);                 /* extern */
M2C_UNK func_801C87A0(s32, void *);                 /* extern */
M2C_UNK func_801C89B8(s32, void *);                 /* extern */
M2C_UNK advanceStepCounters(s32, void *);                 /* extern */

/* Runs the four step-phase updates for an object whose step count (+0x5A) is at least 2 and whose phase (+0x58) is 0 or 1. */ void updateStepPhases(void *obj) {
    s16 phase;
    s32 stepData;
    void *state;

    state = M2C_FIELD(obj, M2C_UNK **, 0x10);
    stepData = M2C_FIELD(state, s32 *, 0x5C);
    if ((u16) M2C_FIELD(state, u16 *, 0x5A) >= 2U) {
        phase = M2C_FIELD(state, s16 *, 0x58);
        if ((phase >= 0)) {
            if ((phase < 2)) {
                func_801C87A0(stepData, state);
                func_801C89B8(stepData, state);
                func_801C829C(stepData, state);
                advanceStepCounters(stepData, state);
            }
        }
    }
}

