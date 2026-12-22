#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80038C2C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E96C in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 soundResolveHandle(u32);
extern s32 voiceStoreParam(s32, s32, u8, s32);
extern s32 gVoicePrevTable, gVoicePoolFlags, gVoicePoolHandles;
extern u8 gVoiceBankIdA, gVoiceBankIdB;
/* Stores volumeValue (low byte) into each voice in the chain of voices that belong to soundKey, walking the previous-voice links until the chain ends. */ s32 setVoiceVolume(u32 soundKey, s32 volumeValue) {
    s32 index, offset, handle, result, ret, end;
    result = -1;
    handle = soundResolveHandle(soundKey);
    if (handle == result) goto done;
    end = -1;
    {
again:
        index = handle & 0xff;
        offset = index * 0x1a0;
        if (*(s32 *)((s8 *)&gVoicePoolHandles + offset) != handle) goto done;
        {
            if (*(s32 *)((s8 *)&gVoicePoolFlags + offset) & 2) {
                voiceStoreParam(7, index, *(&gVoiceBankIdB + offset), volumeValue & 0xff);
            } else {
                voiceStoreParam(7, index, *(&gVoiceBankIdA + index * 0x1a0), volumeValue & 0xff);
            }
            handle = *(s32 *)((s8 *)&gVoicePrevTable + index * 0x1a0);
            result = 0;
            if (handle != end) goto again;
        }
    }
done:
    return result;
}
