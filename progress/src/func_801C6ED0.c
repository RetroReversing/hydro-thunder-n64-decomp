/* adapted from similar verified C in func_801CB9B0 (matched), with its names changed by decompdecomp */
void setObjectMode(void *, s32);
void setFlagMaybePlaySound(void *, s32);

void func_801C6ED0(void *arg0, void *arg1) {
    s32 state;
    u16 timer;

    if (*(f32 *)((u8 *)arg1 + 0x1C) > 0.0f) {
        state = *(u16 *)((u8 *)arg0 + 8);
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
        *(u16 *)((u8 *)arg0 + 8) = 1;
        *(u16 *)((u8 *)arg0 + 0xA) = 1;
        *(s8 *)((u8 *)arg0 + 0x26) = 0;
        setObjectMode((u8 *)arg1 + 0xE4, 1);
        return;
adv:
        timer = *(u16 *)((u8 *)arg0 + 0xA) + 1;
        *(u16 *)((u8 *)arg0 + 0xA) = timer;
        if ((s16)timer >= (s32)**(u16 **)((u8 *)arg0 + 0xC)) {
            setFlagMaybePlaySound((u8 *)arg1 + 0x18, *(s32 *)arg1 & 2);
            *(u16 *)((u8 *)arg0 + 8) = 2;
            *(s8 *)((u8 *)arg0 + 0x26) = 5;
            setObjectMode((u8 *)arg1 + 0xE4, 2);
        } else if ((s16)timer == (s32)**(u16 **)((u8 *)arg0 + 0xC) - 0x5) {
            *(s8 *)((u8 *)arg0 + 0x26) = 2;
        }
        return;
    }

neg:
    state = *(u16 *)((u8 *)arg0 + 8);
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
    *(u16 *)((u8 *)arg0 + 8) = 3;
    *(u16 *)((u8 *)arg0 + 0xA) = **(u16 **)((u8 *)arg0 + 0xC) - 1;
    *(s8 *)((u8 *)arg0 + 0x26) = 3;
    setObjectMode((u8 *)arg1 + 0xE4, 3);
    return;
st3:
    timer = *(u16 *)((u8 *)arg0 + 0xA) - 1;
    *(u16 *)((u8 *)arg0 + 0xA) = timer;
    if ((timer << 16) <= 0) {
        *(u16 *)((u8 *)arg0 + 8) = 0;
        setObjectMode((u8 *)arg1 + 0xE4, 0);
    }
}
