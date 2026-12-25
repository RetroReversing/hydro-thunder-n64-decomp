typedef struct { f32 x; f32 y; } Vec2;
typedef struct { f32 time; s32 sound; } Cue;
typedef struct {
    s32 flags;
    u8 pad04[0x14];
    u8 x18[0x0C];
    f32 x24;
    u8 pad28[4];
    u8 x2C[0x24];
    void *x50;
    u8 pad54[0xE8];
    s32 x13C;
    u8 pad140[0x24];
    s32 x164;
} Slot;
typedef struct { s32 x0; u8 pad04[0x32C]; } Player;
typedef struct { f32 x0; u8 pad04[0x32C]; } PlayerF;

extern f32 D_80258B90;
extern s32 gMenuResult;
extern Cue D_8026DCE0[];
extern f32 D_8027B314;
extern f32 D_8027B318;
extern f32 D_8027B31C;
extern f32 D_8027B320;
extern f32 D_8027B324;
extern f32 D_8027B328;
extern f32 D_8027B32C;
extern f32 gHudOriginX;
extern f32 gHudOriginY;
extern Vec2 D_8027B340[];
extern s32 D_8027B3C8;
extern f32 D_8027B3CC;
extern s32 D_8027B3D0;
extern s32 D_8027B3D4;
extern s32 D_8027B3D8;
extern f32 gHudPhase;
extern s32 D_8027B3EC;
extern u32 D_8027B3F0;
extern s32 D_8027B3F4;
extern s32 activeMeterSlot;
extern u32 gActiveEffectSlotCount;
extern f32 gEffectSlotDefault;
extern s32 D_802B2820;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern u32 gSineIndex;
extern f32 hudTimerValue;
extern f32 gHullScale;
extern Slot *activeEffectSlots[];
extern u32 hudState;
extern Player gHudPlayers[];
extern PlayerF D_802C4CA4[];
extern u32 sSlotCount;
extern s32 D_802CB040;
extern Vec2 *D_802D1C9C;

void playRaceCue(s32);
void playPrioritySound(u32);
void playThrottledSound(u32);
void setSessionMode(s32);
void setTimerState(f32, s32);
s32 setHudState(s32);
void resetRaceState(void);
void setRaceStatusFlags(s32, s32);
void setHudBlinkOverride(void);
void resetObjectListState(void);
s32 applyHullDamage(void *, void *);
void clearRaceSequenceFlag(void);
void clearRaceIntroState(void);
s32 func_801BF4D4(s32, f32);
void func_801C2DC0(s32);
void func_801C2FB4(s32);
void func_801E6214(f32, f32);
void func_801F5924(s32, s32);
void updateLeanStates(void);
void applyPendingLaunches(void);
void setEffectSlotsFlag(s32);
void updateTriggerMeter(s32, void *);

s32 func_801E4234(f32 arg0, f32 arg1, f32 arg2) {
    u32 i;
    Slot *slot;
    s32 result;

    result = 0;
    if (gMenuResult >= 2) {
        arg0 = arg1 = 0.0f;
    }
    if (arg2 != D_8027B314) {
        D_8027B314 = arg2;
        D_8027B324 = D_8027B318 * arg2;
        D_8027B328 = D_8027B31C * arg2;
        D_8027B32C = D_8027B320 * arg2;
    }
    if (gHudOriginX != arg0) {
        gHudOriginX = arg0;
        for (i = 0; i < 4; i++) {
            D_8027B340[i].x = (f32) (s32) (D_802D1C9C[i].x * gHudScaleX) * (1.0f / gHudScaleX) + (f32) (s32) (arg0 * gHudScaleX) * (1.0f / gHudScaleX);
        }
    }
    if (gHudOriginY != arg1) {
        gHudOriginY = arg1;
        for (i = 0; i < 4; i++) {
            D_8027B340[i].y = (f32) (s32) (D_802D1C9C[i].y * gHudScaleY) * (1.0f / gHudScaleY) + (f32) (s32) (arg1 * gHudScaleY) * (1.0f / gHudScaleY);
        }
    }
    if (gMenuResult < 2) {
        func_801E6214(arg0, arg1);
    }
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        slot = activeEffectSlots[i];
        if (slot->x24 == 0.0f) {
            applyHullDamage(slot->x18, slot->x2C);
        }
    }
    switch (hudState) {
    case 0:
        if (gSineIndex >= 2) {
            D_8027B3CC -= 0.04f;
            if (D_8027B3CC < 0.0f) {
                D_8027B3CC = 0.0f;
                D_80258B90 = 0.0f;
                D_8027B3D0 = 0;
                gHudPhase = 0.0f;
                resetRaceState();
            }
        }
        break;
    case 1:
        if (gSineIndex >= 2) {
            D_8027B3CC -= 0.04f;
            if (D_8027B3CC < 0.0f) {
                resetObjectListState();
                D_8027B3EC = 0;
                D_8027B3F0 = 0;
                D_8027B3CC = 0.0f;
                setTimerState(0.0f, 1);
                setHudState(2);
                func_801C2DC0(0);
                func_801C2FB4(0);
                D_80258B90 = 0.0f;
                gHudPhase = 0.0f;
                D_8027B3D0 = 1;
                setRaceStatusFlags(1, 1);
                if (D_802B2820 != 0) {
                    setRaceStatusFlags(1, 0x20000);
                }
                playPrioritySound(0);
                setSessionMode(1);
            }
        }
        setRaceStatusFlags(1, 0x830);
        break;
    case 2:
        D_80258B90 += gHullScale;
        if (D_8027B3F0 < 6 && D_8026DCE0[D_8027B3F0].time <= D_80258B90) {
            func_801F5924(D_8026DCE0[D_8027B3F0].sound, D_8027B3F0 + 1 == 6);
            D_8027B3F0++;
            if (D_8027B3F0 == 6) {
                for (i = 0; i < gActiveEffectSlotCount; i++) {
                    slot = activeEffectSlots[i];
                    if (slot->flags & 1) {
                        if (slot->x164 & 0x400) {
                            slot->x164 &= ~0x400;
                            updateTriggerMeter(0, slot->x50);
                        }
                    }
                }
            }
        }
        if (D_80258B90 >= 3.0f) {
            applyPendingLaunches();
            setRaceStatusFlags(0, 4);
            setRaceStatusFlags(1, 8);
            playPrioritySound(3);
            D_80258B90 = 0.0f;
            D_8027B3D0 = 4;
            setHudState(3);
            for (i = 0; i < gActiveEffectSlotCount; i++) {
                activeEffectSlots[i]->x13C &= ~0x10;
            }
            func_801C2DC0(1);
            func_801C2FB4(1);
        } else if (D_80258B90 >= 2.1f) {
            if (D_8027B3EC == 0) {
                D_8027B3EC = 1;
                updateLeanStates();
            }
        } else if (D_80258B90 >= 2.0f) {
            if (D_8027B3D0 != 3) {
                setRaceStatusFlags(0, 2);
                setRaceStatusFlags(1, 4);
                playPrioritySound(2);
            }
            D_8027B3D0 = 3;
        } else if (D_80258B90 >= 1.0f) {
            if (D_8027B3D0 != 2) {
                setRaceStatusFlags(0, 1);
                setRaceStatusFlags(1, 2);
                playPrioritySound(1);
            }
            D_8027B3D0 = 2;
        }
        gHudPhase = D_80258B90;
        break;
    case 3:
        gEffectSlotDefault += gHullScale;
        hudTimerValue -= gHullScale;
        if (hudTimerValue <= 0.0f) {
            hudTimerValue = 0.0f;
        }
        D_80258B90 += gHullScale;
        if (D_80258B90 >= 1.35f) {
            setHudState(4);
            D_8027B3D0 = 0;
            setRaceStatusFlags(0, 8);
        }
        break;
    case 4: {
        f32 min;
        f32 step;

        gEffectSlotDefault += gHullScale;
        if (D_8027B3C8 == 0) {
            step = gHullScale;
            hudTimerValue -= step;
            min = 0.0f;
            if (hudTimerValue <= min) {
                hudTimerValue = min;
            }
        } else {
            if (D_8027B3D8 == 0) {
                D_80258B90 = 0.0f;
                D_8027B3D8 = 1;
            } else {
                D_80258B90 += gHullScale;
                if (D_80258B90 >= 2.5f) {
                    if (D_8027B3D4 == 0) {
                        D_80258B90 = 0.0f;
                        D_8027B3D4 = 1;
                        setEffectSlotsFlag(1);
                    } else {
                        D_80258B90 += gHullScale;
                        if (D_80258B90 >= 2.5f) {
                            D_8027B3CC = 0.0f;
                            D_80258B90 = 0.0f;
                            setHudState(5);
                            clearRaceSequenceFlag();
                            if (D_802C4CA4[activeMeterSlot].x0 == 0.0f) {
                                setRaceStatusFlags(1, 0x400);
                                playRaceCue(0);
                            }
                            setRaceStatusFlags(0, 0xF830);
                        }
                    }
                }
            }
            gHudPhase += gHullScale;
            break;
        }
            if (hudTimerValue == min) {
                if (D_8027B3D4 == 0) {
                    D_80258B90 = min;
                    D_8027B3D4 = 1;
                    setEffectSlotsFlag(1);
                    setRaceStatusFlags(1, 0x40);
                    setRaceStatusFlags(0, 0xF830);
                    clearRaceIntroState();
                    clearRaceSequenceFlag();
                } else {
                    D_80258B90 += step;
                    if (D_80258B90 >= 3.5f) {
                        D_8027B3CC = min;
                        D_80258B90 = min;
                        setHudState(5);
                    }
                }
            } else {
                s32 last = D_8027B3F4;

                if (last != 0x21B0) {
                    s32 sound;

                    if (sSlotCount >= 2) {
                        sound = D_802CB040;
                    } else {
                        sound = gHudPlayers[activeMeterSlot].x0;
                    }
                    if (last != sound) {
                        D_8027B3F4 = sound;
                        playThrottledSound(sound);
                    }
                } else {
                    s32 sound;

                    if (sSlotCount < 2) {
                        sound = gHudPlayers[activeMeterSlot].x0;
                    } else {
                        sound = D_802CB040;
                    }
                    D_8027B3F4 = sound;
                }
            }
        gHudPhase += gHullScale;
        break;
    }
    case 5:
        gEffectSlotDefault += gHullScale;
        if (D_8027B3C8 == 0) {
            hudTimerValue -= gHullScale;
            if (hudTimerValue <= 0.0f) {
                hudTimerValue = 0.0f;
            }
        }
        D_8027B3CC += 0.04f;
        if (D_8027B3CC >= 1.0f) {
            D_8027B3CC = 1.0f;
            setHudState(6);
            func_801BF4D4(0x1D6, 3.0f);
            D_80258B90 = 0.0f;
        }
        gHudPhase += gHullScale;
        break;
    case 6:
        setTimerState(1.0f, 1);
        D_80258B90 += gHullScale;
        if (D_80258B90 >= 0.1f) {
            D_80258B90 = 0.0f;
            result = 1;
        } else if (D_80258B90 >= 0.1f * 0.2f) {
            setHudBlinkOverride();
        }
        gHudPhase += gHullScale;
        break;
    }
    return result;
}
