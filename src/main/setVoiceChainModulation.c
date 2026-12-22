#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to setVoiceChainModulation in TWINE (local match library) (matched), with its names changed by decompdecomp */
void workerLockAcquire(void);
void workerLockRelease(void);
s32 voiceStoreParam(s32, s32, u8, u8);
s32 soundResolveHandle(s32);
extern u8 gAudioSeqEnabled;
extern char gVoicePrevTable[];
extern char gVoicePoolFlags[];
extern char gVoicePoolHandles[];
extern unsigned char gVoiceBankIdA[];
extern unsigned char gVoiceBankIdB[];

/* Walks the linked voices of a sound handle and sets the 14-bit modulation controller (MSB ctrl 1, LSB ctrl 0x21) on each; returns 0 if applied, -1 otherwise. */ /* Walks the linked voices of a sound handle and sets the 14-bit modulation controller (MSB ctrl 1, LSB ctrl 0x21) on each; returns 0 if applied, -1 otherwise. */ s32 setVoiceChainModulation(s32 handle, s32 value) {
    s32 result = -1;
    s32 voiceIdx;
    s32 voiceOffset = value;
    s32 nextVoiceOffset;

    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        handle = soundResolveHandle(handle);
        if (handle != -1) {
            while (handle != -1) {
                voiceIdx = handle & 0xff;
                voiceOffset = voiceIdx * 0x1a0;
                if (*((s32 *)(gVoicePoolHandles + voiceOffset)) != handle) {
                    goto done;
                }
                if (*((s32 *)(gVoicePoolFlags + voiceOffset)) & 2) {
                    voiceStoreParam(1, (u8)voiceIdx, gVoiceBankIdB[voiceOffset], ((u32)(value & 0xffff)) >> 7);
                    voiceStoreParam(0x21, (u8)voiceIdx, gVoiceBankIdB[voiceOffset], value & 0x7f);
                } else {
                    voiceStoreParam(1, (u8)voiceIdx, gVoiceBankIdA[voiceOffset], ((u32)(value & 0xffff)) >> 7);
                    voiceStoreParam(0x21, (u8)voiceIdx, gVoiceBankIdA[voiceOffset], value & 0x7f);
                }
                nextVoiceOffset = voiceIdx * 0x1a0;
                handle = *((s32 *)(gVoicePrevTable + nextVoiceOffset));
                result = 0;
            }
        }
    done:
        workerLockRelease();
    }
    return result;
}

