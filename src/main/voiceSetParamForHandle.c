#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void workerLockAcquire(void);
extern void workerLockRelease(void);
extern s32 soundResolveHandle(s32);
extern void voiceStoreParam(u8, u8, u8, u8);
extern u8 gAudioSeqEnabled;
extern s32 gVoicePrevTable, gVoicePoolFlags, gVoicePoolHandles;
extern u8 gVoiceBankIdA, gVoiceBankIdB;

/* Sets voice parameter 0x5B to paramValue on every pool voice bound to soundHandle; returns 0 if any voice was updated, else -1. */
s32 voiceSetParamForHandle(s32 soundHandle, s32 paramValue) {
    register s32 voiceIndex;
    s32 poolOffset, voiceHandle, result, chainEnd, param;
    voiceHandle = soundHandle;
    result = -1;
    param = paramValue;
    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        voiceHandle = soundResolveHandle(voiceHandle);
        if (voiceHandle == result) goto unlock;
        chainEnd = -1;
again:        {
            voiceIndex = voiceHandle & 0xFF;
            poolOffset = voiceIndex * 0x1A0;
            if (*(s32 *)((s8 *)&gVoicePoolHandles + poolOffset) != voiceHandle) goto unlock;
            if (*(s32 *)((s8 *)&gVoicePoolFlags + poolOffset) & 2) {
                do { voiceStoreParam(0x5B, voiceIndex, *(&gVoiceBankIdB + poolOffset), param); } while (0);
            } else {
                voiceStoreParam(0x5B, voiceIndex, *(&gVoiceBankIdA + voiceIndex * 0x1A0), param);
            }
            voiceHandle = *(s32 *)((s8 *)&gVoicePrevTable + voiceIndex * 0x1A0);
            result = 0;
            if (voiceHandle != chainEnd) goto again;
        }
unlock:
        workerLockRelease();
    }
    return result;
}

