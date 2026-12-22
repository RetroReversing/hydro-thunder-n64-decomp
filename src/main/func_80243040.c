#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 voiceSeqCounter;
extern s32 *voicePool;
extern char D_802A3858[];
extern s32 activeVoices;
extern s32 *freeVoices;
/* Resets the voice counters and links the voice pool into a free list. */
void func_80243040(void) {
    s32 *prevVoice;
    s32 *voice;
    s32 offset;

    prevVoice = NULL;
    voiceSeqCounter = 0;
    activeVoices = 0;
    freeVoices = (s32 *)&voicePool;
    voice = (s32 *)&voicePool;
    offset = 0;
    do {
        *(s32 *)(D_802A3858 + offset) = prevVoice;
        if (prevVoice != NULL) {
            *prevVoice = voice;
        }
        prevVoice = voice;
        offset += 0x10;
        voice = (s32 *)((s8 *)prevVoice + 0x10);
    } while (offset < 0x200);
    *prevVoice = NULL;
}
