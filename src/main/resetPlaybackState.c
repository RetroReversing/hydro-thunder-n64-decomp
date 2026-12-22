#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

M2C_UNK releaseAllVoiceSlots();                            /* extern */
M2C_UNK func_801BF1F0(M2C_UNK);                     /* extern */
M2C_UNK stopSoundEffect(s32);                         /* extern */
M2C_UNK resetActiveNodes();                            /* extern */
extern s32 gLineRecordFrames;
extern s32 gLineRecordValue;
extern s32 D_8027714C;
extern s32 gCameraKickActive;
extern s32 gCameraKickPhase;
extern s32 D_80277158;
extern s32 triggerFireEvents;
extern s32 D_80277160;
extern s32 lastTriggerMeter;
extern s32 triggerIdleFrames;
extern s32 triggerFireCount;
extern s32 D_80277170;
extern s32 D_80277174;
extern s32 D_80277178;
extern s32 D_8027717C;
extern s32 D_80277180;
extern s32 D_80277184;
extern s32 D_80277188;
extern s32 sLastSoundSineIndex;
extern s32 D_802771A8;
extern s32 D_802771AC;
extern s32 D_802771B0;
extern s32 gPlaybackSoundActive;
extern s32 gPlaybackSoundId;
extern s32 D_80277418;

/* Resets the playback globals to their idle values and stops the current sound effect, if one is playing. */
void resetPlaybackState(void) {
    func_801BF1F0(0x1B);
    releaseAllVoiceSlots();
    gLineRecordFrames = 0;
    gLineRecordValue = 0;
    D_8027714C = -1;
    gCameraKickActive = 0;
    gCameraKickPhase = 0;
    D_80277158 = 0;
    triggerFireEvents = 0;
    D_80277160 = 0;
    lastTriggerMeter = 0;
    triggerIdleFrames = 0;
    triggerFireCount = 0;
    D_80277170 = 0;
    D_80277174 = 0;
    D_80277178 = 0;
    D_8027717C = 0;
    D_80277180 = 0;
    D_80277184 = 0;
    D_80277188 = 0;
    sLastSoundSineIndex = 0;
    D_802771A8 = 0;
    D_802771AC = 0;
    D_802771B0 = 0;
    resetActiveNodes();
    if (gPlaybackSoundActive != 0) {
        stopSoundEffect(gPlaybackSoundId);
        gPlaybackSoundActive = 0;
    }
    D_80277418 = 0;
}

