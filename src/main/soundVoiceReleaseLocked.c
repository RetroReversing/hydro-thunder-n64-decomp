#include "common.h"

/* identical to func_80032A4C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C8DC in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK workerLockAcquire();                            /* extern */
M2C_UNK workerLockRelease();                            /* extern */
s32 soundVoiceRelease(s32);                             /* extern */
extern u8 audioSeqEnabled;

s32 soundVoiceReleaseLocked(s32 arg0) {
    s32 var_s0;

    var_s0 = -1;
    if (audioSeqEnabled != 0) {
        workerLockAcquire();
        var_s0 = soundVoiceRelease(arg0);
        workerLockRelease();
    }
    return var_s0;
}
