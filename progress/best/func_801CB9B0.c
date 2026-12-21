void func_801F5D9C(void *, s32);
s32 func_802009F0(void *, s32);

void func_801CB9B0(void *arg0, void *arg1) {
    s32 s;
    u16 cnt;
    u16 lim;
    s32 a1;
    void *a0;

    if (*(f32 *)((u8 *)arg1 + 0x1C) > 0.0f) {
        s = *(u16 *)((u8 *)arg0 + 8);
        if (s == 3) {
            goto L8C;
        }
        if (s == 1) {
            goto case1;
        }
        if (s >= 2) {
            return;
        }
        if (s != 0) {
            return;
        }
        a0 = (u8 *)arg1 + 0xE4;
        a1 = 1;
        *(u16 *)((u8 *)arg0 + 8) = 1;
        *(u16 *)((u8 *)arg0 + 0xA) = 1;
        *(s8 *)((u8 *)arg0 + 0x22) = 0;
        goto call;
    }
    s = *(u16 *)((u8 *)arg0 + 8);
L8C:
    if (s == 2) {
        goto L8B0;
    }
    if (s < 3) {
        return;
    }
    if (s != 3) {
        return;
    }
    goto L8DC;

case1:
    cnt = *(u16 *)((u8 *)arg0 + 0xA) + 1;
    *(u16 *)((u8 *)arg0 + 0xA) = cnt;
    lim = **(u16 **)((u8 *)arg0 + 0xC);
    if ((s16)cnt >= (s32)lim) {
        func_802009F0((u8 *)arg1 + 0x18, *(s32 *)arg1 & 2);
        a0 = (u8 *)arg1 + 0xE4;
        a1 = 2;
        *(u16 *)((u8 *)arg0 + 8) = 2;
        *(s8 *)((u8 *)arg0 + 0x22) = 5;
        goto call;
    }
    if ((s16)cnt == (s32)lim - 0xF) {
        *(s8 *)((u8 *)arg0 + 0x22) = 2;
    }
    return;

L8B0:
    a0 = (u8 *)arg1 + 0xE4;
    *(u16 *)((u8 *)arg0 + 8) = 3;
    a1 = 3;
    *(s8 *)((u8 *)arg0 + 0x22) = 3;
    *(u16 *)((u8 *)arg0 + 0xA) = **(u16 **)((u8 *)arg0 + 0xC) - 1;
    goto call;

L8DC:
    cnt = *(u16 *)((u8 *)arg0 + 0xA) - 1;
    *(u16 *)((u8 *)arg0 + 0xA) = cnt;
    if ((s16)cnt > 0) {
        return;
    }
    a0 = (u8 *)arg1 + 0xE4;
    *(u16 *)((u8 *)arg0 + 8) = 0;
    a1 = 0;

call:
    func_801F5D9C(a0, a1);
}
