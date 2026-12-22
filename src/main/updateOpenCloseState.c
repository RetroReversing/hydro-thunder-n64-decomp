#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void setObjectMode(void *, s32);
extern void setFlagMaybePlaySound(void *, s32, void *);

/* Advances the open/close state machine (0 closed, 1 opening, 2 open, 3 closing) by one tick. Positive owner speed steps forward and counts up to the end frame; negative speed reverses. Sets the new state through setObjectMode. */ void updateOpenCloseState(void *ctrl, void *owner) {
    s32 curState;
    s32 newState;
    void *subState;
    u16 counter;

    if (*(f32 *)((u8 *)owner + 0x1C) > 0.0f) {
        curState = *(u16 *)((u8 *)ctrl + 0x8);
        if (curState == 3) {
            goto neg;
        }
        if (curState == 1) {
            goto adv;
        }
        if (curState >= 2) {
            return;
        }
        if (curState != 0) {
            return;
        }
        *(u16 *)((u8 *)ctrl + 0x8) = 1;
        *(u16 *)((u8 *)ctrl + 0xA) = 1;
        *(s8 *)((u8 *)ctrl + 0x21) = 0;
        subState = (u8 *)owner + 0xE4;
        newState = 1;
        goto call;
adv:
        counter = *(u16 *)((u8 *)ctrl + 0xA) + 1;
        *(u16 *)((u8 *)ctrl + 0xA) = counter;
        if ((s16)counter < (s32)*(u16 *)*(u8 **)((u8 *)ctrl + 0xC)) {
            return;
        }
        *(u16 *)((u8 *)ctrl + 0x8) = 2;
        *(s8 *)((u8 *)ctrl + 0x21) = 2;
        setFlagMaybePlaySound((u8 *)owner + 0x18, *(s32 *)owner & 2, ctrl);
        subState = (u8 *)owner + 0xE4;
        newState = 2;
        goto call;
    }

neg:
    curState = *(u16 *)((u8 *)ctrl + 0x8);
    if (curState == 2) {
        goto st2;
    }
    if (curState < 3) {
        return;
    }
    if (curState == 3) {
        goto st3;
    }
    return;
st2:
    subState = (u8 *)owner + 0xE4;
    *(u16 *)((u8 *)ctrl + 0x8) = 3;
    *(u16 *)((u8 *)ctrl + 0xA) = (u16)(*(u16 *)*(u8 **)((u8 *)ctrl + 0xC) - 1);
    *(s8 *)((u8 *)ctrl + 0x21) = 3;
    newState = 3;
    goto call;
st3:
    counter = *(u16 *)((u8 *)ctrl + 0xA) - 1;
    *(u16 *)((u8 *)ctrl + 0xA) = counter;
    if ((counter << 16) > 0) {
        return;
    }
    *(u16 *)((u8 *)ctrl + 0x8) = 0;
    subState = (u8 *)owner + 0xE4;
    newState = 0;
call:
    setObjectMode(subState, newState);
}

