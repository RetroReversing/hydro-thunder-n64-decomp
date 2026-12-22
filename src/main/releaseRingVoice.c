#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80039D18 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093758 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 workerLockAcquire();
s32 workerLockRelease();
s32 voiceRelease();
extern u8 gAudioSeqEnabled;
extern u8 audioRingVoices[];

/* When audio sequencing is enabled, under the worker lock, marks the ring voice at voiceIndex as free and releases it if it was in use. */ void releaseRingVoice(s32 voiceIndex) {
    s32 recordOffset;

    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        recordOffset = voiceIndex * 0x18;
        if (*(audioRingVoices + recordOffset) == 1) {
            *(audioRingVoices + recordOffset) = 0;
            voiceRelease(voiceIndex);
        }
        workerLockRelease();
    }
}

