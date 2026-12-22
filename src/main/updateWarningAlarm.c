#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 spawnSoundEffect(s32, s32, f32, f32, f32, s32);
extern f32 advanceRandomFloat(s32, s32);
extern s32 sAlarmEmitter;
extern f32 D_802768D8;
extern f32 D_802768E4;
extern s32 sAlarmEndFrame;
extern s32 D_802768EC;
extern s32 D_802768F4;
extern s32 gSineIndex;

/* While the owner's flag bit 0 is set and no alarm is running, starts a 60-frame alarm and plays sound 0x1EE from sAlarmEmitter. */ void updateWarningAlarm(void *owner) {
    s32 alarmEnd;

    if ((**(s32 **)((u8 *)owner + 0x10) & 1) && (sAlarmEndFrame == 0) && (advanceRandomFloat(8, 1) <= 0.5f)) {
        D_802768EC = 0;
        D_802768D8 = -2000.0f;
        D_802768E4 = 150.0f;
        alarmEnd = gSineIndex + 0x3C;
        sAlarmEndFrame = alarmEnd;
        D_802768F4 = alarmEnd;
        if (sAlarmEmitter != 0) {
            spawnSoundEffect(sAlarmEmitter + 0x24, 0x1EE, 1.0f, 1000.0f, 0.5f, 6);
        }
    }
}

