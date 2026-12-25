extern s32 gButtonPressBits;
extern s32 gButtonLatchBits;

/* Returns the pressed buttons and clears the given button mask from both the pressed and latched bits. */ s32 consumeButtonPresses(s32 buttonMask) {
    s32 pressed;
    s32 *latch;

    pressed = gButtonPressBits;
    latch = &gButtonLatchBits;
    *latch &= ~(buttonMask & pressed);
    gButtonPressBits = pressed & ~buttonMask;
    return pressed;
}
