typedef struct { u32 value; u8 pad[0x32C]; } HudPlayer;
s32 getHudBlinkPhase(void);
s32 hudBlinkOn(void);
void setHudDrawMode(s32);
s32 startSoundEffect(u32, u32, u32, u32, u32);
void playPrioritySound(u32);
void drawHudText(f32, f32, char *);
void drawHudNumber(f32, f32, u32);
void drawHudFormatted(f32, f32, char *, ...);
void selectTableByFlags(s32, s32, s32, s32);
extern f32 hudTextScale;
extern s32 gMenuResult;
extern s32 raceStatusFlags;
extern s32 hudTimerWarnPending;
extern s32 gCycleDisabled;
extern u32 gActiveEffectSlotCount;
extern s32 hudOffsetY;
extern s32 gSineIndex;
extern f32 hudTimerValue;
extern f32 hudTimerX;
extern HudPlayer gHudPlayers[];

/* Draws the HUD counters for one player: the coin count (flag 0x10) and the race timer with its low-time blink and warning sound (flag 0x20). */
void drawPlayerHudCounters(s32 player, f32 x, f32 y) {
    f32 offsetX;
    f32 offsetY;
    f32 rowShift;
    f32 left;
    u32 count;
    s32 narrow;
    u32 value;
    f32 width;
    s32 blink;
    f32 top;

    offsetY = 0.0f;
    if (raceStatusFlags != 0) {
        if (raceStatusFlags & 0x10) {
            offsetX = 0.0f;
            if (gMenuResult >= 2) {
                offsetX = 24.0f;
                offsetY = -30.0f;
            }
            setHudDrawMode(0xD);
            count = gHudPlayers[player].value;
            narrow = count < 10;
            do { width = 405.0f; } while (0); if (narrow) width = 414.0f;
            rowShift = 0.0f;
            left = x + width;
            if (gMenuResult >= 3) {
                if (player == 0 || player == 2) {
                    offsetX -= 256.0;
                }
                rowShift = -75.0f;
                offsetX += 42.0;
            }
            hudTextScale = 0.75f;
            selectTableByFlags(0, 0, 0xFF, 0xFF);
            drawHudNumber(left + offsetX, rowShift + 140.0f + y + offsetY - hudOffsetY, count);
            if (gMenuResult < 3) {
                hudTextScale = 0.35f;
                selectTableByFlags(0, 0xFF, 0xFF, 0xFF);
                drawHudText(x + 445.0f + offsetX, rowShift + 149.0f + y + offsetY - hudOffsetY, "$\n");
                hudTextScale = 0.5f;
                selectTableByFlags(0, 0, 0x80, 0xC8);
                drawHudNumber(x + 478.0f + offsetX, rowShift + 146.0f + y + offsetY - hudOffsetY, gActiveEffectSlotCount);
            }
        }
        if (raceStatusFlags & 0x20) {
            setHudDrawMode(0xD);
            left = hudTimerX + x;
            hudTextScale = 0.67f;
            rowShift = y + 25.0f - hudOffsetY;
            if (gMenuResult >= 3) {
                if (player == 0 || player == 2) {
                    left -= 128.0;
                } else {
                    left += 128.0;
                }
            }
            if (hudTimerValue >= 99.0f) {
                selectTableByFlags(0, 0xFF, 0xAF, 0);
                drawHudNumber(left, rowShift, 99);
                return;
            }
            if (hudTimerValue < 1.0f) {
                selectTableByFlags(0, 0xFF, 0, 0);
                drawHudText(left, rowShift, "00\n");
                return;
            }
            value = hudTimerValue;
            if (value >= 10) {
                selectTableByFlags(0, 0xFF, 0xAF, 0);
                drawHudNumber(left, rowShift, value);
                hudTimerWarnPending = 1;
                return;
            }
            if (value >= 5) {
                blink = hudBlinkOn();
                if (blink != 0) {
                    selectTableByFlags(0, 0xFF, 0, 0);
                    drawHudFormatted(left, rowShift, "0%d\n", value);
                }
                if (hudTimerWarnPending != 0 && value == 9) {
                    playPrioritySound(0x39);
                    hudTimerWarnPending = 0;
                    return;
                }
                if (value < 9 && blink != 0) {
                    if ((gSineIndex & 7) == 1 && gCycleDisabled == 0 && gMenuResult < 2) {
                        startSoundEffect(0x12, 0xFF, 0, 5, 0x6E);
                    }
                }
            } else {
                if (getHudBlinkPhase() != 0) {
                    selectTableByFlags(0, 0xFF, 0, 0);
                    drawHudFormatted(left, rowShift, "0%d\n", value);
                    if ((gSineIndex & 3) == 1 && gCycleDisabled == 0 && gMenuResult < 2) {
                        startSoundEffect(0x12, 0xFF, 0, 5, 0x6E);
                    }
                }
            }
        }
    }
}
