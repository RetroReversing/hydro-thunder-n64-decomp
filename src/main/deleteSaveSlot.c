#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 initControllerPak(void);
void startControllerRead(void);
s32 osPfsDeleteFile(void *, u16, s32, s32, s32);
extern s32 gPakHeaderValid;
extern s32 saveStatus;
extern char D_802BA304[];
extern char D_802BA308[];
extern char D_802BA30E[];
extern char rumblePakState[];

/* Deletes the controller pak file for save slot slot (entries are 0x20 bytes apart), updating saveStatus with the result and re-reading the pak afterwards. */ s32 deleteSaveSlot(s32 slot) {
    s32 result;
    s32 entryOffset;

    result = initControllerPak();
    saveStatus = result;
    if (result == 0) {
        entryOffset = slot << 5;
        result = osPfsDeleteFile(rumblePakState, *(u16 *)(D_802BA308 + entryOffset), *(s32 *)(D_802BA304 + entryOffset), entryOffset + (s32)D_802BA30E, entryOffset + ((s32)D_802BA30E - 4));
        saveStatus = result;
        if (result == 0) {
            startControllerRead();
            gPakHeaderValid = 0;
            saveStatus = initControllerPak();
        }
    }
    startControllerRead();
    return saveStatus;
}
