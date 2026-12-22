#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to releaseVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 resetVoiceSlot();
s32 voiceListRemove();
s32 releaseVoiceHandle();
extern u8 sFreeVoiceHead;
extern u8 D_802BADB4;
extern u8 D_802C1870;
extern char sVoiceTable[];
extern s32 gVoicePoolFlags;
extern u8 D_802C18C0[];
extern u8 sVoiceUsedTail;
extern char sVoiceLinks[];
extern struct { char value; char pad[3]; } D_802CBB69[];
extern u8 audioRingVoiceCount;

typedef struct { unsigned char field_0; unsigned char field_1; unsigned short field_2; } __repair_record_temp_a0;
/* Stops active voices, all of them or only those not flagged in D_802C18C0 when keepFlagged is set, and returns their slots to the free pool. */ /* Stops active voices (all, or only those not flagged in D_802C18C0) and returns their slots to the pool. */ void releaseVoices(s32 keepFlaggedMask) {
int slotIndex;

    char *activeFlagPtr;
    char *voiceActivePtr;
    s32 index;
    s32 voiceByteOff;
    u8 unusedByte;
    void *linkRecord;
    void *voiceRecord;

    index = 0;
slotIndex = 0;

    if ((s32) audioRingVoiceCount > slotIndex) {
        int lowBitsMask = -4;
        int noSlot = 255;
        activeFlagPtr = &gVoicePoolFlags;
        voiceActivePtr = (char *)&gVoicePoolFlags - 0x24;
        voiceByteOff = 0;
        do {
            if (*(s32 *)voiceActivePtr != 0) {
                if (!(keepFlaggedMask & 0xff) || (*(D_802C18C0 + voiceByteOff) == 0)) {
                    voiceRecord = voiceByteOff + sVoiceTable;
                    voiceListRemove(voiceRecord);
                    M2C_FIELD(voiceRecord, s32 *, 0x28) = 0;
                    M2C_FIELD(voiceRecord, s32 *, 0x24) &= lowBitsMask;
                    releaseVoiceHandle(voiceRecord);
                    slotIndex = (u8)(M2C_FIELD(voiceRecord, u8 *, 0x63));
                    M2C_FIELD(voiceRecord, s32 *, 0) = 0;
                    M2C_FIELD(voiceRecord, s8 *, 0x2E) = 0;
                    linkRecord = (slotIndex * 4) + sVoiceLinks;
                    if (((__repair_record_temp_a0*)linkRecord)->field_2 == 0) {
                        ((__repair_record_temp_a0*)linkRecord)->field_2 = 1U;
                        if (sFreeVoiceHead != noSlot) {
                            ((__repair_record_temp_a0*)linkRecord)->field_1 = noSlot;
                            ((__repair_record_temp_a0*)linkRecord)->field_0 = (u8) sVoiceUsedTail;
                            D_802CBB69[sVoiceUsedTail].value = slotIndex;
                        } else {
                            ((__repair_record_temp_a0*)linkRecord)->field_1 = noSlot;
                            ((__repair_record_temp_a0*)linkRecord)->field_0 = noSlot;
                            sFreeVoiceHead = slotIndex;
                        }
                        sVoiceUsedTail = slotIndex;
                        if (M2C_FIELD(voiceRecord, u8 *, 0x4C) != 0) {
                            D_802BADB4 -= 1;
                        } else {
                            D_802C1870 -= 1;
                        }
                    }
                    M2C_FIELD(voiceRecord, s32 *, 0x60) = -1;
                    *(s32 *)voiceActivePtr = 0;
                    *(s32 *)activeFlagPtr &= lowBitsMask;
                    goto block_13;
                }
            } else {
block_13:
                resetVoiceSlot(index);
            }
            activeFlagPtr += 0x1A0;
            voiceActivePtr += 0x1A0;
            index += 1;
            voiceByteOff += 0x1A0;
        } while (index < (s32) audioRingVoiceCount);
    }
}


