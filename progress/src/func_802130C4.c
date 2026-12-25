s32 computeSaveChecksum(unsigned char *, s32);
s32 osMotorInit(void *, void *, int);
s32 resetSaveData();
s32 initControllerPak();
s32 startControllerRead();
s32 checkSavePakSpace();
s32 osGbpakInit();
s32 osPfsFindFile();
s32 osPfsReadWriteFile();
extern s32 D_80282F30;
extern s32 saveStatus;
extern char D_80282F38[];
extern char D_80282F48[];
extern char gSaveBuffer[];
extern char pakMesgQueue[];
extern char rumblePakState[];

s32 func_802130C4(s32 *arg0) {
    u16 ck;

    *arg0 = 0;
    saveStatus = initControllerPak();
    if (saveStatus == 0) {
        saveStatus = osPfsFindFile(rumblePakState, 0x3544, 0x4E485445, D_80282F38, D_80282F48, &D_80282F30);
        if (saveStatus == 0) {
            saveStatus = osPfsReadWriteFile(rumblePakState, D_80282F30, 0, 0, 0x600, gSaveBuffer);
            if (saveStatus == 0) {
                *(s16 *)(gSaveBuffer + 2) = 0x103;
                ck = computeSaveChecksum(gSaveBuffer + 2, 0x5FE);
                if (*(u16 *)gSaveBuffer != ck) {
                    resetSaveData();
                } else {
                    *arg0 = 1;
                }
            }
        } else if (saveStatus == 5) {
            saveStatus = checkSavePakSpace();
        }
    } else if ((u32) (saveStatus - 0xA) < 2U) {
        if (osMotorInit(pakMesgQueue, rumblePakState, 0) == 0) {
            saveStatus = 1;
        }
        if ((u32) (saveStatus - 0xA) < 2U) {
            if (osGbpakInit(pakMesgQueue, rumblePakState, 0) == 0) {
                saveStatus = 0xE;
            }
        }
    }
    startControllerRead();
    return saveStatus;
}
