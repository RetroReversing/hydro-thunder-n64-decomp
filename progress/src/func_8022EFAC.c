typedef struct { s32 unk0; s32 state; } MenuEntry;
typedef struct { s32 count; MenuEntry entries[1]; } Menu;
typedef struct { Menu *menu; s32 type; s32 unk8; s32 unkC; } Request;
s32 isSelectedEntryFilled(void);
s32 func_802130C4(s32 *arg0);
s32 initSaveFile(void);
s32 deleteSaveSlot(s32 slot);
s32 checkControllerPak(void);
s32 isTvNotPal(void);
s32 getMemoryTier(void);
void recordLoadStep(s32 step);
void resetLoadStepLog(s32 stepCode);
void resetLoadState(void);
void setRequestIndex(s32 index);
void setGameState(s32 stateWord);
void resetGameModeIfPending(void);
s32 func_8022EB4C(void);
s32 func_8022EC3C(void);
void updateVisibleRowPointers(s32 firstRow);
void handleLoadResult(s32 result, s32 *params);
extern u32 osMemSize;
extern u16 gSlotFlagTable;
extern u16 gPadButtons[];
extern s32 gStatePending;
extern s32 gTrackRoundFlag;
extern s32 D_80264178;
extern Request D_80264B1C[];
extern s32 D_80264CC4[];
extern s32 D_80264D00[];
extern s32 D_80264D3C[];
extern s32 D_80264D78[];
extern s32 D_80264DB4;
extern s32 D_80264DB8;
extern u32 gGameState;
extern s32 requestIndex;
extern s32 D_80289E00;
extern s32 D_80289E04;
extern f32 D_802CB0A4;

s32 func_8022EFAC(void) {
    s32 sp10;

    switch (gGameState) {
    case 18:
        setRequestIndex(-1);
        {
        s32 row;
        row = D_80264178 - 1;
        D_80289E00 = deleteSaveSlot(D_80264DB4 + row);
        }
        if (D_80289E00 != 0) {
            handleLoadResult(D_80289E00, D_80264D78);
        } else {
            setGameState(0x13);
        }
        break;
    case 17:
        setRequestIndex(0x11);
        setGameState(0);
        break;
    case 13:
    case 14:
        recordLoadStep(0xD);
        setRequestIndex(0x10);
        D_80264178 = 0;
        D_80289E00 = func_8022EB4C();
        if (D_80289E00 == 0) {
            D_80289E00 = func_8022EC3C();
            if (D_80289E00 == 0) {
                updateVisibleRowPointers(D_80264178);
                setGameState(0);
                gStatePending = 1;
                break;
            }
        }
        if (gGameState == 0xE) {
            handleLoadResult(D_80289E00, D_80264CC4);
        } else {
            handleLoadResult(D_80289E00, D_80264D78);
        }
        break;
    case 11:
        setRequestIndex(0xD);
        setGameState(0xC);
        D_80289E04 = 0xA;
        break;
    case 12:
        if (--D_80289E04 <= 0) {
            D_80289E00 = checkControllerPak();
            if (D_80289E00 != 0) {
                handleLoadResult(D_80289E00, D_80264D00);
            } else {
                setRequestIndex(0xE);
                setGameState(0);
            }
        }
        break;
    case 8:
        setRequestIndex(0);
        setGameState(9);
        D_80289E04 = 0xA;
        break;
    case 9:
        if (--D_80289E04 <= 0) {
            resetLoadStepLog(0xA);
            D_80289E00 = initSaveFile();
            if (D_80289E00 != 0) {
                resetLoadStepLog(9);
                handleLoadResult(D_80289E00, D_80264D3C);
            } else {
                setRequestIndex(1);
                setGameState(0);
            }
        }
        break;
    case 10:
        resetGameModeIfPending();
        break;
    case 7:
        resetLoadState();
        return 1;
    case 22:
        resetLoadStepLog(gTrackRoundFlag != 0 ? 4 : 0xA);
        setGameState(0x15);
        break;
    case 2:
        if (--D_80289E04 <= 0) {
            recordLoadStep(3);
            if (isTvNotPal() == 0) {
                setRequestIndex(4);
                setGameState(0);
            } else {
                setRequestIndex(-1);
                setGameState(0x13);
            }
        }
        break;
    case 3:
        recordLoadStep(5);
        if (getMemoryTier() == 0) {
            setRequestIndex(5);
            setGameState(0);
        } else if (gSlotFlagTable & 0x1000) {
            setRequestIndex(-1);
            setGameState(0xE);
        } else {
            setRequestIndex(6);
            setGameState(0);
            D_80289E04 = -0x1E;
        }
        break;
    case 5:
        if (--D_80289E04 <= 0) {
            recordLoadStep(1);
            setRequestIndex(-1);
            setGameState(0x13);
        }
        break;
    case 1:
        if (--D_80289E04 <= 0) {
            resetLoadStepLog(1);
            D_80289E00 = func_802130C4(&sp10);
            if (D_80289E00 == 0) {
                if (sp10 != 0) {
                    resetLoadStepLog(6);
                    setRequestIndex(-1);
                    setGameState(0x13);
                } else {
                    resetLoadStepLog(4);
                    setRequestIndex(-1);
                    setGameState(0x13);
                }
            } else {
                recordLoadStep(1);
                handleLoadResult(D_80289E00, D_80264CC4);
            }
        }
        break;
    case 6:
        if (--D_80289E04 <= 0) {
            recordLoadStep(4);
            setRequestIndex(8);
            setGameState(0);
            D_80289E04 = 0xA;
        }
        break;
    case 4:
        if (--D_80289E04 <= 0) {
            recordLoadStep(7);
            if (osMemSize > 0x400000) {
                setRequestIndex(7);
                setGameState(0);
                D_80289E04 = 0xA;
            } else {
                setRequestIndex(-1);
                setGameState(0x13);
            }
        }
        break;
    case 0:
        if (requestIndex >= 0) {
            switch (D_80264B1C[requestIndex].type) {
            case 3:
                if (--D_80289E04 < -0x3C) {
                    gPadButtons[0] |= 0x8000;
                }
            case 1:
                if (D_80264B1C[requestIndex].type == 3 && (gPadButtons[0] & 0x8000)) {
                    setGameState(D_80264B1C[requestIndex].menu->entries[0].state);
                    setRequestIndex(-1);
                }
                break;
            case 16:
                if (gPadButtons[0] & 0x8000) {
                    setGameState(D_80264B1C[requestIndex].menu->entries[0].state);
                    setRequestIndex(-1);
                }
                break;
            case 12:
                if (gPadButtons[0] & 0x1000) {
                    setGameState(0x15);
                    setRequestIndex(-1);
                }
            case 4:
                if (D_802CB0A4 <= -0.3) {
                    if (D_80264DB8 <= 0) {
                        if (gStatePending > 0) {
                            gStatePending--;
                            if (D_80264B1C[requestIndex].menu->entries[gStatePending].state == 0xF) {
                                if (D_80264178 > 0) {
                                    D_80264178--;
                                    updateVisibleRowPointers(D_80264178);
                                }
                                gStatePending++;
                            }
                        }
                        D_80264DB8 = 3;
                    }
                } else if (D_802CB0A4 >= 0.3) {
                    if (D_80264DB8 <= 0) {
                        if (gStatePending < D_80264B1C[requestIndex].menu->count - 1) {
                            gStatePending++;
                            if (D_80264B1C[requestIndex].menu->entries[gStatePending].state == 0x10) {
                                if (D_80264178 < 8) {
                                    D_80264178++;
                                    updateVisibleRowPointers(D_80264178);
                                }
                                gStatePending--;
                            }
                        }
                        D_80264DB8 = 3;
                    }
                } else {
                    D_80264DB8 = 0;
                }
                if (gPadButtons[0] & 0x8000) {
                    if (requestIndex == 0x10) {
                        if (isSelectedEntryFilled() == 0) {
                            break;
                        }
                        D_80264DB4 = gStatePending;
                    }
                    setGameState(D_80264B1C[requestIndex].menu->entries[gStatePending].state);
                    setRequestIndex(-1);
                }
                break;
            }
        }
        break;
    }
    return 0;
}
