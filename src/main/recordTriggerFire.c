#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void playPrioritySound(s32);
extern s32 triggerFireEvents;
extern f32 lastTriggerMeter;
extern s32 triggerIdleFrames;
extern s32 triggerFireCount;
extern s32 activeMeterSlot;
typedef struct { f32 f0; u8 pad[812]; } Slot_802C4C9C;
extern Slot_802C4C9C meterSlots[];

/* Records one trigger fire: resets the idle counter, bumps both fire counters, saves the meter value, and plays the full-meter sound when the meter is at 18.0. */ void recordTriggerFire(void) {
    f32 meterValue;
    s32 eventsBefore;
    s32 countBefore;

    eventsBefore = triggerFireEvents;
    meterValue = meterSlots[activeMeterSlot].f0;
    countBefore = triggerFireCount;
    triggerIdleFrames = 0;
    triggerFireEvents = eventsBefore + 1;
    triggerFireCount = countBefore + 1;
    lastTriggerMeter = meterValue;
    if (meterValue == 18.0f) {
        playPrioritySound(0x16);
    }
}

