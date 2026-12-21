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
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0;

    *arg0 = 0;
    temp_v0 = initControllerPak();
    saveStatus = temp_v0;
    if (temp_v0 == 0) {
        temp_v0_2 = osPfsFindFile(rumblePakState, 0x3544, 0x4E485445, D_80282F38, D_80282F48, &D_80282F30);
        saveStatus = temp_v0_2;
        if (temp_v0_2 == 0) {
            temp_v0_3 = osPfsReadWriteFile(rumblePakState, D_80282F30, 0, 0, 0x600, gSaveBuffer);
            saveStatus = temp_v0_3;
            if (temp_v0_3 == 0) {
                *(s16 *)(gSaveBuffer + 2) = 0x103;
                {
                    u16 ck = computeSaveChecksum(gSaveBuffer + 2, 0x5FE) & 0xFFFF;
                    if (*(u16 *)gSaveBuffer != ck) {
                    resetSaveData();
                } else {
                    *arg0 = 1;
                }
                }
            }
        } else if (temp_v0_2 == 5) {
            var_v0 = checkSavePakSpace();
            goto block_13;
        }
    } else if ((u32) (temp_v0 - 0xA) < 2U) {
        if (osMotorInit(pakMesgQueue, rumblePakState, 0) == 0) {
            saveStatus = 1;
        }
        if ((u32) (saveStatus - 0xA) < 2U) {
            var_v0 = 0xE;
            if (osGbpakInit(pakMesgQueue, rumblePakState, 0) == 0) {
block_13:
                saveStatus = var_v0;
            }
        }
    }
    startControllerRead();
    return saveStatus;
}
