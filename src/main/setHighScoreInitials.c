#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void copyHighScoreEntry();
extern s32 D_80288CE0;
extern s32 D_80288CE8;
extern s8 sEntryInitial0;
extern s8 sEntryInitial1;
extern s8 sEntryInitial2;
extern s32 D_80288CF4;
extern s32 D_80288CF8;
extern s32 gHudMode;
extern char gHighScoreTag[];

/* In high score entry mode (gHudMode == 1), stores the three initials for the current entry, resets the entry timer, and passes the entry to copyHighScoreEntry. */ void setHighScoreInitials(s8 initial0, s8 initial1, s8 initial2) {
    s8 *initialsPtr;
    s32 entryOffset;

    if (gHudMode == 1) {
        entryOffset = D_80288CE0 * 0x50;
        D_80288CF8 = 3;
        D_80288CE8 = 0x28;
        initialsPtr = &sEntryInitial0;
        *initialsPtr = initial0;
        sEntryInitial1 = initial1;
        sEntryInitial2 = initial2;
        copyHighScoreEntry((entryOffset + gHighScoreTag) + (D_80288CF4 * 8), initialsPtr - 1);
    }
}

