#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80038768 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E4A8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 soundResolveHandle(u32);
extern void voiceStoreParam(u8, u8, u8, u8);
extern s32 gVoicePrevTable, gVoicePoolFlags, gVoicePoolHandles;
extern u8 gVoiceBankIdA, gVoiceBankIdB;

/* Stores panValue (low byte) into each voice in the chain of voices that belong to soundKey, walking the previous-voice links until the chain ends. */ s32 setVoicePan(u32 soundKey, s32 panValue)
{
    s32 index, offset, handle, result, end;
    result = -1;
    handle = soundResolveHandle(soundKey);
    if (handle == result) goto done;
    end = -1;
again:
    index = handle & 0xff;
    offset = index * 0x1a0;
    if (*(s32 *)((s8 *)&gVoicePoolHandles + offset) != handle) goto done;
    if (*(s32 *)((s8 *)&gVoicePoolFlags + offset) & 2) {
        voiceStoreParam(10, index, *(&gVoiceBankIdB + offset), panValue & 0xff);
    } else {
        voiceStoreParam(10, index, *(&gVoiceBankIdA + index * 0x1a0), panValue & 0xff);
    }
    handle = *(s32 *)((s8 *)&gVoicePrevTable + index * 0x1a0);
    result = 0;
    if (handle != end) goto again;
done:
    return result;
}
