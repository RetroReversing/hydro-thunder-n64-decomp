#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 computeSaveChecksum(u8 *, s32);
s32 osMotorInit(void *, void *, int);
s32 initControllerPak();
s32 startControllerRead();
s32 checkSavePakSpace();
s32 osGbpakInit(void *, void *, int);
s32 osPfsAllocateFile(void *, s32, s32, void *, void *, s32, s32 *);
s32 osPfsFindFile(void *, s32, s32, void *, void *, s32 *);
s32 osPfsReadWriteFile(void *, s32, s32, s32, s32, u8 *);
extern s32 D_80282F30;
extern s32 saveStatus;
extern s32 D_80282F38;
extern s32 D_80282F48;
extern u8 D_802B5C92;
extern s32 pakMesgQueue;
extern s32 rumblePakState;

/* Opens or creates the save file on the controller pak, writes its checksum, and retries pak init on motor/GB pak errors. Returns the final status. */ s32 initSaveFile(void) {
    s32 pakStatus;
    s32 findStatus;
    s32 reinitStatus;

    pakStatus = initControllerPak();
    saveStatus = pakStatus;
    if (pakStatus == 0) {
        findStatus = osPfsFindFile(&rumblePakState, 0x3544, 0x4E485445, &D_80282F38, &D_80282F48, &D_80282F30);
        saveStatus = findStatus;
        if (findStatus == 5) {
            reinitStatus = checkSavePakSpace();
            saveStatus = reinitStatus;
            if (reinitStatus == 0) {
                saveStatus = osPfsAllocateFile(&rumblePakState, 0x3544, 0x4E485445, &D_80282F38, &D_80282F48, 0x600, &D_80282F30);
                goto block_4;
            }
        } else {
block_4:
            if (saveStatus == 0) {
                *(s16 *)(&D_802B5C92 - 2) = computeSaveChecksum(&D_802B5C92, 0x5FE);
                saveStatus = osPfsReadWriteFile(&rumblePakState, D_80282F30, 1, 0, 0x600, &D_802B5C92 - 2);
            }
        }
    } else if ((u32) (pakStatus - 0xA) < 2U) {
        if (osMotorInit(&pakMesgQueue, &rumblePakState, 0) == 0) {
            saveStatus = 1;
        }
        if ((u32) (saveStatus - 0xA) < 2U) {
            if (osGbpakInit(&pakMesgQueue, &rumblePakState, 0) == 0) {
                saveStatus = 0xE;
            }
        }
    }
    startControllerRead();
    return saveStatus;
}

