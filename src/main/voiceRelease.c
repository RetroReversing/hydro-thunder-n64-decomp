#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to voiceRelease in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
s32 releaseVoiceHandle();
extern u8 sFreeVoiceHead;
extern u8 D_802BADB4;
extern u8 D_802C1870;
extern char sVoiceTable[];
extern char gVoicePoolHandles[];
extern char D_802C1931[];
extern u8 sVoiceUsedTail;
extern char sVoiceLinks[];
extern char D_802CBB69[];

typedef struct { unsigned char field_0; unsigned char field_1; unsigned short field_2; } __repair_record_temp_a0;
/* Releases voice arg0: stops it if active, clears its state, and returns its slot to the free list (or the used-tail list) before decrementing the active-voice count. */ void voiceRelease(s32 arg0) {
    s32 voiceOffset;
    s32 doubled;
    u8 voiceIdx;
    void *linkEntry;
    void *voice;

    if (arg0 != -1) {
        if (audioVoiceIsActive() & 0xFF) {
            deactivateAudioVoice(arg0);
        }
        doubled = arg0 * 2;
        voiceOffset = (((doubled + arg0) * 4) + arg0) << 5;
        voice = voiceOffset + sVoiceTable;
        *(s32 *)(gVoicePoolHandles + voiceOffset) = arg0;
        releaseVoiceHandle(voice);
        voiceIdx = M2C_FIELD(voice, u8 *, 0x63);
        M2C_FIELD(voice, s32 *, 0) = 0;
        M2C_FIELD(voice, s8 *, 0x2E) = 0;
        linkEntry = (voiceIdx * 4) + sVoiceLinks;
        if (((__repair_record_temp_a0*)linkEntry)->field_2 == 0) {
            ((__repair_record_temp_a0*)linkEntry)->field_2 = 1U;
            if (sFreeVoiceHead != 0xFF) {
                ((__repair_record_temp_a0*)linkEntry)->field_1 = 0xFF;
                ((__repair_record_temp_a0*)linkEntry)->field_0 = (u8) sVoiceUsedTail;
                *(D_802CBB69 + (sVoiceUsedTail * 4)) = voiceIdx;
            } else {
                ((__repair_record_temp_a0*)linkEntry)->field_1 = 0xFF;
                ((__repair_record_temp_a0*)linkEntry)->field_0 = 0xFFU;
                sFreeVoiceHead = voiceIdx;
            }
            sVoiceUsedTail = voiceIdx;
            if (M2C_FIELD(voice, u8 *, 0x4C) != 0) {
                D_802BADB4 -= 1;
            } else {
                D_802C1870 -= 1;
            }
        }
        M2C_FIELD(voice, s32 *, 0x60) = -1;
        *(D_802C1931 + (arg0 * 0x1A0)) = 0;
    }
}

