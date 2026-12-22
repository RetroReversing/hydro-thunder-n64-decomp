#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 osRecvMesg(void *, void *, s32);
s32 osPfsInitPak(void *, void *, s32);
void clearPakHeaderCache(void);
s32 refreshPakHeaderCache(void);
extern s32 gPakHeaderValid;
extern s32 saveStatus;
extern s32 pakMesgQueue;
extern s32 rumblePakState;

/* Initialises the controller pak file system, waits for the reply, and records the result in saveStatus. Marks the header cache invalid when the pak is missing or unreadable. */ s32 initControllerPak(void) {
    s32 initResult;

    osRecvMesg(&pakMesgQueue, NULL, 1);
    initResult = osPfsInitPak(&pakMesgQueue, &rumblePakState, 0);
    saveStatus = initResult;
    if (initResult == 0) {
        if (refreshPakHeaderCache() != 0) {
            saveStatus = 2;
            goto block_4;
        }
    } else {
        clearPakHeaderCache();
        if (saveStatus == 1) {
block_4:
            gPakHeaderValid = 0;
        }
    }
    return saveStatus;
}

