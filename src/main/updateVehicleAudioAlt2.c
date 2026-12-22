#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void advanceEngineStepCounters(void *); /* matched callee */
s32 startSoundEffect(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK stopSoundSlotsByTag(M2C_UNK);                     /* extern */
s32 isSoundTagActive(M2C_UNK);                         /* extern */
s32 func_801C02DC(M2C_UNK);                         /* extern */
M2C_UNK playVehicleCue(s32 *, M2C_UNK);              /* extern */
s32 spawnSoundEffect(void *, M2C_UNK, f32, f32, s32, s32); /* extern */
M2C_UNK releaseSoundNode(s32);                         /* extern */
extern M2C_UNK D_80256090;
extern s32 activeMeterSlot;
extern M2C_UNK gEffectRecords;

/* Per-vehicle record passed in as arg0. */
typedef struct {
    void *flagsPtr;         /* +0x00: the vehicle's status word */
    s32 soundRequests;      /* +0x04: bit 1 = cue 0x1A1, bit 0 = cue 0x1A0 */
    char pad8[0x4];
    s32 mode;               /* +0x0C: 1 while active */
    char pad10[0x8C];
    s32 nearestRecord;      /* +0x9C: racer record being tracked */
    char padA0[0x14];
    f32 pursuitGap;         /* +0xB4: distance to the tracked racer */
    char padB8[0x384];
    void *audioState;       /* +0x43C: per-vehicle audio state */
} VehicleAudioRec;

/* Per-vehicle audio state, reached through VehicleAudioRec.audioState. */
typedef struct {
    s32 effectSoundId;      /* +0x00 */
    s32 engineTimer;        /* +0x04: counts down each frame */
    s32 effectHandle;       /* +0x08 */
    char pad0C[0x0C];
    s32 playTimer;          /* +0x18: frames before the next cue may play */
    s32 cueCount;           /* +0x1C: which of the 4 cues to use next */
} VehicleAudioState2;

/* Racer record, 0x330 bytes each, stored from &gEffectRecords. */
typedef struct {
    char pad0[0x14];
    f32 positionAlongTrack; /* +0x14 */
} RacerRecord;

/* Same as updateVehicleAudio, for the third audio bank: uses cue 0x32 for the effect, its own cue table at D_80256090, and state fields at +0x18/+0x1C. */
void updateVehicleAudioAlt2(void *arg0) {
    f32 gapToNearest;
    s32 *flagsWord;
    s32 *flagsPtr;
    s32 mode;
    void *audio;
    void *nearestCandidate;
    s32 inRangeLow;
    s32 inRangeHigh;
    s32 timerA;
    s32 timerB;

    mode = (((VehicleAudioRec *) arg0)->mode);
    audio = (((VehicleAudioRec *) arg0)->audioState);
    if (mode == 1) {
        flagsWord = (((VehicleAudioRec *) arg0)->flagsPtr);
        *flagsWord |= 0x4000;
        advanceEngineStepCounters(audio + 0xC);
        if (((((VehicleAudioState2 *) audio)->effectSoundId) == 0) && ((((VehicleAudioState2 *) audio)->engineTimer) == 0)) {
            (((VehicleAudioState2 *) audio)->effectHandle) = spawnSoundEffect((((VehicleAudioRec *) arg0)->flagsPtr) + 0x24, 0x32, 1.0f, 1000.0f, 0, 0);
            (((VehicleAudioState2 *) audio)->effectSoundId) = mode;
        }
        if ((((VehicleAudioRec *) arg0)->soundRequests) & 2) {
            (((VehicleAudioState2 *) audio)->engineTimer) = 0x5A;
            if ((((VehicleAudioState2 *) audio)->effectSoundId) != 0) {
                releaseSoundNode((((VehicleAudioState2 *) audio)->effectHandle));
                (((VehicleAudioState2 *) audio)->effectSoundId) = 0;
            }
            stopSoundSlotsByTag(9);
            (((VehicleAudioState2 *) audio)->playTimer) = 0x4B;
            if (isSoundTagActive(0x1A1) == 0) {
                playVehicleCue((((VehicleAudioRec *) arg0)->flagsPtr), 3);
            }
            (((VehicleAudioRec *) arg0)->soundRequests) = (s32) ((((VehicleAudioRec *) arg0)->soundRequests) & ~2);
        }
        if ((((VehicleAudioRec *) arg0)->soundRequests) & 1) {
            stopSoundSlotsByTag(9);
            (((VehicleAudioState2 *) audio)->playTimer) = 0x4B;
            if (isSoundTagActive(0x1A0) == 0) {
                playVehicleCue((((VehicleAudioRec *) arg0)->flagsPtr), 2);
            }
            (((VehicleAudioRec *) arg0)->soundRequests) = (s32) ((((VehicleAudioRec *) arg0)->soundRequests) & ~1);
        }
        nearestCandidate = (void *)((activeMeterSlot * 0x330));
        nearestCandidate = (void *)((char *)nearestCandidate + (s32)(&gEffectRecords));
        if (nearestCandidate == ((((VehicleAudioRec *) arg0)->nearestRecord))) {
            gapToNearest = (((RacerRecord *) nearestCandidate)->positionAlongTrack) - (((VehicleAudioRec *) arg0)->pursuitGap);
            inRangeLow = 1;
            if (!(gapToNearest > 0.0f)) {
                inRangeLow = 0;
            }
            inRangeHigh = 1;
            if (!(gapToNearest < 200.0f)) {
                inRangeHigh = 0;
            }
            if ((inRangeLow & inRangeHigh) && (((VehicleAudioState2 *) audio)->playTimer == 0)) {
                if ((func_801C02DC(9) == 0) && (startSoundEffect(*((M2C_UNK *)((s8 *)&D_80256090 + ((((VehicleAudioState2 *) audio)->cueCount & 3) * 4))), 0xFF, 0, 9, 0x5F) != 0)) {
                    (((VehicleAudioState2 *) audio)->cueCount) = (s32) ((((VehicleAudioState2 *) audio)->cueCount) + 1);
                } else {
                    (((VehicleAudioState2 *) audio)->playTimer) = 0x4B;
                }
            }
        }
        timerA = (((VehicleAudioState2 *) audio)->engineTimer);
        if (timerA != 0) {
            (((VehicleAudioState2 *) audio)->engineTimer) = (s32) (timerA - 1);
        }
        timerB = (((VehicleAudioState2 *) audio)->playTimer);
        if (timerB != 0) {
            (((VehicleAudioState2 *) audio)->playTimer) = (s32) (timerB - 1);
        }
    } else {
        flagsPtr = (((VehicleAudioRec *) arg0)->flagsPtr);
        *flagsPtr &= ~0x4000;
        (((VehicleAudioState2 *) audio)->engineTimer) = 0;
        (((VehicleAudioState2 *) audio)->playTimer) = 0;
        if ((((VehicleAudioState2 *) audio)->effectSoundId) != 0) {
            releaseSoundNode((((VehicleAudioState2 *) audio)->effectHandle));
            (((VehicleAudioState2 *) audio)->effectSoundId) = 0;
        }
        if ((((VehicleAudioRec *) arg0)->soundRequests) & 2) {
            stopSoundSlotsByTag(9);
            (((VehicleAudioState2 *) audio)->playTimer) = 0x4B;
            if (isSoundTagActive(0x1A1) == 0) {
                playVehicleCue((((VehicleAudioRec *) arg0)->flagsPtr), 3);
            }
            (((VehicleAudioRec *) arg0)->soundRequests) = (s32) ((((VehicleAudioRec *) arg0)->soundRequests) & ~2);
        }
        if ((((VehicleAudioRec *) arg0)->soundRequests) & 1) {
            stopSoundSlotsByTag(9);
            (((VehicleAudioState2 *) audio)->playTimer) = 0x4B;
            if (isSoundTagActive(0x1A0) == 0) {
                playVehicleCue((((VehicleAudioRec *) arg0)->flagsPtr), 2);
            }
            (((VehicleAudioRec *) arg0)->soundRequests) = (s32) ((((VehicleAudioRec *) arg0)->soundRequests) & ~1);
        }
    }
}
