#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void clearSceneStepStates(void);
s32 resetObjectFlags(void);
s32 resetWheelSpinState(void);
extern s32 D_8025EDF0;
extern s32 D_8025EDFC;
extern s32 D_80281B00;

/* Clears the state word of each entry in the zero-terminated scene step table, then sets the scene-ready flag and runs three setup steps. */ void resetSceneStepStates(void) {
    s32 offset;

    if (D_8025EDF0 != 0) {
        offset = 0;
        do {
            *(s32 *)((u8 *)&D_8025EDFC + offset) = 0;
            offset += 0x10;
        } while (*(s32 *)((u8 *)&D_8025EDF0 + offset) != 0);
    }
    D_80281B00 = 1;
    resetObjectFlags();
    resetWheelSpinState();
    clearSceneStepStates();
}
