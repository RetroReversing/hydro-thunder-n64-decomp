#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void func_801C0D6C(void);
void tickSoundSlots(f32);
extern s32 slotSystemEnabled;
extern s32 D_80276A20;

/* Ticks the sound slot table by 1/30 s when the slot system is enabled, and runs the extra update hook when its flag is set. */ void func_801BEF00(void) {
    if (slotSystemEnabled != 0) {
        tickSoundSlots(1.0f / 30.0f);
        if (D_80276A20 != 0) {
            func_801C0D6C();
        }
    }
}
