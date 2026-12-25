f32 func_801E0BB4(void *, f32 *, s32);
void func_801E0C28(s32);
void func_8021994C(void *);
void recordTrailPoint(void *);
void stopLocalLoopingSound(void);
extern u8 *sLocalVehicle;
extern s32 D_8027B0A8;
extern s32 D_8027B0AC;
extern Vec2f D_8027B0B0;
extern f32 D_8027B0B8;
extern u8 gCameraParams[];
extern s32 gSineIndex;
extern f32 gSineTable[];
extern s32 effectTrackMode;

#define SINE(a) gSineTable[((a) >> 4) & 0xFFF]

void func_801E0920(void) {
    s32 stopSound;
    Vec2f range;
    f32 height;
    void *physics;

    stopSound = 1;
    if (sLocalVehicle != NULL) {
        D_8027B0A8 = SINE(gSineIndex * 0xC5) * 400.0f + SINE(gSineIndex * 0x2F) * 200.0f;
        physics = *(void **)(sLocalVehicle + 0xA4);
        D_8027B0AC = SINE(gSineIndex * 0xE9) * 532.0f + SINE(gSineIndex * 0x25) * 180.0f;
        if (effectTrackMode == 0 && *(s32 *)(sLocalVehicle + 0xCC) != 0) {
            height = func_801E0BB4(physics, &range.x, 2);
        } else {
            height = func_801E0BB4(physics, &range.x, effectTrackMode);
        }
        D_8027B0B0.x += (range.x - D_8027B0B0.x) * 0.4f;
        D_8027B0B0.y += (range.y - D_8027B0B0.y) * 0.4f;
        D_8027B0B8 += (height - D_8027B0B8) * 0.4f;
        func_801E0C28(0);
        if (!(*(s32 *)(sLocalVehicle + 0x58) & 0x200)) {
            stopSound = 0;
            func_8021994C(gCameraParams);
        }
        recordTrailPoint(*(void **)(*(u8 **)(sLocalVehicle + 0x9C) + 0xE0));
    }
    if (stopSound) {
        stopLocalLoopingSound();
    }
}
