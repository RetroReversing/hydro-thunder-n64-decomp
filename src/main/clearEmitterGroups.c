#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 D_8025E018;
extern u8 D_8025E02C;
extern char gModelBankTable[];
extern char D_8025E8C4[];
extern s32 D_8025E8C8;
extern s32 D_8025E8CC;
extern s32 D_8027E414;
extern s32 D_8027E418;
extern s32 D_802A8958;
extern s32 D_802A8E88;
extern s32 D_802B0848;
extern s32 D_802B2A08;
extern s32 D_802B2E60;

/* Resets the global state and the eight emitter groups: clears each group's count and per-entry field, then zeroes the remaining counters. */ void clearEmitterGroups(void) {
    u32 groupOffset;
    u8 groupIndex;
    u8 entryIndex;
    char *group;

    D_8025E02C = 0;
    D_802A8958 = 0x104;
    D_802B2E60 = 1;
    D_802B2A08 = 0;
    D_802B0848 = 0;
    D_8025E018 = 1.0f;
    groupIndex = 0;
    do {
        groupOffset = groupIndex * 0x18;
        group = *(char **)(D_8025E8C4 + groupOffset);
        *(s32 *)(gModelBankTable + groupOffset) = 0;
        entryIndex = 0;
        while ((u32)entryIndex < *(u32 *)group) {
            *(s32 *)(*(char **)(group + 4) + entryIndex * 0x10 + 0xC) = 0;
            entryIndex++;
        }
        groupIndex++;
    } while ((u32)groupIndex < 8);
    D_802A8E88 = 0;
    D_8027E418 = D_8025E8CC;
    D_8027E414 = D_8025E8C8;
}

