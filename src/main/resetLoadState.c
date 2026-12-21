#include "common_local_source_657129998144.h"

extern s32 gModelLoadFailed;
extern s32 D_80289E18;

void unloadModelBank(u32);
s32 func_801DC728(void);
s32 func_801DC8F0(f32);
s32 func_801EF774(s32);
s32 resetPoolsForMemSize(void);

/* Resets load state for a new session: unloads model bank 4, resets the memory pools, clears the load-failed flag, and runs the slot and entry reset helpers. */ void resetLoadState(void) {
    unloadModelBank(4U);
    resetPoolsForMemSize();
    if (gModelLoadFailed != 0) {
        gModelLoadFailed = 0;
    }
    func_801DC8F0(0.0f);
    func_801DC728();
    func_801EF774(D_80289E18);
}
