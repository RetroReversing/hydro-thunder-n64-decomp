#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80033B50 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to update_audio_envelope in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct AudioEnvelope {
    u8 pad0;
    u8 disabled;
    u8 pad2[0x20];
    u16 rate22;
    f32 peakLevel24;
    u16 steps28;
    u8 pad2A[0x1E];
    u16 stepCount48;
    f32 level4C;
    u32 timer50;
    f32 startLevel54;
    f32 targetLevel58;
    u8 state5C;
} AudioEnvelope;

extern f64 D_80273188;
extern u32 audioSampleRate;

/* Advances an audio envelope's fade one tick: it starts a new ramp from its peak when
 * the step counter elapses, and writes the current level back to arg0. */
/* Advances an audio envelope's fade one tick: it starts a new ramp from its peak when the step counter elapses, and writes the current level back to arg0. */ void updateAudioEnvelope(void *envBase, s32 deltaTicks, s8 *doneFlag) {
    AudioEnvelope *env = (AudioEnvelope *)envBase;
    s32 __repair_store_0;
    f32 __repair_store_1;
    f32 progress;
    f64 timerD;
    s32 timerVal;
    u8 stateVal;

    deltaTicks = (((u32)((u16)deltaTicks * 0x7D00) / audioSampleRate) << 11);
    if ((env->disabled == 0) && (env->state5C != 3)) {
        env->state5C = 3U;
        env->startLevel54 = 0.0f;
        env->timer50 = 0;
        env->targetLevel58 = (f32) env->level4C;
        env->stepCount48 = (u16) env->steps28;
        goto block_17;
    }
    if ((env->timer50 >> 16) >= (u16) env->stepCount48) {
        stateVal = env->state5C;
        switch (stateVal) {                          /* irregular */
        case 0:
            env->state5C = 1U;
            env->timer50 = 0;
            env->targetLevel58 = 1.0f;
            env->startLevel54 = (f32) env->peakLevel24;
            env->stepCount48 = (u16) env->rate22;
block_17:
            goto block_18;
        case 1:
            env->state5C = 2U;
            env->targetLevel58 = (f32) env->peakLevel24;
            env->startLevel54 = (f32) env->peakLevel24;
            env->level4C = (f32) env->peakLevel24;
            return;
        case 3:
            *doneFlag = 0;
            env->level4C = 0.0f;
            return;
        default:
            break;
        }
    }
    {
block_18:
        if (env->stepCount48 != 0) {
            timerVal = env->timer50;
            timerD = (f64) timerVal;
            if (timerVal < 0) {
                timerD += D_80273188;
            }
            progress = (f32) timerD / ((f32) env->stepCount48 * 65536.0f);
        } else {
            progress = 1.0f;
        }
        __repair_store_0 = (s32) (env->timer50 + deltaTicks);
        __repair_store_1 = (f32) (((env->startLevel54 - env->targetLevel58) * progress) + env->targetLevel58);
        env->timer50 = __repair_store_0;
        env->level4C = __repair_store_1;
    }
}
