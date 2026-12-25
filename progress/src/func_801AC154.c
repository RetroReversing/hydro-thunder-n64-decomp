void advanceFourStepCounters(void *);
s32 startSoundEffect(u32, u32, u32, u32, u32);
s32 stopSoundSlotsByTag(s32);
s32 isSoundTagActive(s32);
s32 func_801C02DC(s32);
void playVehicleCue(s32, u32);
s32 spawnSoundEffect(f32 *, s32, f32, f32, f32, s32);
void releaseSoundNode(s32);
extern s32 D_802562D0[];
extern s32 activeMeterSlot;
extern unsigned char gEffectRecords;

/* Per-vehicle record passed in as arg0. */
typedef struct {
    void *flagsPtr;         /* +0x00: the vehicle's status word */
    s32 soundRequests;      /* +0x04: bit 1 = cue 0x1A1, bit 0 = cue 0x1A0 */
    char pad8[0x4];
    s32 mode;               /* +0x0C: 1 while active */
    char pad10[0x8C];
    void *nearestRecord;    /* +0x9C: racer record being tracked */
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
    s32 loopHandle;         /* +0x0C */
    char pad10[0x14];
    s32 playTimer;          /* +0x24 */
    u32 cueCount;           /* +0x28 */
    s32 loopEnabled;        /* +0x2C */
    s32 loopPlaying;        /* +0x30 */
    s32 loopTimer;          /* +0x34 */
    s32 loopCount;          /* +0x38 */
} VehicleAudioState;

/* Racer record, 0x330 bytes each, stored from &gEffectRecords. */
typedef struct {
    char pad0[0x14];
    f32 positionAlongTrack; /* +0x14 */
} RacerRecord;

/* Updates one vehicle's audio: its engine effect, the 0x1A0/0x1A1 cues from the status flags, three proximity cues in turn and then a repeating sound. */
void func_801AC154(void *arg0)
{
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
    s32 cue;

    mode = ((VehicleAudioRec *) arg0)->mode;
    audio = ((VehicleAudioRec *) arg0)->audioState;
    if (mode == 1)
    {
        flagsWord = ((VehicleAudioRec *) arg0)->flagsPtr;
        *flagsWord |= 0x4000;
        advanceFourStepCounters(audio + 0x10);
        if ((((VehicleAudioState *) audio)->effectSoundId == 0) && (((VehicleAudioState *) audio)->engineTimer == 0))
        {
            ((VehicleAudioState *) audio)->effectHandle = spawnSoundEffect((f32 *) (((VehicleAudioRec *) arg0)->flagsPtr + 0x24), 0x32, 1.0f, 1000.0f, 0.0f, 0);
            ((VehicleAudioState *) audio)->effectSoundId = mode;
        }
        if (((VehicleAudioRec *) arg0)->soundRequests & 2)
        {
            ((VehicleAudioState *) audio)->engineTimer = 0x5A;
            if (((VehicleAudioState *) audio)->effectSoundId != 0)
            {
                releaseSoundNode(((VehicleAudioState *) audio)->effectHandle);
                ((VehicleAudioState *) audio)->effectSoundId = 0;
            }
            stopSoundSlotsByTag(9);
            ((VehicleAudioState *) audio)->playTimer = 0x4B;
            if (isSoundTagActive(0x1A1) == 0)
            {
                playVehicleCue((s32) ((VehicleAudioRec *) arg0)->flagsPtr, 3);
            }
            ((VehicleAudioRec *) arg0)->soundRequests = (s32) (((VehicleAudioRec *) arg0)->soundRequests & (~2));
        }
        if (((VehicleAudioRec *) arg0)->soundRequests & 1)
        {
            stopSoundSlotsByTag(9);
            ((VehicleAudioState *) audio)->playTimer = 0x4B;
            if (isSoundTagActive(0x1A0) == 0)
            {
                playVehicleCue((s32) ((VehicleAudioRec *) arg0)->flagsPtr, 2);
            }
            ((VehicleAudioRec *) arg0)->soundRequests = (s32) (((VehicleAudioRec *) arg0)->soundRequests & (~1));
        }
        if (((VehicleAudioState *) audio)->loopEnabled != 0)
        {
            if (((VehicleAudioState *) audio)->loopTimer == 0)
            {
                if (((VehicleAudioState *) audio)->loopPlaying == 0)
                {
                    ((VehicleAudioState *) audio)->loopHandle = spawnSoundEffect((f32 *) (((VehicleAudioRec *) arg0)->flagsPtr + 0x24), 0x1B1, 1.0f, 1500.0f, 0.0f, 0);
                    ((VehicleAudioState *) audio)->loopPlaying = 1;
                    ((VehicleAudioState *) audio)->loopTimer = 0x23;
                }
                else
                {
                    releaseSoundNode(((VehicleAudioState *) audio)->loopHandle);
                    ((VehicleAudioState *) audio)->loopPlaying = 0;
                    ((VehicleAudioState *) audio)->loopCount++;
                    if ((((VehicleAudioState *) audio)->loopCount & 3) == 0)
                    {
                        ((VehicleAudioState *) audio)->loopTimer = 0x3C;
                    }
                    else
                    {
                        ((VehicleAudioState *) audio)->loopTimer = 0x2D;
                    }
                }
            }
            if (((VehicleAudioState *) audio)->loopTimer != 0)
            {
                ((VehicleAudioState *) audio)->loopTimer--;
            }
        }
        else
        {
        nearestCandidate = (activeMeterSlot * 0x330) + (&gEffectRecords);
        if (nearestCandidate == ((VehicleAudioRec *) arg0)->nearestRecord)
        {
            gapToNearest = ((RacerRecord *) nearestCandidate)->positionAlongTrack - ((VehicleAudioRec *) arg0)->pursuitGap;
            inRangeLow = 1;
            if (!(gapToNearest > 0.0f))
            {
                inRangeLow = 0;
            }
            inRangeHigh = 1;
            if (!(gapToNearest < 200.0f))
            {
                inRangeHigh = 0;
            }
            if ((inRangeLow & inRangeHigh) && (((VehicleAudioState *) audio)->playTimer == 0))
            {
                if (func_801C02DC(9) == 0)
                {
                    cue = ((VehicleAudioState *) audio)->cueCount % 3;
                    if (startSoundEffect(D_802562D0[cue], 0xFF, 0, 9, 0x5F) != 0)
                    {
                        if (((VehicleAudioState *) audio)->cueCount == 2)
                        {
                            ((VehicleAudioState *) audio)->loopEnabled = 1;
                        }
                        else
                        {
                            ((VehicleAudioState *) audio)->cueCount = ((VehicleAudioState *) audio)->cueCount + 1;
                        }
                    }
                    else
                    {
                        ((VehicleAudioState *) audio)->playTimer = 0x4B;
                    }
                }
                else
                {
                    ((VehicleAudioState *) audio)->playTimer = 0x4B;
                }
            }
        }
        }
        timerA = ((VehicleAudioState *) audio)->engineTimer;
        if (timerA != 0)
        {
            ((VehicleAudioState *) audio)->engineTimer = (s32) (timerA - 1);
        }
        timerB = ((VehicleAudioState *) audio)->playTimer;
        if (timerB != 0)
        {
            ((VehicleAudioState *) audio)->playTimer = (s32) (timerB - 1);
        }
    }
    else
    {
        flagsPtr = ((VehicleAudioRec *) arg0)->flagsPtr;
        *flagsPtr &= ~0x4000;
        ((VehicleAudioState *) audio)->engineTimer = 0;
        ((VehicleAudioState *) audio)->playTimer = 0;
        if (((VehicleAudioState *) audio)->effectSoundId != 0)
        {
            releaseSoundNode(((VehicleAudioState *) audio)->effectHandle);
            ((VehicleAudioState *) audio)->effectSoundId = 0;
        }
        if (((VehicleAudioState *) audio)->loopPlaying != 0)
        {
            releaseSoundNode(((VehicleAudioState *) audio)->loopHandle);
            ((VehicleAudioState *) audio)->loopPlaying = 0;
        }
        if (((VehicleAudioRec *) arg0)->soundRequests & 2)
        {
            stopSoundSlotsByTag(9);
            ((VehicleAudioState *) audio)->playTimer = 0x4B;
            if (isSoundTagActive(0x1A1) == 0)
            {
                playVehicleCue((s32) ((VehicleAudioRec *) arg0)->flagsPtr, 3);
            }
            ((VehicleAudioRec *) arg0)->soundRequests = (s32) (((VehicleAudioRec *) arg0)->soundRequests & (~2));
        }
        if (((VehicleAudioRec *) arg0)->soundRequests & 1)
        {
            stopSoundSlotsByTag(9);
            ((VehicleAudioState *) audio)->playTimer = 0x4B;
            if (isSoundTagActive(0x1A0) == 0)
            {
                playVehicleCue((s32) ((VehicleAudioRec *) arg0)->flagsPtr, 2);
            }
            ((VehicleAudioRec *) arg0)->soundRequests = (s32) (((VehicleAudioRec *) arg0)->soundRequests & (~1));
        }
    }
}
