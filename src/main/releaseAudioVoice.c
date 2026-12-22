#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002F424 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseAudioVoice in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 releaseVoiceHandle();
extern u8 sFreeVoiceHead;
extern u8 D_802BADB4;
extern u8 D_802C1870;
extern u8 sVoiceUsedTail;
extern char sVoiceLinks[];
extern char D_802CBB69[];

/* One entry of the voice link table: prev and next slot indices (0xFF = none), and an in-use flag. */
typedef struct { unsigned char prev; unsigned char next; unsigned short inUse; } VoiceLink;
/* Releases an audio voice: frees its handles, clears its state and returns its slot to the free table. */
void releaseAudioVoice(void *voice) {
    u8 slotIndex;
    VoiceLink *slotEntry;

    releaseVoiceHandle();
    slotIndex = M2C_FIELD(voice, u8 *, 0x63);
    M2C_FIELD(voice, s32 *, 0) = 0;
    M2C_FIELD(voice, s8 *, 0x2E) = 0;
    slotEntry = (VoiceLink *) (sVoiceLinks + slotIndex * 4);
    if (slotEntry->inUse == 0) {
        slotEntry->inUse = 1U;
        if (sFreeVoiceHead != 0xFF) {
            slotEntry->next = 0xFF;
            slotEntry->prev = (u8) sVoiceUsedTail;
            *(D_802CBB69 + (sVoiceUsedTail * 4)) = slotIndex;
        } else {
            slotEntry->next = 0xFF;
            slotEntry->prev = 0xFFU;
            sFreeVoiceHead = slotIndex;
        }
        sVoiceUsedTail = slotIndex;
        if (M2C_FIELD(voice, u8 *, 0x4C) != 0) {
            D_802BADB4 -= 1;
        } else {
            D_802C1870 -= 1;
        }
    }
    M2C_FIELD(voice, s32 *, 0x60) = -1;
}
