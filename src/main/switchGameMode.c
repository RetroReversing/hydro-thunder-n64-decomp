#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void (*D_80264090[]);
extern void (*D_80264094[]);
extern u32 gGameMode;
extern s32 gHudSelectedSlot;
extern s32 D_80289CF4;
extern s32 D_80289CFC;
void resetSlotRecords(void);

/* Switches game mode: runs the old mode's exit callback and the new mode's enter callback, then clears the state that modes 2, 3 and 5 depend on. */ void switchGameMode(u32 newMode) {
    void (*fn)(void);
    if (gGameMode != -1U) {
        fn = *(void (**)(void))((u8 *)D_80264094 + gGameMode * 40);
        if (fn != NULL) {
            fn();
        }
    }
    fn = *(void (**)(void))((u8 *)D_80264090 + newMode * 40);
    gGameMode = newMode;
    if (fn != NULL) {
        fn();
    }
    resetSlotRecords();
    if (gGameMode == 3) {
        goto block_12;
    }
    if (gGameMode < 4U) {
        if (gGameMode == 2) {
            goto block_fall;
        }
        return;
    }
    if (gGameMode == 5) {
        goto block_13;
    }
    return;
block_fall:
    gHudSelectedSlot = 0;
block_12:
    D_80289CF4 = 0;
block_13:
    D_80289CFC = 0;
}
