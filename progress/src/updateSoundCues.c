s32 startSoundEffect(u32, u32, u32, u32, u32);
s32 releaseSlotByKey(s32, s32);
s32 stopSoundEffect(s32);
s32 func_801BFB34(s32, f32);
s32 func_801C02DC(s32);
void playPrioritySound(u32);
void func_801C52F0(void);
void getLocalCameraParams(f32 *, f32 *, f32 *);
void func_801E0508(f32 *);
f32 randomFloat01(void);

typedef struct { s32 id; u16 priority; u8 volume; u8 pan; } PrioritySound;
extern PrioritySound D_80256A10[];
extern s32 D_8027714C;
extern s32 gCameraKickActive;
extern s32 gCameraKickPhase;
extern f32 lastTriggerMeter;
extern u32 triggerIdleFrames;
extern s32 triggerFireCount;
extern s32 D_80277170;
extern s32 D_80277174;
extern u32 D_80277178;
extern s32 D_8027717C;
extern u32 D_80277180;
extern u32 D_80277184;
extern s32 D_80277188;
extern f32 D_8027718C[3];
extern f32 D_80277198[3];
extern s32 D_802771A8;
extern u32 D_802771AC;
extern s32 D_802771B0;
extern s32 gPlaybackSoundActive;
extern s32 gPlaybackSoundId;
extern s32 D_80277424;
extern f32 D_80277428;
extern s32 activeMeterSlot;
extern u32 gSineIndex;

typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
    char padC[0x8];
    f32 m14;
    char pad18[0x318];
} IndexedRow;
extern IndexedRow meterSlots[];

/* Per-frame sound cues: plays the queued sound on the beat, camera-kick end sounds, idle and fire warnings from the trigger meter, and fades out the playback sound. */ void updateSoundCues(void) {
    s32 status;
    PrioritySound *entry;
    s32 noSound;

    getLocalCameraParams(&D_8027718C[0], &D_8027718C[1], &D_8027718C[2]);
    func_801E0508(D_80277198);
    if ((gSineIndex & 3) == 3) {
        noSound = -1;
        if (D_8027714C != noSound) {
            entry = &D_80256A10[D_8027714C];
            if (func_801C02DC(6) == 0) {
                status = startSoundEffect(entry->id, entry->volume, entry->pan, 7, 0x69);
                if (((u32) (D_8027714C - 0x18) < 0x20 || D_8027714C == 5) && status == 0) {
                    func_801BFB34(7, 0.5f);
                    startSoundEffect(entry->id, entry->volume, entry->pan, 6, 0x6A);
                }
            }
            D_8027714C = noSound;
        }
    }
    if (gCameraKickActive != 0) {
        if (gCameraKickPhase == gSineIndex) {
            gCameraKickActive = 0;
            playPrioritySound(4);
        } else if (meterSlots[activeMeterSlot].m14 < 0.8f) {
            gCameraKickActive = 0;
        }
    }
    if (meterSlots[activeMeterSlot].m0 > 6.75f && meterSlots[activeMeterSlot].m8 == 0.0f) {
        if (lastTriggerMeter == meterSlots[activeMeterSlot].m0) {
            triggerIdleFrames++;
            switch (triggerIdleFrames) {
            case 500:
                playPrioritySound(0x13);
                D_80277170 = 1;
                break;
            case 1000:
                playPrioritySound(0x14);
                D_80277170 = 1;
                break;
            case 1500:
                triggerIdleFrames -= 450;
                playPrioritySound(0x15);
                D_80277170 = 1;
                break;
            }
        } else {
            triggerIdleFrames = 0;
            lastTriggerMeter = meterSlots[activeMeterSlot].m0;
        }
    } else {
        triggerIdleFrames = 0;
    }
    if (triggerFireCount == 1 && meterSlots[activeMeterSlot].m0 < 2.7f) {
        triggerFireCount = 2;
        playPrioritySound(0x17);
    }
    if (D_80277174 != 0) {
        D_80277178++;
        if (D_80277178 >= 0x3C && D_8027714C == -1) {
            playPrioritySound(randomFloat01() > 0.5f ? 0x4D : 0x4E);
            D_80277174 = 0;
            D_80277178 = 0;
        }
    }
    if (D_802771A8 != 0) {
        D_802771AC++;
        if (D_802771AC >= 8) {
            D_8027717C = 1;
            D_802771A8 = 0;
            D_80277180 = 0xB4;
            D_80277184 = 0;
            D_80277188 = D_802771B0;
        }
    }
    status = 0;
    if (D_8027717C != 0) {
        D_80277184++;
        if (func_801C02DC(7) != 0 || func_801C02DC(6) != 0) {
            status = 1;
        }
        if (status == 0) {
            playPrioritySound(D_80277188);
            D_8027717C = 0;
            D_80277180 = 0;
            D_80277184 = 0;
            D_80277188 = 0;
        } else if (D_80277184 >= D_80277180) {
            D_8027717C = 0;
            D_80277180 = 0;
            D_80277184 = 0;
            D_80277188 = 0;
        }
    }
    func_801C52F0();
    if (gPlaybackSoundActive != 0) {
        if ((u32) (D_80277424 + 4) < gSineIndex) {
            gPlaybackSoundActive = 0;
            stopSoundEffect(gPlaybackSoundId);
        } else {
            releaseSlotByKey(gPlaybackSoundId, (u32) (D_80277428 * 255.0f + 0.0f));
        }
    }
}
