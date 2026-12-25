typedef struct { u8 unk0[0x20]; } PakState;
void Amemset(u8 *, s32, s32);
s32 initControllerPak(void);
void startControllerRead(void);
s32 osPfsFileState(void *, s32, PakState *);
extern s32 saveStatus;
extern PakState D_802BA300[];
extern u8 rumblePakState[];

s32 func_80213594(void) {
    s32 i;

    saveStatus = initControllerPak();
    if (saveStatus == 0) {
        for (i = 0; i < 16; i++) {
            saveStatus = osPfsFileState(rumblePakState, i, &D_802BA300[i]);
            if (saveStatus != 0) {
                Amemset((u8 *)&D_802BA300[i], 0, 0x20);
                if (saveStatus == 5) {
                    saveStatus = 0;
                }
            }
        }
    }
    startControllerRead();
    return saveStatus;
}
