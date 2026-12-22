#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80039594 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F2D4 in TWINE (matched), with its names changed by decompdecomp */
void initVoicePool(void);
void initVoiceAllocator(void);
void initClipTables(void);
extern s32 D_80294490;
extern s8 D_802B2750;
extern u8 D_802B2E6C[];
extern u8 D_802B2E70[];
extern u8 D_802B2E78[];
extern u8 channelGroupTable[];
extern u8 D_802B2E84[];
extern s32 D_802B31B4;
extern s32 D_802B31DC;
extern s8 D_802B3358;
extern s32 D_802B4CCC;
extern s32 gAudioOutputRate;
extern u8 sVoiceTable[];
extern u8 gVoicePoolFlags[];
extern u8 D_802C189C[];
extern u8 D_802C18A2[];
extern u8 D_802C18A4[];
extern u8 D_802C18AC[];
extern u8 D_802C18B4[];
extern u8 D_802C18B8[];
extern u8 D_802C18BC[];
extern u8 D_802C18BD[];
extern u8 D_802C18BE[];
extern u8 gVoicePoolHandles[];
extern u8 D_802C18DC[];
extern u8 D_802C1900[];
extern u8 D_802C190C[];
extern u8 D_802C190D[];
extern u8 D_802C190E[];
extern u8 D_802C1931[];
extern u8 D_802C1932[];
extern u8 D_802C19E0[];
extern u8 D_802C19E4[];
extern u8 D_802C19EC[];
extern u8 D_802C19F0[];
extern s16 D_802CA256;

/* Resets the sound driver: fills the 32 voice slots and the 32 channel slots with default values, then reinitializes the voice allocator and the sequence state. */ void initAudioState(s32 arg0) {
    s16 *clearPtr;
    s32 i;
    s32 offset;

    s32 lastChannelOffset;
    s32 noVoice;
    u8 noOwner;
    u8 defaultThreshold;
    s32 defaultLevel;
    u8 defaultKind;
    s32 defaultPriority;
    s32 poolSize;
    u8 defaultMode;
    s32 defaultVolume;

    i = 0;
    noVoice = -1;
    noOwner = 0xFF;
    defaultThreshold = 0x80;
    defaultLevel = 0x3F0000;
    defaultKind = 0x17;
    defaultPriority = 0x64;
    offset = 0;
    D_802B4CCC = 0x2800;
    poolSize = 0x1800;
    gAudioOutputRate = arg0;
    D_80294490 = poolSize;
    D_802B2750 = 0;
    do {
        *(s32 *)(gVoicePoolHandles + offset) = noVoice;
        *(s32 *)(sVoiceTable + offset) = 0;
        *(s32 *)(gVoicePoolFlags + offset) = 0;
        *(s32 *)(D_802C189C + offset) = 0;
        *(D_802C18A2 + offset) = 0;
        *(s16 *)(D_802C18DC + offset) = 0;
        *(D_802C18BE + offset) = noOwner;
        *(s32 *)(D_802C18A4 + offset) = 0;
        *(D_802C190D + offset) = defaultThreshold;
        *(D_802C190E + offset) = 0;
        *(s32 *)(D_802C18AC + offset) = defaultLevel;
        *(s32 *)(D_802C18B4 + offset) = 0;
        *(s32 *)(D_802C18B8 + offset) = 0;
        *(D_802C18BC + offset) = 0;
        *(D_802C18BD + offset) = 0;
        *(D_802C1931 + offset) = 0;
        *(D_802C1932 + offset) = defaultKind;
        *(s32 *)(D_802C19E0 + offset) = 0;
        *(s16 *)(D_802C19E4 + offset) = 0;
        *(s32 *)(D_802C19EC + offset) = 0;
        *(s16 *)(D_802C19F0 + offset) = 0;
        *(s32 *)(D_802C1900 + offset) = defaultPriority;
        *(D_802C190C + offset) = 0;
        offset += 0x1A0;
        i += 1;
    } while (i < 0x20);
    i = 0;
    defaultMode = 4;
    defaultVolume = 0x7F0000;
    offset = 0;
    do {
        *(s32 *)(D_802B2E6C + offset) = 0;
        *(s32 *)(D_802B2E70 + offset) = 0;
        *(s32 *)(D_802B2E78 + offset) = 0;
        *(channelGroupTable + offset) = defaultMode;
        *(s32 *)(D_802B2E84 + offset) = defaultVolume;
        offset += 0x28;
        i += 1;
    } while (i < 0x20);
    D_802B3358 = 1;
    i = 7;
    lastChannelOffset = 0x4B0;
    do {
        *(channelGroupTable + lastChannelOffset) = 0;
        i -= 1;
        lastChannelOffset -= 0x28;
    } while (i >= 0);
    D_802B31B4 = 0x7F0000;
    D_802B31DC = 0x7F0000;
    initVoicePool();
    initVoiceAllocator();
    i = 0xF;
    clearPtr = &D_802CA256;
    do {
        *clearPtr = 0;
        i -= 1;
        clearPtr--;
    } while (i >= 0);
    initClipTables();
}


