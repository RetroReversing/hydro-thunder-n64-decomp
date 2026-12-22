#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 gModelLoadFailed;
extern s32 D_80289E18;

void unloadModelBank(u32);
s32 resetSlotRecords(void);
s32 setFadeLevel(f32);
s32 setupPackedEntry(s32);
s32 resetPoolsForMemSize(void);

/* Resets load state for a new session: unloads model bank 4, resets the memory pools, clears the load-failed flag, and runs the slot and entry reset helpers. */ void resetLoadState(void) {
    unloadModelBank(4U);
    resetPoolsForMemSize();
    if (gModelLoadFailed != 0) {
        gModelLoadFailed = 0;
    }
    setFadeLevel(0.0f);
    resetSlotRecords();
    setupPackedEntry(D_80289E18);
}
