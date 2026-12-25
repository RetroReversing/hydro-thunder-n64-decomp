typedef struct TrackEntry {
    u8 flags;
    u8 selected;
    u8 pad02[8];
    u16 state;
    u16 index;
    u8 pad0E[0x36];
} TrackEntry;

typedef struct BoatEntry {
    u8 flags;
    u8 selected;
    u8 pad02[6];
    u16 state;
    u16 index;
    u8 pad0C[0x3C];
} BoatEntry;

s32 startSoundEffect(u32, u32, u32, u32, u32);
s32 func_801BF4D4(s32, f32);
s32 func_801BF654(s32, s32, f32);
s32 isSoundTagActive(s32);
s32 setEffectActive(s32, s32);
s32 getActiveEffectPtr(void);
f32 getBoundaryPushDirection(void);
f32 getMenuItemOffset(void);
s32 func_8022A8CC(s32);
s32 func_8022D190(void);
s32 func_8022EFAC(void);
extern s32 D_80263E90;
extern u32 gHudEvent;
extern s32 gModeTransitionFlag;
extern s32 D_80288F78;
extern f32 D_80288FB4;
extern s32 D_80288FB8;
extern s32 D_80288FBC;
extern s32 D_80288FD8;
extern s32 D_80288FDC;
extern s32 D_80288FE0;
extern s32 D_80288FE4;
extern TrackEntry *D_80288FE8;
extern TrackEntry D_80288FF0[];
extern BoatEntry *D_80289364;
extern BoatEntry D_80289368[];
extern s32 D_802899E4;
extern s32 D_802899E8;
extern s32 sScrollEnabled;

void func_80229634(f32 arg0) {
    s16 next;

    switch (gHudEvent) {
    case 6:
        func_8022EFAC();
        break;
    case 4:
        func_8022D190();
        break;
    case 0:
    case 1:
        D_80288FB4 = arg0;
        if (gModeTransitionFlag != 0 && sScrollEnabled != 0) {
            f32 push = getBoundaryPushDirection();
            s32 moved = 0;
            u16 prevState = D_80288FE8->state;
            u16 index = D_80288FE8->index;

          again0:
                if (push <= -0.3) {
                    if (D_80263E90 <= 0) {
                    next = index - 1;
                    if (next < 0) {
                        next = 12;
                    }
                    D_80288FE8->selected = 0;
                    D_80288FE8 = &D_80288FF0[next];
                    D_80288FE8->selected = 1;
                    index = next;
                    if (!(D_80288FE8->flags & 1)) {
                        goto again0;
                    }
                    goto found0;
                    } else {
                        goto dec0;
                    }
                } else if (push >= 0.3) {
                    if (D_80263E90 <= 0) {
                    next = index + 1;
                    D_80288FE8->selected = 0;
                    if (next >= 13) {
                        next = 0;
                    }
                    D_80288FE8 = &D_80288FF0[next];
                    D_80288FE8->selected = 1;
                    if (!(D_80288FE8->flags & 1)) {
                        index = next;
                        goto again0;
                    }
                    found0:
                    D_80263E90 = 3;
                    moved = 1;
                    } else {
                    dec0:
                        D_80263E90--;
                    }
                } else {
                    D_80263E90 = 0;
                }
                        if (moved) {
                D_802899E8 = 1;
                D_80288FDC = 0;
                D_80288FD8 = 0;
                D_802899E4 = 0;
                startSoundEffect(0x167, 0x96, 0xC8, 0xF, 0x67);
            }
            if (prevState != D_80288FE8->state) {
                if (D_80288FE8->state == 2) {
                    if (isSoundTagActive(0x1C4) == 0) {
                        startSoundEffect(0x1C4, 0xC8, 0x32, 0xE, 0x68);
                    } else {
                        func_801BF654(0x1C4, 0xC8, 0.15f);
                    }
                    if (isSoundTagActive(0x1C2) == 0 && isSoundTagActive(0x172) == 0) {
                        startSoundEffect(0x1C2, 0x96, 0, 0xE, 0x68);
                    }
                } else if (prevState == 2) {
                    func_801BF4D4(0x1C4, 0.4f);
                }
            }
        }
        break;
    case 2:
    case 3:
        D_80288FB4 = arg0;
        if (gModeTransitionFlag != 0 && sScrollEnabled != 0) {
            f32 push;
            s32 moved;
            u16 prevState;
            u16 index;

            setEffectActive(getActiveEffectPtr(), 1);
            push = getMenuItemOffset();
            moved = 0;
            prevState = D_80289364->state;
            index = D_80289364->index;
          again1:
                if (push <= -0.3) {
                    if (D_80263E90 <= 0) {
                    next = index - 1;
                    if (next < 0) {
                        next = 12;
                    }
                    D_80289364->selected = 0;
                    D_80289364 = &D_80289368[next];
                    D_80289364->selected = 1;
                    index = next;
                    if (!(D_80289364->flags & 1)) {
                        goto again1;
                    }
                    goto found1;
                    } else {
                        goto dec1;
                    }
                } else if (push >= 0.3) {
                    if (D_80263E90 <= 0) {
                    next = index + 1;
                    D_80289364->selected = 0;
                    if (next >= 13) {
                        next = 0;
                    }
                    D_80289364 = &D_80289368[next];
                    D_80289364->selected = 1;
                    if (!(D_80289364->flags & 1)) {
                        index = next;
                        goto again1;
                    }
                    found1:
                    D_80263E90 = 3;
                    moved = 1;
                    } else {
                    dec1:
                        D_80263E90--;
                    }
                } else {
                    D_80263E90 = 0;
                }
                        if (moved) {
                D_802899E8 = 1;
                D_80288FE4 = 0;
                D_80288FE0 = 0;
                D_802899E4 = 0;
                startSoundEffect(0x167, 0x96, 0xC8, 0xF, 0x67);
            }
            setEffectActive(getActiveEffectPtr(), 0);
            if (prevState != D_80289364->state) {
                if (D_80289364->state == 2) {
                    if (isSoundTagActive(0x1C3) == 0) {
                        startSoundEffect(0x1C3, 0xC8, 0x32, 0xE, 0x68);
                    } else {
                        func_801BF654(0x1C3, 0xC8, 0.15f);
                    }
                    if (isSoundTagActive(0x1C1) == 0 && isSoundTagActive(0x172) == 0) {
                        startSoundEffect(0x1C1, 0x96, 0, 0xE, 0x68);
                    }
                } else if (prevState == 2) {
                    func_801BF4D4(0x1C3, 0.4f);
                }
            }
        }
        if (D_80288F78 != 0) {
            func_8022A8CC(1);
        }
        break;
    }
    D_802899E4++;
    if ((D_802899E4 & 3) == 3) {
        D_802899E8 = !D_802899E8;
    }
    if (D_80288FB8 != 0) {
        D_80288FB8++;
        if (D_80288FB8 == 9 && D_80288FBC != 0) {
            startSoundEffect(D_80288FBC, 0xB9, 0, 0xE, 0x68);
            D_80288FB8 = 0;
            D_80288FBC = 0;
        }
    }
}
