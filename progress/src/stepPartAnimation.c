s32 drawFrameParts(s32, void *, u32);

/* Draws the parts for the current frame of a part animation, then steps its frame: returns -1 if the draw fails, 2 while frames remain, and otherwise wraps to frame 1 and returns 1. */
s32 stepPartAnimation(s32 object, void *anim) {
    u32 temp;

    if (drawFrameParts(object, anim, *(u32 *)((char *)anim + 0x10)) == 0) {
        return -1;
    }
    temp = *(u32 *)((char *)anim + 0x10) + 1;
    *(u32 *)((char *)anim + 0x10) = temp;
    if (temp < *(u16 *)*(void **)anim) {
        return 2;
    }
    *(u32 *)((char *)anim + 0x10) = 1;
    return 1;
}
