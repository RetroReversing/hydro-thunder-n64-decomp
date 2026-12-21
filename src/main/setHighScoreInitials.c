#include "common.h"

void func_801E3460();
extern s32 D_80288CE0;
extern s32 D_80288CE8;
extern s8 D_80288CED;
extern s8 D_80288CEE;
extern s8 D_80288CEF;
extern s32 D_80288CF4;
extern s32 D_80288CF8;
extern s32 gHudMode;
extern char gHighScoreTag[];

/* In high score entry mode (gHudMode == 1), stores the three initials for the current entry, resets the entry timer, and passes the entry to func_801E3460. */ void setHighScoreInitials(s8 initial0, s8 initial1, s8 initial2) {
    s8 *initialsPtr;
    s32 entryOffset;

    if (gHudMode == 1) {
        entryOffset = D_80288CE0 * 0x50;
        D_80288CF8 = 3;
        D_80288CE8 = 0x28;
        initialsPtr = &D_80288CED;
        *initialsPtr = initial0;
        D_80288CEE = initial1;
        D_80288CEF = initial2;
        func_801E3460((entryOffset + gHighScoreTag) + (D_80288CF4 * 8), initialsPtr - 1);
    }
}
