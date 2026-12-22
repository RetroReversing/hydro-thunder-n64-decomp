#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to updateVoiceLevelEnvelope in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 lookupSortedValue();

/* Computes the voice's new 16.16 level from the event (scaled base plus offset, clamped to 0x7F0000), optionally remapped through a 128-entry curve table with interpolation. */ /* Computes the voice's new 16.16 level from the event (scaled base plus offset, clamped to 0x7F0000), optionally remapped through a 128-entry curve table with interpolation. */ s32 updateVoiceLevelEnvelope(void *voice, void *event) {
    u16 curveId;
    u32 curveTable;
    unsigned long level;
    void *temp_v0_2;
    u32 levelSum;
    register u8 temp_v0_3;
    u32 curveIndex;

    if ((*(u8 *)((char *)(event) + 6)) == 0) {
        (*(u32 *)((char *)(voice) + 0x30)) = (u32) ((u32) ((*(u32 *)((char *)(voice) + 0x30)) * (*(u8 *)((char *)(event) + 2))) >> 7);
    } else {
        (*(u32 *)((char *)(voice) + 0x30)) = (u32) ((u32) ((*(u32 *)((char *)(voice) + 0x34)) * (*(u8 *)((char *)(event) + 2))) >> 7);
    }
    levelSum = (*(u32 *)((char *)(voice) + 0x30)) + ((*(u8 *)((char *)(event) + 1)) << 0x10);
    (*(u32 *)((char *)(voice) + 0x30)) = levelSum;
    if (levelSum > 0x7F0000U) {
        (*(u32 *)((char *)(voice) + 0x30)) = 0x7F0000U;
    }
    level = (*(u32 *)((char *)(voice) + 0x30));
    curveId = (*(u8 *)event);
    curveId |= (*(u8 *)((char *)event + 7)) << 8;
    if (curveId != 0) {
        curveTable = lookupSortedValue(curveId);
        curveIndex = level >> 16;
        if (curveTable != 0) {
            u32 fraction = (u16)level;
            if (curveIndex < 127U) {
                u8 *curvePtr = (u8 *)(curveIndex * 1 + (int)curveTable);
                u32 nextSample = curvePtr[1];
                u32 curSample = curvePtr[0];
                level = (curSample << 16) + ((nextSample - curSample) * fraction);
            } else {
                level = ((u8 *)curveTable)[curveIndex] << 16;
            }
        }
    }
    (*(u32 *)((char *)(voice) + 0x30)) = level;
    return 0;
}


