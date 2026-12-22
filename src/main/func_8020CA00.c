#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 resetRumbleSlot(s32, s32, s32);

/* Resets a rumble slot when it is inactive (active == 0) or its timer has run out (timer < 1). */ void func_8020CA00(s32 slot, s32 timer, s32 active) {
    s32 timerDone;
    s32 resetSlot;

    resetSlot = active == 0;
    timerDone = timer < 1;
    resetSlot = resetSlot | timerDone;
    if (resetSlot != 0) {
        resetRumbleSlot(slot, timerDone, resetSlot);
    }
}
