#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_8022EE5C();
s32 func_802130C4();
s32 initSaveFile();
s32 deleteSaveSlot();
s32 checkControllerPak();
s32 func_80213988();
s32 func_802139B0();
s32 func_8022E710();
s32 func_8022E768();
s32 resetLoadState();
s32 setRequestIndex();
s32 setGameState();
s32 resetGameModeIfPending();
s32 func_8022EB4C();
s32 func_8022EC3C();
s32 func_8022EE20();
s32 handleLoadResult();
extern u32 osMemSize;
extern u16 gSlotFlagTable;
extern u16 D_8025F554;
extern s32 gStatePending;
extern s32 D_80264174;
extern s32 D_80264178;
extern char D_80264B1C[];
extern char D_80264B20[];
extern char D_80264CC4[];
extern char D_80264D00[];
extern char D_80264D3C[];
extern char D_80264D78[];
extern s32 D_80264DB4;
extern s32 D_80264DB8;
extern f64 D_80272F30;
extern f64 D_80272F38;
extern u32 gGameState;
extern s32 requestIndex;
extern s32 D_80289E00;
extern s32 D_80289E04;
extern f32 D_802CB0A4;

s32 func_8022EFAC(void) {
    s32 sp10;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    f64 temp_fv1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    switch (gGameState) {
    case 18:
        setRequestIndex(-1);
        temp_v0 = deleteSaveSlot(D_80264DB4 + (D_80264178 - 1));
        D_80289E00 = temp_v0;
        if (temp_v0 != 0) {
            handleLoadResult(temp_v0, D_80264D78);
            return 0;
        }
        setGameState(0x13);
        return 0;
    case 17:
        setRequestIndex(0x11);
        setGameState(0);
        return 0;
    case 13:
    case 14:
        func_8022E710(0xD);
        setRequestIndex(0x10);
        D_80264178 = 0;
        temp_v0_2 = func_8022EB4C();
        D_80289E00 = temp_v0_2;
        if (temp_v0_2 == 0) {
            temp_v0_3 = func_8022EC3C();
            D_80289E00 = temp_v0_3;
            if (temp_v0_3 == 0) {
                func_8022EE20(D_80264178);
                setGameState(0);
                gStatePending = 1;
                return 0;
            }
        }
        if (gGameState != 0xE) {
            handleLoadResult(D_80289E00, D_80264D78);
            return 0;
        }
        handleLoadResult(D_80289E00, D_80264CC4);
        return 0;
    case 11:
        setRequestIndex(0xD);
        setGameState(0xC);
        D_80289E04 = 0xA;
        return 0;
    case 12:
        temp_v0_4 = D_80289E04 - 1;
        D_80289E04 = temp_v0_4;
        if (temp_v0_4 <= 0) {
            temp_v0_5 = checkControllerPak();
            D_80289E00 = temp_v0_5;
            if (temp_v0_5 != 0) {
                handleLoadResult(temp_v0_5, D_80264D00);
                return 0;
            }
            setRequestIndex(0xE);
            setGameState(0);
            return 0;
        }
        return 0;
    case 8:
        setRequestIndex(0);
        setGameState(9);
        D_80289E04 = 0xA;
        return 0;
    case 9:
        temp_v0_6 = D_80289E04 - 1;
        D_80289E04 = temp_v0_6;
        if (temp_v0_6 <= 0) {
            func_8022E768(0xA);
            temp_v0_7 = initSaveFile();
            D_80289E00 = temp_v0_7;
            if (temp_v0_7 != 0) {
                func_8022E768(9);
                handleLoadResult(D_80289E00, D_80264D3C);
                return 0;
            }
            setRequestIndex(1);
            setGameState(0);
            return 0;
        }
        return 0;
    case 10:
        resetGameModeIfPending();
        return 0;
    case 7:
        resetLoadState();
        return 1;
    case 22:
        var_v0_2 = 0xA;
        if (D_80264174 != 0) {
            var_v0_2 = 4;
        }
        func_8022E768(var_v0_2);
        setGameState(0x15);
        return 0;
    case 2:
        temp_v0_8 = D_80289E04 - 1;
        D_80289E04 = temp_v0_8;
        if (temp_v0_8 <= 0) {
            func_8022E710(3);
            if (func_80213988() == 0) {
                setRequestIndex(4);
                setGameState(0);
                return 0;
            }
            setRequestIndex(-1);
            setGameState(0x13);
            return 0;
        }
        return 0;
    case 3:
        func_8022E710(5);
        if (func_802139B0() == 0) {
            setRequestIndex(5);
            setGameState(0);
            return 0;
        }
        if (gSlotFlagTable & 0x1000) {
            setRequestIndex(-1);
            setGameState(0xE);
            return 0;
        }
        setRequestIndex(6);
        setGameState(0);
        D_80289E04 = -0x1E;
        return 0;
    case 5:
        temp_v0_9 = D_80289E04 - 1;
        D_80289E04 = temp_v0_9;
        if (temp_v0_9 <= 0) {
            func_8022E710(1);
            setRequestIndex(-1);
            setGameState(0x13);
            return 0;
        }
        return 0;
    case 1:
        temp_v0_10 = D_80289E04 - 1;
        D_80289E04 = temp_v0_10;
        if (temp_v0_10 <= 0) {
            func_8022E768(1);
            temp_v0_11 = func_802130C4(&sp10);
            D_80289E00 = temp_v0_11;
            if (temp_v0_11 == 0) {
                if (sp10 != 0) {
                    func_8022E768(6);
                } else {
                    func_8022E768(4);
                }
                setRequestIndex(-1);
                setGameState(0x13);
                return 0;
            }
            func_8022E710(1);
            handleLoadResult(D_80289E00, D_80264CC4);
            return 0;
        }
        return 0;
    case 6:
        temp_v0_12 = D_80289E04 - 1;
        D_80289E04 = temp_v0_12;
        if (temp_v0_12 <= 0) {
            func_8022E710(4);
            setRequestIndex(8);
            setGameState(0);
            D_80289E04 = 0xA;
            return 0;
        }
        return 0;
    case 4:
        temp_v0_13 = D_80289E04 - 1;
        D_80289E04 = temp_v0_13;
        if (temp_v0_13 <= 0) {
            func_8022E710(7);
            if ((u32) osMemSize > 0x400000U) {
                setRequestIndex(7);
                setGameState(0);
                D_80289E04 = 0xA;
                return 0;
            }
            setRequestIndex(-1);
            setGameState(0x13);
            return 0;
        }
        return 0;
    case 0:
        if (requestIndex >= 0) {
            temp_v0_14 = *(D_80264B20 + (requestIndex * 0x10));
            switch (temp_v0_14) {
            case 3:
                temp_v0_15 = D_80289E04 - 1;
                D_80289E04 = temp_v0_15;
                if (temp_v0_15 < -0x3C) {
                    D_8025F554 |= 0x8000;
                }
                /* fallthrough */
            case 1:
                temp_a0 = requestIndex * 0x10;
                if ((*(D_80264B20 + temp_a0) == 3) && (D_8025F554 & 0x8000)) {
                    var_v0 = *(s32 *)(D_80264B1C + temp_a0);
                    setGameState(M2C_FIELD(var_v0, s32 *, 8));
                    setRequestIndex(-1);
                }
                break;
            case 16:
                if (D_8025F554 & 0x8000) {
                    var_v0 = *(s32 *)(D_80264B1C + (requestIndex * 0x10));
                    setGameState(M2C_FIELD(var_v0, s32 *, 8));
                    setRequestIndex(-1);
                }
                break;
            case 12:
                if (D_8025F554 & 0x1000) {
                    setGameState(0x15);
                    setRequestIndex(-1);
                }
                /* fallthrough */
            case 4:
                temp_fv1 = (f64) D_802CB0A4;
                if (temp_fv1 <= D_80272F30) {
                    if (D_80264DB8 <= 0) {
                        temp_a0_2 = gStatePending - 1;
                        if (gStatePending > 0) {
                            gStatePending = temp_a0_2;
                            if (M2C_FIELD((*(s32 *)(D_80264B1C + (requestIndex * 0x10)) + (temp_a0_2 * 8)), s32 *, 8) == 0xF) {
                                temp_a0_3 = D_80264178 - 1;
                                if (D_80264178 > 0) {
                                    D_80264178 = temp_a0_3;
                                    func_8022EE20(temp_a0_3);
                                }
                                gStatePending = gStatePending + 1;
                            }
                        }
                        D_80264DB8 = 3;
                    }
                } else if (D_80272F38 <= temp_fv1) {
                    if (D_80264DB8 <= 0) {
                        temp_v1 = requestIndex * 0x10;
                        temp_a0_4 = gStatePending + 1;
                        if (gStatePending < (*(s32 *)*(D_80264B1C + temp_v1) - 1)) {
                            gStatePending = temp_a0_4;
                            if (M2C_FIELD((*(s32 *)(D_80264B1C + temp_v1) + (temp_a0_4 * 8)), s32 *, 8) == 0x10) {
                                temp_a0_5 = D_80264178 + 1;
                                if (D_80264178 < 8) {
                                    D_80264178 = temp_a0_5;
                                    func_8022EE20(temp_a0_5);
                                }
                                gStatePending = gStatePending - 1;
                            }
                        }
                        D_80264DB8 = 3;
                    }
                } else {
                    D_80264DB8 = 0;
                }
                if (D_8025F554 & 0x8000) {
                    if (requestIndex == 0x10) {
                        if (func_8022EE5C() != 0) {
                            D_80264DB4 = gStatePending;
                            var_v0 = *(s32 *)(D_80264B1C + (requestIndex * 0x10)) + (gStatePending * 8);
                            setGameState(M2C_FIELD(var_v0, s32 *, 8));
                            setRequestIndex(-1);
                        }
                    } else {
                        var_v0 = *(s32 *)(D_80264B1C + (requestIndex * 0x10)) + (gStatePending * 8);
                        setGameState(M2C_FIELD(var_v0, s32 *, 8));
                        setRequestIndex(-1);
                    }
                }
                break;
            }
        }
        return 0;
    }
    return 0;
}
