#include "common.h"

extern s32 D_80260D90;
extern s32 D_80263768;
extern s32 gHudMode;
extern s32 D_80288E78;
extern s32 D_80288E7C;
extern s32 D_80288E84;
extern u32 D_802B4760;

void unloadModelBank(u32);
void releaseGameObject(void *);
void releaseObjectResources(s32);
void resetObjectPool(void);
void resetObjectPoolState(void);
void restoreHeapMark(s32);
void func_80205F88(void);
void func_801EF774(u32);
void func_801DC8F0(f32);
void func_80214C8C(s32);
void func_80214CBC(s32);
void stopSoundEffect(s32);
void func_801BF4D4(s32, float);

/* Shuts down the game-mode state: frees the ten slot arrays if they were allocated, stops the mode's sound effects and resets the mode globals. The matching reset is in resetGameModeState. */ void shutdownGameModeState(void) {
    s32 objOffset;
    s32 slotOffset;
    u32 slotIndex;
    s32 wasActive;

    unloadModelBank(4U);
    wasActive = D_80288E78;
    D_80260D90 = 0;
    if (wasActive != 0) {
        resetObjectPool();
        if (D_80288E84 != 0) {
            slotIndex = 0;
            slotOffset = 0;
            objOffset = 0;
            do {
                releaseGameObject((void *) (D_80288E84 + objOffset));
                slotIndex += 1;
                objOffset += 0x24C;
                releaseObjectResources(D_80288E7C + slotOffset);
                slotOffset += 0xB0;
            } while (slotIndex < 0xAU);
            D_80288E84 = 0;
        }
    }
    func_80214C8C(0);
    func_80214CBC(0);
    gHudMode = 0;
    D_80288E78 = 0;
    stopSoundEffect(0x174);
    func_801BF4D4(0x17B, 1.0f);
    stopSoundEffect(0x175);
    stopSoundEffect(0x40000176);
    func_801DC8F0(0.0f);
    if (D_80263768 != 0) {
        restoreHeapMark(D_80263768);
        func_801EF774(D_802B4760);
        D_80263768 = 0;
    }
    func_80205F88();
    resetObjectPoolState();
}
