#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char sDefaultScoreTag[];
extern char sDefaultScoreName0[];
extern char sDefaultScoreName1[];
extern char sDefaultScoreName2[];
extern char sDefaultScoreTime[];
extern char gHighScoreTag[];
extern char gHighScoreName0[];
extern char gHighScoreName1[];
extern char gHighScoreName2[];
extern char gHighScoreTime[];

/* Copies the default 10-entry high-score list into each of the 13 score tables; every 8-byte entry is a tag byte, a 3-byte name and a float time. */ void copyDefaultHighScores(void) {
    f32 scoreTime;
    s32 dstOffset;
    s32 tableOffset;
    u32 srcOffset;
    u32 tableIndex;
    u8 scoreName1;
    u8 scoreName2;
    u8 scoreTag;
    u8 scoreName0;

    tableIndex = 0;
    tableOffset = 0;
    do {
        dstOffset = tableOffset;
        srcOffset = 0;
loop_2:
        scoreTag = *(sDefaultScoreTag + srcOffset);
        scoreName0 = *(sDefaultScoreName0 + srcOffset);
        scoreName1 = *(sDefaultScoreName1 + srcOffset);
        scoreName2 = *(sDefaultScoreName2 + srcOffset);
        scoreTime = *(f32 *)(sDefaultScoreTime + srcOffset);
        srcOffset += 8;
        *(gHighScoreTag + dstOffset) = scoreTag;
        *(gHighScoreName0 + dstOffset) = scoreName0;
        *(gHighScoreName1 + dstOffset) = scoreName1;
        *(gHighScoreName2 + dstOffset) = scoreName2;
        *(f32 *)(gHighScoreTime + dstOffset) = scoreTime;
        dstOffset += 8;
        if (srcOffset < 0x50U) {
            goto loop_2;
        }
        tableIndex += 1;
        tableOffset += 0x50;
    } while (tableIndex < 0xDU);
}

