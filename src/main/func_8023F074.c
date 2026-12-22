#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002AAC4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092354 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
M2C_UNK processSoundRequest(s32, M2C_UNK, M2C_UNK);       /* extern */
extern u8 gAudioSeqEnabled;

/* Passes a sound request to processSoundRequest under the worker lock, but only while audio sequencing is enabled. */ void func_8023F074(s32 request, M2C_UNK requestArg) {
    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        processSoundRequest(request, requestArg, 0);
        workerLockRelease();
    }
}

