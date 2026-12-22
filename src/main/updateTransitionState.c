#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void setObjectMode(void *, s32);
extern void setFlagMaybePlaySound(void *, s32, void *);

/* Steps a timed transition: counts up while the owner's speed is positive and down otherwise, notifying the owner on each phase change. */
void updateTransitionState(void *transition, void *owner) {
    s32 state;
    u16 timer;

    if (*(f32 *)((u8 *)owner + 0x1C) > 0.0f) {
        state = *(u16 *)((u8 *)transition + 0x1C);
        if (state == 3) {
            goto neg;
        }
        if (state == 1) {
            goto adv;
        }
        if (state >= 2) {
            return;
        }
        if (state != 0) {
            return;
        }
        *(u16 *)((u8 *)transition + 0x1C) = 1;
        *(u16 *)((u8 *)transition + 0x1E) = 1;
        *(s8 *)((u8 *)transition + 0x31) = 0;
        setObjectMode((u8 *)owner + 0xE4, 1);
        return;
adv:
        timer = *(u16 *)((u8 *)transition + 0x1E) + 1;
        *(u16 *)((u8 *)transition + 0x1E) = timer;
        if ((s16)timer >= (s32)*(u16 *)((u8 *)transition + 0x20)) {
            *(u16 *)((u8 *)transition + 0x1C) = 2;
            *(s8 *)((u8 *)transition + 0x31) = 2;
            setFlagMaybePlaySound((u8 *)owner + 0x18, *(s32 *)owner & 2, transition);
            setObjectMode((u8 *)owner + 0xE4, 2);
        }
        return;
    }

neg:
    state = *(u16 *)((u8 *)transition + 0x1C);
    if (state == 2) {
        goto st2;
    }
    if (state < 3) {
        return;
    }
    if (state == 3) {
        goto st3;
    }
    return;
st2:
    *(u16 *)((u8 *)transition + 0x1C) = 3;
    *(s8 *)((u8 *)transition + 0x31) = 3;
    *(u16 *)((u8 *)transition + 0x1E) = (u16)(*(u16 *)((u8 *)transition + 0x20) - 1);
    setObjectMode((u8 *)owner + 0xE4, 3);
    return;
st3:
    timer = *(u16 *)((u8 *)transition + 0x1E) - 1;
    *(u16 *)((u8 *)transition + 0x1E) = timer;
    if ((timer << 16) <= 0) {
        *(u16 *)((u8 *)transition + 0x1C) = 0;
        setObjectMode((u8 *)owner + 0xE4, 0);
    }
}

