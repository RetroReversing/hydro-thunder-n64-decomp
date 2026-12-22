#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gButtonPressBits;
extern s32 gButtonLatchBits;

/* Returns the pressed buttons and clears the given button mask from both the pressed and latched bits. */ s32 takeButtonPresses(s32 buttonMask) {
    s32 pressed;
    s32 *latch;

    pressed = gButtonPressBits;
    latch = &gButtonLatchBits;
    *latch &= ~(buttonMask & pressed);
    gButtonPressBits = pressed & ~buttonMask;
    return pressed;
}

