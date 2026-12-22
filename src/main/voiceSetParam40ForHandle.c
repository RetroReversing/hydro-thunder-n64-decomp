#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void workerLockAcquire(void);
extern void workerLockRelease(void);
extern s32 soundResolveHandle(s32);
extern void voiceStoreParam(u8, u8, u8, u8);
extern u8 gAudioSeqEnabled;
extern s32 gVoicePrevTable, gVoicePoolFlags, gVoicePoolHandles;
extern u8 gVoiceBankIdA, gVoiceBankIdB;

/* Sets parameter 0x40 on every voice in the chain that starts at the resolved sound handle; returns 0 if any voice was updated, else -1. */
s32 voiceSetParam40ForHandle(s32 soundHandle, s32 paramValue) {
    register s32 voiceIndex;
    s32 voiceOffset, voiceHandle, result, endHandle, value;

    voiceHandle = soundHandle;
    result = -1;
    value = paramValue;
    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        voiceHandle = soundResolveHandle(voiceHandle);
        if (voiceHandle == result) goto unlock;
        endHandle = -1;
again:        {
            voiceIndex = voiceHandle & 0xFF;
            voiceOffset = voiceIndex * 0x1A0;
            if (*(s32 *)((s8 *)&gVoicePoolHandles + voiceOffset) != voiceHandle) goto unlock;
            if (*(s32 *)((s8 *)&gVoicePoolFlags + voiceOffset) & 2) {
                do { voiceStoreParam(0x40, voiceIndex, *(&gVoiceBankIdB + voiceOffset), value); } while (0);
            } else {
                voiceStoreParam(0x40, voiceIndex, *(&gVoiceBankIdA + voiceIndex * 0x1A0), value);
            }
            voiceHandle = *(s32 *)((s8 *)&gVoicePrevTable + voiceIndex * 0x1A0);
            result = 0;
            if (voiceHandle != endHandle) goto again;
        }
unlock:
        workerLockRelease();
    }
    return result;
}

