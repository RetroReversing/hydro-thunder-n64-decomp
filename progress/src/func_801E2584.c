typedef struct { u8 pad[0x330]; } SlotF;
typedef struct { f32 steer; u8 pad[32]; } Snapshot;

s32 emptyModelVariantHook(s32);
void rewindEntryCursor(void);
void initRacerPairHandlers();
s32 initSubsystemFromTable(const char *);
s32 func_801BED64();
void setModelVariant(s32, s32);
void func_80204794(void);
void onTimeScaleSet(f32);
void pollPakReadData();
void initRumblePaks();
void resetControllersAndVolumes(void);
void buildFrameDisplayList(s32);
void finishFrameDisplayList(s32);
void copySlotSnapshots();
void commitSlotStateFrame();
void updateAllSlotStates();
s32 scaleVolumeLevel(s32);
s32 allocSoundVoice(s32, s32, s32);
void resetSubsystemsForSession(s32);
void stopAllChannelVoices();
void latchSlotClock(void);
void tickSoundSlotsIfEnabled();
void advanceScrollPhase(s32);
void releaseVoiceSlotsAndShutdown(void);

extern s32 D_80258310;
extern s32 D_80258378;
extern s32 D_8025837C;
extern u32 gMenuResult;
extern u16 gPadButtons[];
extern void (*sFrameCallback)(s32);
extern void (*gModeCallback)(s32);
extern s32 sFrameCallbackArg;
extern s32 gModeCallbackArg;
extern f32 D_8027B2F0;
extern f32 D_8027B2F4;
extern f32 D_8027B2F8;
extern f32 D_8027B2FC;
extern f32 gFrameDelta;
extern f32 D_8027B304;
extern s32 D_8027B308;
extern s32 D_8027B30C;
extern f32 D_802A6000[];
extern s32 D_802A84B8;
extern s32 D_802A8D74;
extern s32 gCycleDisabled;
extern s32 sHookState;
extern s32 D_802A8F04;
extern void (*D_802AB124)(s32);
extern s32 sFrameCallbackActive;
extern f32 D_802B2758[];
extern s32 D_802B2A10;
extern s32 D_802B2E68;
extern f32 D_802B43B0[];
extern s32 D_802B4480;
extern f32 D_802B4690[];
extern f32 hudTimerValue;
extern f32 D_802B4B98[];
extern s32 D_802B4C60;
extern f32 gHullScale;
extern void (*D_802BA780)(s32);
extern SlotF sSlotRecords[];
extern Snapshot D_802CB0A4[];
extern s32 D_802CBBEC;

s32 func_801E2584(void) {
    s32 quit = 0;
    s32 status;
    u32 i;
    f32 steer;

    emptyModelVariantHook(0);
    rewindEntryCursor();
    initRacerPairHandlers();
    if (initSubsystemFromTable("ht.r2") != 0) {
        status = 0;
        if (func_801BED64(&status) != 0) {
            setModelVariant(0, 1);
            func_80204794();
            onTimeScaleSet(1.0f);
            D_8027B308 = 1;
            while (D_802B4480 == 0) {
                pollPakReadData();
                if (D_80258310 != 0) {
                    if (gCycleDisabled == 0) {
                        D_802A8F04 = 0;
                        for (i = 0; i < gMenuResult; i++) {
                            if (gPadButtons[i] & 0x1000) {
                                D_802A8F04 = i;
                            }
                        }
                    }
                    if (gPadButtons[D_802A8F04] & 0x1000) {
                        if (gCycleDisabled == 0) {
                            gCycleDisabled = 1;
                            D_802CBBEC = 0;
                            D_802B2A10 = 0;
                            initRumblePaks();
                            D_80258378 = 0;
                            D_8025837C = 0;
                        } else {
                            resetControllersAndVolumes();
                        }
                    }
                }
                if (gCycleDisabled != 0) {
                    buildFrameDisplayList(1);
                    D_802AB124(D_802A8D74);
                    finishFrameDisplayList(0);
                    copySlotSnapshots(&sSlotRecords[D_802A8F04]);
                    commitSlotStateFrame();
                    updateAllSlotStates();
                    steer = D_802CB0A4[D_802A8F04].steer;
                    if ((gPadButtons[D_802A8F04] & 0x8000) && D_80258378 <= 0) {
                        allocSoundVoice(0x168, scaleVolumeLevel(0x7F), 0x40);
                        switch (D_802CBBEC) {
                        case 0:
                            if (D_802B2A10 != 0) {
                                if (D_802B2A10 == 1) {
                                    D_802CBBEC = 1;
                                    D_802B2A10 = 0;
                                } else {
                                    D_802CBBEC = 2;
                                    D_802B2A10 = 0;
                                }
                            } else {
                                goto reset;
                            }
                            break;
                        case 1:
                            if (D_802B2A10 != 0) {
                                hudTimerValue = 0;
                                D_802A84B8 = 2;
                                D_80258310 = 0;
                            }
                        reset:
                            resetControllersAndVolumes();
                            break;
                        case 2:
                            if (D_802B2A10 != 0) {
                                hudTimerValue = 0;
                                D_802A84B8 = 1;
                                D_80258310 = 0;
                                resetControllersAndVolumes();
                                resetSubsystemsForSession(0);
                            } else {
                                goto reset;
                            }
                            break;
                        }
                    } else {
                        if (steer <= -0.3) {
                            if (D_8025837C <= 0) {
                                if (D_802B2A10 > 0) {
                                    D_802B2A10--;
                                    allocSoundVoice(0x167, scaleVolumeLevel(0x4B), 0x40);
                                }
                                D_8025837C = 4;
                                D_80258378 = 4;
                            } else {
                                D_8025837C--;
                            }
                        } else if (steer >= 0.3) {
                            if (D_8025837C <= 0) {
                                if (D_802CBBEC == 0) {
                                    if (D_802B2A10 < 2) {
                                        D_802B2A10++;
                                        allocSoundVoice(0x167, scaleVolumeLevel(0x4B), 0x40);
                                    }
                                    D_8025837C = 4;
                                    D_80258378 = 4;
                                } else {
                                    if (D_802B2A10 <= 0) {
                                        D_802B2A10++;
                                        allocSoundVoice(0x167, scaleVolumeLevel(0x4B), 0x40);
                                    }
                                    D_8025837C = 4;
                                    D_80258378 = 4;
                                }
                            } else {
                                D_8025837C--;
                            }
                        } else {
                            D_8025837C = 0;
                        }
                        stopAllChannelVoices();
                    }
                    D_80258378--;
                } else {
                    if (D_8027B30C != 0) {
                        D_8027B30C--;
                    }
                    D_802AB124 = gModeCallback;
                    D_802A8D74 = gModeCallbackArg;
                    D_802BA780 = sFrameCallback;
                    D_802B2E68 = sFrameCallbackArg;
                    latchSlotClock();
                    copySlotSnapshots(sSlotRecords);
                    commitSlotStateFrame();
                    D_802BA780(D_802B2E68);
                    updateAllSlotStates();
                    tickSoundSlotsIfEnabled();
                    if (sFrameCallbackActive != 0) {
                        sFrameCallbackActive = 0;
                    } else {
                        buildFrameDisplayList(1);
                        D_802AB124(D_802A8D74);
                        finishFrameDisplayList(0);
                        if (sHookState != 0) {
                            quit = 1;
                            break;
                        }
                        if (D_802B4480 != 0) {
                            quit = 1;
                            break;
                        }
                        advanceScrollPhase(1);
                        D_8027B308 = 1;
                        gFrameDelta = 1.0f / 30.0f;
                        D_8027B304 += 1.0f / 30.0f;
                        if (gHullScale >= 1.0f / 30.0f) {
                            gFrameDelta = gHullScale;
                        }
                        D_802B2758[D_802B4C60] = gFrameDelta;
                        D_802A6000[D_802B4C60] = D_8027B2F0;
                        D_802B43B0[D_802B4C60] = D_8027B2F4;
                        D_802B4B98[D_802B4C60] = D_8027B2F8;
                        D_802B4690[D_802B4C60] = D_8027B2FC;
                        if (D_802B4C60 == 0x31) {
                            D_802B4C60 = 0;
                        } else {
                            D_802B4C60++;
                        }
                    }
                }
            }
            if (D_802B4480 != 0) {
                quit = 1;
            }
        }
    }
    releaseVoiceSlotsAndShutdown();
    return quit;
}
