#include "common.h"

/* identical to func_8002C034 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audio_slot_reset in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { unsigned char bytes[134]; } AudioRecord;
extern AudioRecord sAudioBankRecords[][16];
extern AudioRecord sAudioFallbackRecords[];
s32 func_802428C4();
s32 setClipSlotEntry();
/* Resets one audio slot's 134-byte record in the given bank (255 = fallback table), sets its default fields, and updates the slot lookup maps. */
void resetAudioSlot(s32 slot, s32 bankId) {
    s32 bankIndex;
    s32 slotIdx;
    unsigned char *clearPtr;
    unsigned char *clearEnd;
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr += (s32) bankBase;
        clearPtr = (unsigned char *) recordAddr;
        clearEnd = clearPtr + 134;
        do { *clearPtr++ = 0; } while (clearPtr < clearEnd);
    } else {
        s32 index = slot & 255;
        unsigned char *tableBase = (unsigned char *) sAudioFallbackRecords;
        clearPtr = index * 134 + tableBase;
        clearEnd = clearPtr + 134;
        do { *clearPtr++ = 0; } while (clearPtr < clearEnd);
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[7] = 127;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[7] = 127;
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[10] = 64;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[10] = 64;
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[128] = 64;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[128] = 64;
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[129] = 0;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[129] = 0;
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[64] = 0;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[64] = 0;
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[65] = 0;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[65] = 0;
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[91] = 0;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[91] = 0;
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[131] = 0;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[131] = 0;
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[132] = 64;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[132] = 64;
    }
    bankIndex = bankId & 255;
    if (bankIndex != 255) {
        unsigned char *tableBase = (unsigned char *) sAudioBankRecords;
        unsigned char *bankBase = bankIndex * 2144 + tableBase;
        s32 index = slot & 255;
        s32 recordAddr = index * 134;
        recordAddr = recordAddr + (s32) bankBase;
        ((unsigned char *) recordAddr)[133] = 0;
    } else {
        sAudioFallbackRecords[slot & 255].bytes[133] = 0;
    }
    {
        s32 slotArg = slot & 255;
        s32 bankArg = bankId & 255;
        func_802428C4(slotArg, bankArg, 255);
        setClipSlotEntry(slotArg, bankArg, 0);
    }
}
