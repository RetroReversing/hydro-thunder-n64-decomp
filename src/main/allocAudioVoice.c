#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002F624 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800994B4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 audioVoiceIsActive();
s32 deactivateAudioVoice();
s32 voiceListRemove();
s32 linkVoiceIntoGroup();
s32 allocVoiceSlot();
extern char sVoiceTable[];
extern char D_802C18C0[];
extern char gVoicePoolHandles[];
extern char D_802C1931[];

/* Allocates a free audio voice slot for a group, marks it in use, links it into the group and returns its index, or -1 if none is free. */ s32 allocAudioVoice(s32 group) {
    s32 voiceOffset;
    s32 groupId;
    s32 voiceIndex;
    void *voiceEntry;

    groupId = group & 0xFF;
    voiceIndex = allocVoiceSlot(groupId, 0xFF, 0xFFFF, 1);
    if (voiceIndex != -1) {{ s32 __repair_value; __repair_value = voiceIndex * 0x1A0; voiceOffset = __repair_value; }
        voiceEntry = voiceOffset + sVoiceTable;
        *(D_802C1931 + voiceOffset) = 1;
        *(D_802C18C0 + voiceOffset) = 1;
        voiceListRemove(voiceEntry);
        *(s32 *)(gVoicePoolHandles + voiceOffset) = voiceIndex | ~0xFF;
        if (audioVoiceIsActive(voiceIndex) & 0xFF) {
            deactivateAudioVoice(voiceIndex);
        }
        *(s32 *)(sVoiceTable + voiceOffset) = 0;
        linkVoiceIntoGroup(voiceEntry, groupId);
    }
    return voiceIndex;
}

