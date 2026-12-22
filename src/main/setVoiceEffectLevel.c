#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 soundResolveHandle(u32);
extern s32 voiceStoreParam(s32, s32, u8, s32);
extern s32 gVoicePrevTable, gVoicePoolFlags, gVoicePoolHandles;
extern u8 gVoiceBankIdA, gVoiceBankIdB;

/* Sets effect level parameter 0x83 on every voice that belongs to a sound handle.
   Walks the voice chain through gVoicePrevTable; each pool slot is 0x1a0 bytes. */
s32 setVoiceEffectLevel(u32 soundHandle, s32 level) {
    s32 voiceIndex, slotOffset, voiceHandle, result, end;
    result = -1;
    voiceHandle = soundResolveHandle(soundHandle);
    if (voiceHandle == result) goto done;
    end = -1;
    {
again:
        voiceIndex = voiceHandle & 0xff;
        slotOffset = voiceIndex * 0x1a0;
        if (*(s32 *)((s8 *)&gVoicePoolHandles + slotOffset) != voiceHandle) goto done;
        {
            if (*(s32 *)((s8 *)&gVoicePoolFlags + slotOffset) & 2) {
                voiceStoreParam(0x83, voiceIndex, *(&gVoiceBankIdB + slotOffset), level & 0xff);
            } else {
                voiceStoreParam(0x83, voiceIndex, *(&gVoiceBankIdA + (voiceHandle & 0xff) * 0x1a0), level & 0xff);
            }
            voiceHandle = *(s32 *)((s8 *)&gVoicePrevTable + voiceIndex * 0x1a0);
            result = 0;
            if (voiceHandle != end) goto again;
        }
    }
done:
    return result;
}
