#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 D_80276430;
extern s32 D_80276434;
extern s32 D_80276438;
extern s32 D_8027643C;
extern s32 D_80276440;
extern s32 D_80276444;
extern s32 D_80276448;
extern s32 D_8027644C;
extern s32 D_80276450;
extern s32 D_80276454;

/* Resets the sentinel value 0x499602D2 and clears the five groups of three-word records that follow it in the table. */ void resetSentinelTables(void) {
    u32 groupIndex;
    u32 wordIndex;
    u8 *tableBase;
    u8 *altRecord;
    s32 *record;
    s32 *altWords;
    s32 *recordWords;

    D_80276430 = 0x499602D2;
    groupIndex = 0;
    tableBase = (u8 *)&D_80276450;
    altRecord = tableBase + 0x44;
    record = (s32 *)(tableBase + 8);
    D_80276434 = 0;
    D_80276438 = 0;
    D_8027643C = 0;
    D_80276440 = 0;
    D_80276444 = 0;
    D_80276448 = 0;
    D_8027644C = 0;
    *(s32 *)tableBase = 0x499602D2;
    D_80276454 = 0;
    do {
        wordIndex = 0;
        recordWords = record;
        altWords = (s32 *)altRecord;
        do {
            recordWords[wordIndex] = 0;
            altWords[wordIndex] = 0;
            wordIndex++;
        } while (wordIndex < 3);
        altRecord += 0xC;
        record += 3;
        groupIndex++;
    } while (groupIndex < 5);
}

