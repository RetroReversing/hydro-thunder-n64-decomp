#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

extern u8 sAudioFallbackRecords;

/* Copies one MIDI controller value (or a pair) from the source player's controller table to the destination's. */
void copyMidiController(s32 controller, void *dstPlayer, void *srcPlayer) {
    s32 slot;
    s32 pairSlot;
    u8 dstIdxVar;
    u32 ctrlNum;
    u8 srcIdx;
    u8 dstIdx;
    void *srcRec;
    void *dstRec;
    void *srcPairRec;
    void *dstPairRec;

    dstIdx = M2C_FIELD(dstPlayer, u8 *, 0x63);
    srcIdx = M2C_FIELD(srcPlayer, u8 *, 0x63);
    ctrlNum = controller & 0xFF;
    if (ctrlNum < 0x40U) {
        u8 *base = &sAudioFallbackRecords;
        s32 dst = (dstIdx & 0xFF) * 0x86;
        s32 src;
        slot = controller & 0x1F;
        src = (srcIdx & 0xFF) * 0x86;
        srcRec = base + src + slot;
        dstRec = base + dst + slot;
        M2C_FIELD(dstRec, u8 *, 0) = (u8) M2C_FIELD(srcRec, u8 *, 0);
        M2C_FIELD(dstRec, u8 *, 0x20) = (u8) M2C_FIELD(srcRec, u8 *, 0x20);
        return;
    }
    if (((controller + 0x80) & 0xFF) < 2U) {
        dstIdxVar = dstIdx;
        goto pair_entry;
    }
    dstIdxVar = dstIdx;
    if ((u8)(controller + 0x7C) < 2) {
        u8 *base;
        s32 idx;
        s32 dst;
        s32 src;
        pair_entry: idx = dstIdxVar;
        base = &sAudioFallbackRecords;
        dst = idx * 0x86;
        pairSlot = controller & 0xFE;
        src = (srcIdx & 0xFF) * 0x86;
        srcPairRec = base + src + pairSlot;
        dstPairRec = base + dst + pairSlot;
        M2C_FIELD(dstPairRec, u8 *, 0) = (u8) M2C_FIELD(srcPairRec, u8 *, 0);
        M2C_FIELD(dstPairRec, u8 *, 1) = (u8) M2C_FIELD(srcPairRec, u8 *, 1);
        return;
    }
    {
        u8 *base = &sAudioFallbackRecords;
        s32 dst = dstIdxVar * 0x86;
        s32 src = (srcIdx & 0xFF) * 0x86;
        u8 *from = base + src + ctrlNum;
        u8 *to = base + dst + ctrlNum;
        *to = *from;
    }
}

