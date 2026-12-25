typedef struct { u32 place; u8 pad4[0xC]; f32 time; u8 pad14[0x31C]; } RacerResult;

extern s32 raceStatusFlags;
extern s32 gMenuResult;
extern s32 D_8025E010;
extern f32 D_8025E014;
extern f32 hudTextScale;
extern f32 hudTimerX;
extern u8 D_802BADF0[];
extern s32 D_80258B94;
extern s32 D_802A84B8;
extern RacerResult gHudPlayers[];
extern s32 activeMeterSlot;
extern u16 D_8027B46C;
extern u16 D_8027B46E;
extern f32 D_8027B4A0;
extern f32 D_8027B4A4;
extern f32 D_8027B4A8;
extern f32 D_8027B4AC;
extern f32 D_8027B4B0;
extern f32 D_8027B4B4;
extern s32 D_8027B4B8;
extern s32 D_8027B4BC;
extern u32 D_8027B4C0;
extern f32 D_8027B4C4;
extern u8 D_8027B4C8[];
extern s32 D_8027B4CC;
extern u32 D_8027B4E4;
extern f32 gEffectSlotDefault;
extern s32 gSineIndex;
extern f32 gSineTable[];

s32 pollHudBlink(void);
s32 isHudBlinkOn(void);
s32 getHudBlinkPhase(void);
s32 hudBlinkOn(void);
void setHudDrawMode(s32 mode);
void setRaceStatusFlags(s32 set, s32 mask);
void selectTableByFlags(s32 a, s32 b, s32 c, s32 d);
void drawHudText(f32 x, f32 y, u8 *text);
void drawHudNumber(f32 x, f32 y, s32 value);
void drawHudFormatted(f32 x, f32 y, s32 fmt, ...);
void func_801E8FC4(f32 seconds, f32 x, f32 y, f32 scale);
s32 sprintf(char *dst, const char *fmt, ...);

void hudDrawOverlays(f32 x, f32 y, f32 phase) {
    f32 value;
    f32 textX;
    u32 place;

    if (raceStatusFlags != 0) {
        if (gMenuResult >= 2) {
            y += 40.0f;
        }
        D_8025E010 = 1;
        D_8025E014 = 1.5f;
        if (raceStatusFlags & 1) {
        if (phase < 0.85f) {
            if (phase > 0.35f) {
                hudTextScale = (1.35f - phase) * 1.5f;
            } else {
                hudTextScale = 1.5f;
            }
            selectTableByFlags(0, 0xFF, 0x80, 0);
            setHudDrawMode(0xD);
            drawHudText(hudTimerX + x, y + 140.0f, "3\n");
        }
        }
        if (raceStatusFlags & 2) {
        if (phase < 1.85f) {
            if (phase > 1.35f) {
                hudTextScale = (2.35f - phase) * 1.5f;
            } else {
                hudTextScale = 1.5f;
            }
            selectTableByFlags(0, 0xFF, 0x80, 0);
            setHudDrawMode(0xD);
            drawHudText(hudTimerX + x, y + 140.0f, "2\n");
        }
        }
        if (raceStatusFlags & 4) {
        if (phase < 2.85f) {
            if (phase > 2.35f) {
                hudTextScale = (3.35f - phase) * 1.5f;
            } else {
                hudTextScale = 1.5f;
            }
            selectTableByFlags(0, 0xFF, 0x80, 0);
            setHudDrawMode(0xD);
            drawHudText(hudTimerX + x, y + 140.0f, "1\n");
        }
        }
        if (raceStatusFlags & 8) {
            hudTextScale = 1.5f;
            selectTableByFlags(0, 0xFF, 0, 0);
            setHudDrawMode(0xD);
            drawHudText(hudTimerX + x, y + 140.0f, "GO!\n");
        }
        D_8025E010 = 0;
        if (raceStatusFlags & 0x40) {
            setHudDrawMode(0xD);
            hudTextScale = 0.85f;
            selectTableByFlags(0, 0, 0, 0xFF);
            if (D_802A84B8 != 0) {
                drawHudText(hudTimerX, 120.0f, "GAME\n");
                drawHudText(hudTimerX, 170.0f, "OVER\n");
            } else {
                drawHudText(hudTimerX, 120.0f, "TIME\n");
                drawHudText(hudTimerX, 170.0f, "EXPIRED!\n");
            }
            if (gMenuResult < 2) {
            place = gHudPlayers[activeMeterSlot].place;
            hudTextScale = 0.35f;
            selectTableByFlags(0, 0xFF, 0xFF, 0xFF);
            switch (place) {
                case 1:
                    drawHudFormatted(hudTimerX, 290.0f, (s32) "You were in %dst place", 1);
                    break;
                case 2:
                    drawHudFormatted(hudTimerX, 290.0f, (s32) "You were in %dnd place", 2);
                    break;
                case 3:
                    drawHudFormatted(hudTimerX, 290.0f, (s32) "You were in %drd place", 3);
                    break;
                default:
                    drawHudFormatted(hudTimerX, 290.0f, (s32) "You were in %dth place", place);
                    break;
            }
            }
        }
        if ((raceStatusFlags & 0x80) && getHudBlinkPhase()) {
            setHudDrawMode(0xD);
            hudTextScale = 1.1f;
            selectTableByFlags(0, 0xFF, 0xFF, 0);
            if (gMenuResult >= 2) {
                sprintf(D_802BADF0, "PLAYER %d\n", D_80258B94);
                drawHudText(hudTimerX, 60.0f, D_802BADF0);
            }
            drawHudText(hudTimerX, 100.0f, "WINNER!\n");
        }
        if ((raceStatusFlags & 0x400) && (gMenuResult < 2)) {
            setHudDrawMode(0xD);
            hudTextScale = 0.85f;
            selectTableByFlags(0, 0, 0, 0xFF);
            drawHudText(hudTimerX, 120.0f, "DID NOT FINISH\n");
            hudTextScale = 0.65f;
            drawHudText(hudTimerX, 165.0f, "MAYBE NEXT TIME!\n");
            place = gHudPlayers[activeMeterSlot].place;
            hudTextScale = 0.35f;
            selectTableByFlags(0, 0xFF, 0xFF, 0xFF);
            switch (place) {
                case 1:
                    drawHudFormatted(hudTimerX, 250.0f, (s32) "You were in %dst place", 1);
                    break;
                case 2:
                    drawHudFormatted(hudTimerX, 250.0f, (s32) "You were in %dnd place", 2);
                    break;
                case 3:
                    drawHudFormatted(hudTimerX, 250.0f, (s32) "You were in %drd place", 3);
                    break;
                default:
                    drawHudFormatted(hudTimerX, 250.0f, (s32) "You were in %dth place", place);
                    break;
            }
        }
        if (raceStatusFlags & 0x1000) {
            if (pollHudBlink()) {
                setHudDrawMode(0xD);
                hudTextScale = 0.625f;
                selectTableByFlags(0, 0, 0xFF, 0);
                value = hudTimerX + x;
                if (gMenuResult < 2) {
                    drawHudText(value, y + 120.0f, "TIME\n");
                    drawHudText(value, y + 165.0f, "EXTENDED!\n");
                }
                D_8027B46C++;
            } else if (D_8027B46C >= 0x23) {
                D_8027B46C = 0;
                setRaceStatusFlags(0, 0x1000);
            }
        }
        if (gMenuResult < 2) {
            if (raceStatusFlags & 0x800) {
                if (gHudPlayers[activeMeterSlot].time == 0.0f) {
                    func_801E8FC4(gEffectSlotDefault, x + -150.0f, 182.0f - y, 0.75f);
                } else {
                    func_801E8FC4(gHudPlayers[activeMeterSlot].time, -150.0f - x, y + 182.0f, 0.75f);
                }
            }
            if (raceStatusFlags & 0x2000) {
                if (pollHudBlink()) {
                    setHudDrawMode(0xD);
                    hudTextScale = 0.45f;
                    selectTableByFlags(0, 0xFF, 0xFF, 0xFF);
                    drawHudFormatted(hudTimerX + x, y + 355.0f, (s32) "BOOSTER +%d SECS!\n", 4);
                    D_8027B46E++;
                } else if (D_8027B46E >= 0x1E) {
                    D_8027B46E = 0;
                    setRaceStatusFlags(0, 0x2000);
                }
            }
            if (raceStatusFlags & 0x4000) {
                if (pollHudBlink()) {
                    setHudDrawMode(0xD);
                    hudTextScale = 0.45f;
                    selectTableByFlags(0, 0xFF, 0xFF, 0xFF);
                    drawHudFormatted(hudTimerX + x, y + 355.0f, (s32) "BOOSTER +%d SECS!\n", 9);
                    D_8027B46E++;
                } else if (D_8027B46E >= 0x1E) {
                    D_8027B46E = 0;
                    setRaceStatusFlags(0, 0x4000);
                }
            }
            if (raceStatusFlags & 0x8000) {
                if (D_8027B4BC != 0) {
                    if (D_8027B4A0 != 445.0f) {
                        D_8027B4A0 += (445.0f - D_8027B4A0) * 0.3f;
                        value = 445.0f - D_8027B4A0;
                        if (value > -0.5f) {
                            D_8027B4A0 = 445.0f;
                        }
                    }
                    if ((D_8027B4A4 != 445.0f) && (D_8027B4C0 >= 6)) {
                        D_8027B4A4 += (445.0f - D_8027B4A4) * 0.3f;
                        value = 445.0f - D_8027B4A4;
                        if (value > -0.5f) {
                            D_8027B4A4 = 445.0f;
                        }
                    }
                    if ((D_8027B4A8 != 445.0f) && (D_8027B4C0 >= 0xB)) {
                        D_8027B4A8 += (445.0f - D_8027B4A8) * 0.3f;
                        value = 445.0f - D_8027B4A8;
                        if (value > -0.5f) {
                            D_8027B4A8 = 445.0f;
                        }
                    }
                    if ((D_8027B4AC != 445.0f) && (D_8027B4C0 >= 0x10)) {
                        D_8027B4AC += (445.0f - D_8027B4AC) * 0.3f;
                        value = 445.0f - D_8027B4AC;
                        if (value > -0.5f) {
                            D_8027B4AC = 445.0f;
                            D_8027B4BC = 0;
                        }
                    }
                } else {
                    if ((D_8027B4A0 != 620.0f) && (D_8027B4C0 >= 0x83)) {
                        D_8027B4A0 += (620.0f - D_8027B4A0) * 0.3f;
                        value = 620.0f - D_8027B4A0;
                        if (value < 0.5f) {
                            D_8027B4A0 = 620.0f;
                        }
                    }
                    if ((D_8027B4A4 != 620.0f) && (D_8027B4C0 >= 0x88)) {
                        D_8027B4A4 += (620.0f - D_8027B4A4) * 0.3f;
                        value = 620.0f - D_8027B4A4;
                        if (value < 0.5f) {
                            D_8027B4A4 = 620.0f;
                        }
                    }
                    if ((D_8027B4A8 != 620.0f) && (D_8027B4C0 >= 0x8D)) {
                        D_8027B4A8 += (620.0f - D_8027B4A8) * 0.3f;
                        value = 620.0f - D_8027B4A8;
                        if (value < 0.5f) {
                            D_8027B4A8 = 620.0f;
                        }
                    }
                    if ((D_8027B4AC != 620.0f) && (D_8027B4C0 >= 0x92)) {
                        D_8027B4AC += (620.0f - D_8027B4AC) * 0.3f;
                        value = 620.0f - D_8027B4AC;
                        if (value < 0.5f) {
                            D_8027B4AC = 620.0f;
                            D_8027B4BC = 0;
                            setRaceStatusFlags(0, 0x8000);
                        }
                    }
                }
                D_8027B4C0++;
                setHudDrawMode(0xD);
                hudTextScale = 0.3f;
                selectTableByFlags(0, 0xFF, 0, 0xFF);
                if (D_8027B4B8 == 0) {
                    drawHudText(D_8027B4A0 + x, y + 180.0f, "BEST TIME\n");
                } else {
                    drawHudText(D_8027B4A0 + x, y + 180.0f, "OLD TIME\n");
                }
                drawHudText(D_8027B4A8 + x, y + 220.0f, "YOUR TIME\n");
                func_801E8FC4(D_8027B4B4, D_8027B4A4 + x - 275.0f, 2.0f - y, 0.65f);
                if ((D_8027B4B8 == 0) || isHudBlinkOn() || (D_8027B4B8 == 0)) {
                    func_801E8FC4(D_8027B4B0, D_8027B4AC + x - 275.0f, -40.0f - y, 0.65f);
                }
            }
        }
        if (raceStatusFlags & 0x100) {
            setHudDrawMode(0xD);
            hudTextScale = 1.6f;
            if (gMenuResult < 2) {
                place = gHudPlayers[activeMeterSlot].place;
            } else {
                place = 1;
            }
            switch (place) {
                case 1:
                    selectTableByFlags(0, 0, 0, 0xFF);
                    break;
                case 2:
                    selectTableByFlags(0, 0xFF, 0, 0);
                    break;
                case 3:
                    selectTableByFlags(0, 0xFF, 0xFF, 0);
                    break;
                default:
                    selectTableByFlags(0, 0, 0xFF, 0);
                    break;
            }
            drawHudNumber(hudTimerX, 162.0f, place);
            textX = 330.0f;
            hudTextScale = 0.45f;
            if (place < 10) {
                textX = 315.0f;
            }
            switch (place) {
                case 1:
                    drawHudText(textX, 167.0f, "ST\n");
                    break;
                case 2:
                    drawHudText(textX, 167.0f, "ND\n");
                    break;
                case 3:
                    drawHudText(textX, 167.0f, "RD\n");
                    break;
                default:
                    drawHudText(textX, 167.0f, "TH\n");
                    break;
            }
            if (gMenuResult < 2) {
                hudTextScale = 0.33f;
                selectTableByFlags(0, 0xFF, 0, 0xFF);
                drawHudText(168.0f, 297.0f, "BEST TIME:\n");
                textX = 96.0f;
                if (D_8027B4CC == 0) {
                    textX = 190.0f;
                }
                drawHudText(textX, 265.0f, "YOUR TIME:\n");
                func_801E8FC4(D_8027B4C4, -10.0f, -95.0f, 0.9f);
                drawHudText(382.0f, 298.0f, D_8027B4C8);
                if (D_8027B4CC != 0) {
                    if (gHudPlayers[activeMeterSlot].time < D_8027B4C4) {
                        if (getHudBlinkPhase()) {
                            func_801E8FC4(gHudPlayers[activeMeterSlot].time, -79.0f, -63.0f, 0.9f);
                        }
                    } else {
                        func_801E8FC4(gHudPlayers[activeMeterSlot].time, -79.0f, -63.0f, 0.9f);
                    }
                } else {
                    func_801E8FC4(gHudPlayers[activeMeterSlot].time, 15.0f, -63.0f, 0.9f);
                }
                if ((D_8027B4CC != 0) && (gMenuResult < 2)) {
                    hudTextScale = 0.33f;
                    selectTableByFlags(0, 0, 0x80, 0xFF);
                    if (hudBlinkOn()) {
                        drawHudText(389.0f, 265.0f, "NEW HIGH SCORE!\n");
                    }
                }
            }
        }
        if (raceStatusFlags & 0x20000) {
            D_8027B4E4++;
            if (D_8027B4E4 < 0x3D) {
                value = D_8027B4E4 * -7.0f + 675.0f;
            } else if (D_8027B4E4 >= 0x51) {
                value = (D_8027B4E4 - 0x13) * -7.0f + 685.0f;
            } else {
                value = 255.0f;
            }
            hudTextScale = 0.3f;
            selectTableByFlags(0, 0xFF, 0xFF, 0xFF);
            setHudDrawMode(0xD);
            if (value < -200.0f) {
                setRaceStatusFlags(0, 0x20000);
            }
        }
        if (raceStatusFlags & 0x40000) {
            hudTextScale = gSineTable[(gSineIndex << 9) & 0xE00] * 0.0185f + 0.45f;
            selectTableByFlags(0, 0xFF, 0, 0);
            setHudDrawMode(0xD);
        }
    }
}
