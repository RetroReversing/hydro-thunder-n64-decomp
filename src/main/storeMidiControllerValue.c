#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to storeMidiControllerValue in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 sAudioBankRecords[][16][0x86];
extern u8 sAudioFallbackRecords[][0x86];
inline static void storeRecordByte(u8 offset, u8 channel, u8 bank, u8 value) {
    if (bank != 0xFF) { sAudioBankRecords[bank][channel][offset] = value & 0x7F; } else { sAudioFallbackRecords[channel][offset] = value & 0x7F; }
}

/* Stores a 14-bit controller value as MSB/LSB 7-bit halves for a channel in a bank (0xFF = global table). */
void storeMidiControllerValue(u8 controller, u8 channel, u8 bank, u16 value) {
    if (controller < 0x40) {
        storeRecordByte(controller & 0x1F, channel, bank, value >> 7);
        storeRecordByte((controller & 0x1F) | 0x20, channel, bank, value & 0x7F);
    } else if ((u8)(controller + 128) < 2) {
        storeRecordByte(controller & 0xFE, channel, bank, value >> 7);
        storeRecordByte(controller | 1, channel, bank, value & 0x7F);
    } else if ((u8)(controller + 124) < 2) {
        storeRecordByte(controller & 0xFE, channel, bank, value >> 7);
        storeRecordByte(controller | 1, channel, bank, value & 0x7F);
    } else {
        storeRecordByte(controller, channel, bank, value >> 7);
    }
}
