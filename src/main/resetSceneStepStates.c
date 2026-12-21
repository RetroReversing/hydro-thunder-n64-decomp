#include "common.h"

void func_801B6970(void);
s32 func_801B2F00(void);
s32 func_801B82CC(void);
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
    func_801B2F00();
    func_801B82CC();
    func_801B6970();
}
