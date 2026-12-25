void initHudElement(s32, s32, f32, f32, f32, s32, f32);
s32 startSoundEffect(u32, u32, u32, u32, u32);
void setHudElement(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void setHudMeterColors(s32, u16, u16);
s32 lerpAngle16(u16, s32, f32);
typedef struct {
    f32 boost;
    u8 pad4[4];
    f32 timer;
    u8 padC[0x1C];
    s32 flags;
    u8 pad2C[0x304];
} MeterPlayer;
extern s32 gMenuResult;
extern s32 D_8025F680;
extern u16 D_8025F684;
extern u16 D_8025F686;
extern f32 D_8027B350;
extern f32 D_8027B354;
extern f32 D_8027B358;
extern f32 D_8027B35C;
extern s32 D_8027B370[];
extern s32 D_8027B374[];
extern s32 D_8027B378[];
extern s32 D_8027B380[];
extern s16 D_8027B3E0[];
extern s32 gCycleDisabled;
extern s32 hudTextureHandle;
extern s32 hudOffsetY;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gSineIndex;
extern MeterPlayer meterSlots[];
extern s32 D_802CA278;

/* Draws a player's boost meter: the frame, a needle that eases toward the boost level, and a flashing colour warning as boost runs low or builds. */ void drawBoostMeter(s32 player) {
    f32 boostLevel;
    s32 flashOn;
    f32 x;
    f32 y;
    u32 blinkPhase;

    if (gMenuResult >= 3) {
        x = D_8027B350 + D_802CA278;
        y = D_8027B354 + hudOffsetY;
        initHudElement(1, D_8027B380[0], x, y, 1.0f, 0, 1.0f);
    } else {
        x = D_8027B350 + D_802CA278;
        y = D_8027B354 + hudOffsetY;
        initHudElement(1, D_8027B370[0], x, y, 1.0f, 0, 1.0f);
    }
    boostLevel = meterSlots[player].boost;
    if (boostLevel > 0.0f) {
        if (boostLevel <= 18.0f) {
            boostLevel *= 0.055555556f;
        } else {
            boostLevel = 1.0f;
        }
        boostLevel *= -31858.0f;
        boostLevel += 16384.0f;
        D_8027B3E0[player] = lerpAngle16(D_8027B3E0[player], (u16) (s32) boostLevel, 0.15f);
    } else {
        D_8027B3E0[player] = 0x4000;
    }
    setHudElement(4, D_8027B374[0] + 0x20, D_8027B374[0], 0x10, 0x17, (D_8027B350 + D_802CA278) * gHudScaleX + 1.0f, (D_8027B354 + hudOffsetY) * gHudScaleY - 1.0f, -6, 0x10, 6, 0, D_8027B3E0[player] - 0x3E8, 0xFF);
    if (gMenuResult < 3) {
        D_8025F680 = 1;
        boostLevel = meterSlots[player].boost;
        if (boostLevel > 0.0f) {
            boostLevel *= 0.055555556f;
            if (boostLevel < 0.1f) {
                D_8025F686 = 0xF800;
                D_8025F684 = 0xF800;
                blinkPhase = gSineIndex & 7;
                flashOn = blinkPhase < 5;
                if (blinkPhase == 0) {
                    if ((meterSlots[player].flags & 2) && meterSlots[player].timer == 0.0f && gCycleDisabled == 0 && gMenuResult < 2) {
                        startSoundEffect(0x2A, 0xF0, 0, 5, 0x6E);
                    }
                }
            } else if (boostLevel < 0.2f) {
                D_8025F686 = 0xF800;
                D_8025F684 = 0xF800;
                blinkPhase = gSineIndex & 0xF;
                flashOn = blinkPhase < 9;
                if (blinkPhase == 0) {
                    if ((meterSlots[player].flags & 2) && meterSlots[player].timer == 0.0f && gCycleDisabled == 0 && gMenuResult < 2) {
                        startSoundEffect(0x2A, 0xFF, 0, 5, 0x6E);
                    }
                }
            } else {
                if (boostLevel < 0.33f) {
                    flashOn = 1;
                    D_8025F686 = 0xF800;
                    D_8025F684 = 0xF800;
                } else if (boostLevel < 0.66f) {
                    flashOn = 1;
                    D_8025F686 = 0xFFC0;
                    D_8025F684 = 0xFFC0;
                } else {
                    D_8025F686 = 0x7C0;
                    D_8025F684 = 0x7C0;
                    flashOn = 1;
                }
            }
            if (flashOn) {
                setHudMeterColors(hudTextureHandle, D_8025F684, D_8025F684);
                x = D_8027B358 + D_802CA278;
                y = D_8027B35C + hudOffsetY;
                initHudElement(0xD, D_8027B378[0], x, y, 1.0f, 0, 1.0f);
            }
        }
        D_8025F680 = 0;
    }
}
