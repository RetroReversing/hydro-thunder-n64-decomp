#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Walks the voice chain of the current sound handle, setting release flag 8 on each matching voice; returns 0 if one was found, else -1. */
/* identical to func_80038D18 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EA58 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 soundResolveHandle(void);
extern u8 gAudioSeqEnabled;
extern s32 gVoicePrevTable;
extern s32 gVoicePoolFlags;
extern s32 gVoicePoolHandles;
s32 soundVoiceRelease(void) {
    s32 handle;
    s32 result;
    u32 entryOffset;

    result = -1;
    if (gAudioSeqEnabled != 0) {
        handle = soundResolveHandle();
        if (handle != -1) {
            do {
                { u32 slot = (u8)handle; entryOffset = (slot * 13) << 5; }
                if (*(s32 *)((u8 *)&gVoicePoolHandles + entryOffset) == handle) {
                    result = 0;
                    *(s32 *)((u8 *)&gVoicePoolFlags + entryOffset) |= 8;
                }
                handle = *(s32 *)((u8 *)&gVoicePrevTable + entryOffset);
            } while (handle != -1);
        }
    }
    return result;
}

