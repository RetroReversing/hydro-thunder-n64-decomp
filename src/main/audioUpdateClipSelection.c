#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002FE18 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioUpdateClipSelection in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 audioVoiceIsActive(u8);
s32 randomU16Next(void);
s32 func_80241A28(u32 *);
s32 scaleDurationByTimeScale(u32 *, void *);

/* Updates a voice's clip selection from its descriptor flags: picks a random or sequential clip index, then advances the voice's clip cursor. Returns 1 while a clip is active. */
/* Updates a voice's clip selection from its descriptor flags: picks a random or sequential clip index, then advances the voice's clip cursor. Returns 1 while a clip is active. */ s32 audioUpdateClipSelection(void *voice, void *clipDesc) {
    u32 clipIdx;
    u8 useRandom;
    u32 newCursor;

    clipIdx = *(u16 *)((s8 *)clipDesc + 4);
    if (clipIdx != 0) {
        if ((*(u32 *)clipDesc >> 8) & 1) {
            if (*(s32 *)((s8 *)voice + 0x24) & 8) return 0;
            *(s32 *)((s8 *)voice + 0x24) |= 4;
        } else {
            *(s32 *)((s8 *)voice + 0x24) &= ~4;
        }
        if (*(u8 *)clipDesc & 1) {
            if (!(*(s32 *)((s8 *)voice + 0x24) & 0x20) && !(audioVoiceIsActive(*(u8 *)((s8 *)voice + 0x63)) & 0xFF)) return 0;
            *(s32 *)((s8 *)voice + 0x24) |= 0x100000;
        } else {
            *(s32 *)((s8 *)voice + 0x24) &= 0xFFEFFFFF;
        }
        if (*(u16 *)clipDesc & 1) clipIdx = (randomU16Next() & 0xFFFF) % clipIdx;
        if (clipIdx != 0xFFFF) {
            if ((useRandom = (*(volatile u32 *)((s8 *)clipDesc + 4) >> 8) & 1) & 0xFF) func_80241A28(&clipIdx);
            else scaleDurationByTimeScale(&clipIdx, voice);
            if (useRandom & 0xFF) {
                *(u32 *)((s8 *)voice + 0x9C) = *(u32 *)((s8 *)voice + 0xA4) + clipIdx;
            } else {
                newCursor = *(u32 *)((s8 *)voice + 0xA0) + clipIdx;
                *(u32 *)((s8 *)voice + 0x9C) = newCursor;
                if (*(u32 *)((s8 *)voice + 0xA4) >= newCursor) {
                    *(u32 *)((s8 *)voice + 0xA0) = newCursor;
                    *(u32 *)((s8 *)voice + 0x9C) = 0;
                }
            }
        } else {
            *(u32 *)((s8 *)voice + 0x9C) = -1;
        }
        return *(u32 *)((s8 *)voice + 0x9C) != 0;
    }
    return 0;
}
