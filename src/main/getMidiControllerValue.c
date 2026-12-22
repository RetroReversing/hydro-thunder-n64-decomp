#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to getMidiControllerValue in TWINE (local match library) (matched), with its names changed by decompdecomp */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern char sAudioBankRecords[];
extern char sAudioFallbackRecords[];

/* Returns the 14-bit value (MSB<<7 | LSB) of a MIDI controller for a channel, from a bank's controller table or the global one when bankIdx is 0xFF. */
s32 getMidiControllerValue(s32 controller, s32 channel, s32 bankIdx) {
    s32 bankSel;
    s32 msb;
    u32 ctrl;
    u8 *valuePtr;
    u8 *valuePtr2;
    u8 *valuePtr3;
    u32 lsb;
    void *chanRec;
    void *fallbackRec;
    void *chanRecBase;
    void *fallbackChan;
    void *pairPtr;
    u8 cmd;

    cmd = controller;
    bankSel = bankIdx & 0xFF;
    if (bankSel != 0xFF) {
        ctrl = cmd & 0xFF;
        if (ctrl < 0x40U) {
            { u8 *bankBase = sAudioBankRecords; u8 *bankRec; do { bankRec = bankBase + bankSel * 0x860; } while (0); chanRec = (u8 *)((channel & 0xFF) * 0x86) + (s32)bankRec + (controller & 0x1F); }
            lsb = M2C_FIELD(chanRec, u8 *, 0x20);
            msb = M2C_FIELD(chanRec, u8 *, 0) << 7;
            goto block_19;
        }
        if ((u32) ((controller + 0x80) & 0xFF) < 2U) {
            { u8 *bankBase = sAudioBankRecords; u8 *bankRec; do { bankRec = bankBase + bankSel * 0x860; } while (0); chanRecBase = (u8 *)((channel & 0xFF) * 0x86) + (s32)bankRec; }
            do { chanRec = chanRecBase + (controller & 0xFE); } while (0);
            msb = M2C_FIELD(chanRec, u8 *, 0);
            lsb = M2C_FIELD(chanRec, u8 *, 1);
            msb = msb << 7;
            goto block_19;
        }
        if ((u32) ((controller + 0x7C) & 0xFF) < 2U) {
            { u8 *bankBase = sAudioBankRecords; u8 *bankRec; do { bankRec = bankBase + bankSel * 0x860; } while (0); chanRecBase = (u8 *)((channel & 0xFF) * 0x86) + (s32)bankRec; }
            do { chanRec = chanRecBase + (controller & 0xFE); } while (0);
            msb = M2C_FIELD(chanRec, u8 *, 0);
            lsb = M2C_FIELD(chanRec, u8 *, 1);
            msb = msb << 7;
            goto block_19;
        }
        if (ctrl < 0x46U) {
            { u8 *bankBase = sAudioBankRecords; u8 *bankRec = bankBase + bankSel * 0x860; valuePtr2 = (u8 *)((channel & 0xFF) * 0x86) + (s32)bankRec + ctrl; }
            goto block_22;
        }
        if ((u32) ((controller - 0x60) & 0xFF) < 6U) {
            return 0;
        }
            { u8 *bankBase = sAudioBankRecords; u8 *bankRec = bankBase + bankSel * 0x860; valuePtr = (u8 *)((channel & 0xFF) * 0x86) + (s32)bankRec + ctrl; }
        return *valuePtr << 7;
    }
    bankSel = cmd & 0xFF;
    if (bankSel < 0x40U) {
        { u8 *bankBase = sAudioFallbackRecords; u32 chanIdx; u8 *chanBase; chanIdx = (channel & 0xFF); chanBase = bankBase + chanIdx * 0x86; do { fallbackRec = chanBase + (controller & 0x1F); } while (0); }
        msb = M2C_FIELD(fallbackRec, u8 *, 0) << 7;
        lsb = M2C_FIELD(fallbackRec, u8 *, 0x20);
        goto block_19;
    }
    if (((u32) ((controller + 0x80) & 0xFF) < 2U) || (((u32) ((controller + 0x7C) & 0xFF) < 2U) != 0)) {
        { u32 chanIdx; u8 *bankBase; do { chanIdx = (channel & 0xFF); } while (0); bankBase = sAudioFallbackRecords; fallbackChan = bankBase + chanIdx * 0x86; }
block_18:
        do { pairPtr = fallbackChan + (controller & 0xFE); } while (0);
        msb = M2C_FIELD(pairPtr, u8 *, 0);
        lsb = M2C_FIELD(pairPtr, u8 *, 1);
        msb = msb << 7;
block_19:
        return lsb | msb;
    }
    if (bankSel < 0x46U) {
        { u8 *bankBase = sAudioFallbackRecords; u32 chanIdx; do { chanIdx = (channel & 0xFF); } while (0); valuePtr2 = bankBase + chanIdx * 0x86 + bankSel; }
block_22:
        return -((u8) *valuePtr2 >= 0x40U) & 0x3FFF;
    }
    if ((u32) ((controller - 0x60) & 0xFF) < 6U) {
        return 0;
    }
        { u32 chanIdx; u8 *bankBase; chanIdx = (channel & 0xFF); bankBase = sAudioFallbackRecords; valuePtr3 = bankBase + chanIdx * 0x86 + bankSel; }
    return *valuePtr3 << 7;
}

