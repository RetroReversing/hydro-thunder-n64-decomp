s32 setSlotStateMasks(s32, s32);
s32 func_802285DC(void);
s32 setSlotActiveMask(s32);
extern s32 gMenuResult;
extern s8 gSlotHandles;
extern s8 D_802B5CB1;
extern s8 D_802B5CB2;
extern s8 D_802B5CB3;
extern s8 D_802B5CB4;
extern s8 D_802B5CB5;
extern s8 D_802B5CB6;
extern s8 D_802B5CB7;
extern s8 D_802B5CB8;
extern s8 D_802B5CB9;
extern s8 D_802B5CBA;
extern s8 D_802B5CBB;
extern s8 D_802B5CBC;

void func_80228150(u32 arg0, s8 arg1) {
    s8 *p;
    s32 temp_v0;
    s32 v1;
    s32 v1b;

    if (gMenuResult < 2) {
        p = 0;
        switch (arg0) {
        case 11: p = &gSlotHandles; break;
        case 9: p = &D_802B5CB1; break;
        case 8: p = &D_802B5CB2; break;
        case 3: p = &D_802B5CB3; break;
        case 7: p = &D_802B5CB4; break;
        case 10: p = &D_802B5CB5; break;
        case 1: p = &D_802B5CB6; break;
        case 4: p = &D_802B5CB7; break;
        case 0: p = &D_802B5CB8; break;
        case 2: p = &D_802B5CB9; break;
        case 6: p = &D_802B5CBA; break;
        case 5: p = &D_802B5CBB; break;
        case 12: p = &D_802B5CBC; break;
        }
        if (p != 0) {
            if (arg1 < *p || *p == -1) {
                *p = arg1;
            }
        }
        if (arg1 < 4) {
            if (arg0 == 0xA) {
                setSlotStateMasks(0, 0x20);
            }
            if (arg0 == 1) {
                setSlotStateMasks(0, 0x40);
            }
            if (arg0 == 4) {
                setSlotStateMasks(0, 0x80);
            }
        }
        if (arg1 < 3) {
            if (arg0 == 8) {
                setSlotStateMasks(0, 4);
            }
            if (arg0 == 3) {
                setSlotStateMasks(0, 8);
            }
            if (arg0 == 7) {
                setSlotStateMasks(0, 0x10);
            }
        }
        if (arg1 < 2) {
            if (arg0 == 0) {
                setSlotStateMasks(0, 0x100);
            }
            if (arg0 == 2) {
                setSlotStateMasks(0, 0x200);
            }
            if (arg0 == 6) {
                setSlotStateMasks(0, 0x400);
            }
            if (arg0 == 9) {
                setSlotStateMasks(0, 2);
            }
            if (arg0 == 0xB) {
                setSlotStateMasks(0, 1);
            }
            if (arg0 == 0xC) {
                setSlotStateMasks(0, 0x1000);
            }
            if (arg0 == 5) {
                setSlotStateMasks(0, 0x800);
            }
        }
        temp_v0 = func_802285DC();
        v1 = temp_v0 & 0x1C;
        if ((temp_v0 & 0xE0) == 0xE0) {
            setSlotStateMasks(0x1C, 0);
            setSlotActiveMask(0x1C);
            v1 = temp_v0 & 0x1C;
        }
        v1b = temp_v0 & 0x700;
        if (v1 == 0x1C) {
            setSlotStateMasks(0x700, 0);
            setSlotActiveMask(0x700);
            v1b = temp_v0 & 0x700;
        }
        if (v1b == 0x700) {
            setSlotStateMasks(2, 0);
        }
        if (temp_v0 & 2) {
            setSlotStateMasks(1, 0);
            setSlotActiveMask(2);
        }
        if (temp_v0 & 1) {
            setSlotStateMasks(0x1000, 0);
            setSlotActiveMask(1);
        }
        if (temp_v0 & 0x1000) {
            setSlotStateMasks(0x800, 0);
            setSlotActiveMask(0x1000);
        }
        if (temp_v0 & 0x800) {
            setSlotActiveMask(0x800);
        }
    }
}
