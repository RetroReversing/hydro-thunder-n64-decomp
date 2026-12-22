#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 func_801E00FC(void);
void setEffectTrackMode(s32);
f32 func_801E0BB4(s32, void *, s32);
void func_801E0C28(s32);
extern u8 *sLocalVehicle;
extern s32 D_8027B0B0;
extern f32 D_8027B0B8;

/* Per-frame update for the local vehicle: refreshes a value from its physics record, sets or clears its flag, then calls func_801E0C28. */ void updateLocalVehicle(void) {
    s32 state;
    s32 physics;
    s32 mode;

    if (sLocalVehicle != NULL) {
        state = func_801E00FC();
        setEffectTrackMode(state);
        if (state == 0 && (mode = 2, *(s32 *)(sLocalVehicle + 0xCC) != 0)) {
            physics = *(s32 *)(sLocalVehicle + 0xA4);
            D_8027B0B8 = func_801E0BB4(physics, &D_8027B0B0, mode);
        } else {
            physics = *(s32 *)(sLocalVehicle + 0xA4);
            mode = state;
            D_8027B0B8 = func_801E0BB4(physics, &D_8027B0B0, mode);
        }
        if (*(s32 *)(sLocalVehicle + 0xC0) & 2) {
            *(f32 *)(sLocalVehicle + 0xD0) = 1.0f;
        } else {
            *(s32 *)(sLocalVehicle + 0xD0) = 0;
        }
        func_801E0C28(1);
    }
}
