#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 playPrioritySound(s32);
extern f32 randomFloat01(void);
extern s32 D_8026A29C[];
extern s32 D_80277158;
extern s32 triggerFireEvents;
extern s32 D_80277160;
extern s32 D_80277170;
extern s32 D_8027717C;
extern s32 D_80277180;
extern s32 D_80277184;
extern s32 D_80277188;
extern s32 activeMeterSlot;
extern s32 boundsLinkingEnabled;
extern s32 D_802C4DA0;
extern s32 gCourseIndex;
extern s32 D_802C7F80;
extern f32 meterSlots;
extern s32 sViewportStates;

/* Maps a race event to its announcer sound: plays it right away, or queues a timed follow-up message for the events that need one. */ void playRaceAnnouncement(s32 arg0, u32 event, s32 enabled) {
    s32 soundId;
    u32 tableIndex;
    f32 progress;
    f32 scaled;
    s32 placeDelta;

    if (enabled == 0) {
        return;
    }
    switch (event) {
    case 0:
        soundId = 0x3A;
        break;
    case 1:
        soundId = 0x3B;
        break;
    case 2:
        progress = randomFloat01();
        if (progress > 0.99f) {
            progress = 0.99f;
        }
        scaled = progress * 8.0f;
        tableIndex = (u32)scaled;
        if (D_8026A29C[tableIndex] == D_80277158) {
            if (tableIndex == 0) {
                tableIndex = 1;
            } else {
                tableIndex = tableIndex - 1;
            }
        }
        soundId = D_8026A29C[tableIndex];
        D_80277158 = soundId;
        break;
    case 3:
        D_8027717C = 1;
        D_80277180 = 0x3C;
        D_80277184 = 0;
        D_80277188 = 0x45;
        return;
    case 4:
        soundId = 0x49;
        break;
    case 5:
        D_8027717C = 1;
        D_80277180 = 0x3C;
        D_80277184 = 0;
        D_80277188 = 0x3D;
        return;
    case 6:
        D_8027717C = 1;
        D_80277180 = 0x5A;
        D_80277184 = 0;
        if (randomFloat01() > 0.5f) {
            D_80277188 = 0x4B;
        } else {
            D_80277188 = 0x4C;
        }
        return;
    case 7:
        if (boundsLinkingEnabled == 0) {
            D_8027717C = 1;
            D_80277180 = 0x3C;
            D_80277184 = 0;
            D_80277188 = 0x38;
            return;
        }
        if ((u32)(gCourseIndex - 10) < 2) {
            placeDelta = D_802C7F80 - *(s32 *)((u8 *)&D_802C4DA0 + activeMeterSlot * 0x330);
            if (placeDelta == 1) {
                D_80277180 = 0x3C;
                D_8027717C = placeDelta;
                D_80277184 = 0;
                D_80277188 = 0x52;
                return;
            }
        }
        return;
    case 8:
        playPrioritySound(0x10);
        D_80277160 = triggerFireEvents;
        return;
    case 9:
        if (D_80277160 != triggerFireEvents) {
            return;
        }
        soundId = 0x11;
        break;
    case 10:
        if (*(f32 *)((u8 *)&meterSlots + activeMeterSlot * 0x330) > 0.0f &&
            !(*(s32 *)((u8 *)&sViewportStates + activeMeterSlot * 0x330) & 2)) {
            soundId = 0x15;
            if (D_80277170 == 0) {
                soundId = 0x13;
            }
            break;
        }
        return;
    case 11:
        progress = randomFloat01();
        if (progress > 0.66f) {
            soundId = 0x3E;
        } else {
            soundId = 0x48;
            if (progress > 0.33f) {
                soundId = 0x4F;
            }
        }
        break;
    case 12:
        soundId = 0x53;
        break;
    default:
        return;
    }
    playPrioritySound(soundId);
}

