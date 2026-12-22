#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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
extern u8 gAudioSeqEnabled;

/* Releases a sound handle's voices while holding the worker lock. Returns -1 without doing anything when audio sequencing is disabled. */ s32 soundVoiceReleaseLocked(s32 handle) {
    s32 result;

    result = -1;
    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        result = soundVoiceRelease(handle);
        workerLockRelease();
    }
    return result;
}

