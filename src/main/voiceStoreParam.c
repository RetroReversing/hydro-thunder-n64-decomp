#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002BBF0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceStoreParam in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 sAudioBankRecords[][16][0x86];
extern u8 sAudioFallbackRecords[][0x86];

/* Stores a 7-bit voice parameter in its bank record, or in the fallback records when bankIndex is 0xFF. */ void voiceStoreParam(u8 paramIndex, u8 voiceIndex, u8 bankIndex, u8 value) {
    if (bankIndex != 0xFF) {
        sAudioBankRecords[bankIndex][voiceIndex][paramIndex] = value & 0x7F;
    } else {
        sAudioFallbackRecords[voiceIndex][paramIndex] = value & 0x7F;
    }
}

