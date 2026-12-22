#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK func_801C4EA0();                            /* extern */
M2C_UNK initObjectList(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK appendStridedToPool(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK Amemset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK zeroVec3(M2C_UNK *);                   /* extern */
extern s32 gLineRecordIndex;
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
extern M2C_UNK D_8027718C;
extern M2C_UNK D_80277198;
extern s32 sLastSoundSineIndex;
extern s32 D_802771A8;
extern s32 D_802771AC;
extern s32 D_802771B0;
extern M2C_UNK D_802771B8;
extern M2C_UNK recordPool;
extern M2C_UNK D_80277408;
extern s32 D_80277418;
extern s32 gPlaybackSoundActive;
extern s32 gPlaybackSoundId;
extern s32 D_80277424;
extern s32 D_80277428;
extern s32 gVehicleCueRotation;

/* Resets the audio globals to their starting state, clears the buffers, and rebuilds the two queues they point to. */ void resetAudioState(void) {
    gLineRecordIndex = -1;
    gLineRecordFrames = -1;
    gLineRecordValue = -1;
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
    D_80277418 = 0;
    gPlaybackSoundActive = 0;
    gPlaybackSoundId = 0;
    D_80277424 = 0;
    D_80277428 = 0;
    gVehicleCueRotation = 0;
    zeroVec3(&D_8027718C);
    zeroVec3(&D_80277198);
    sLastSoundSineIndex = 0;
    D_802771A8 = 0;
    D_802771AC = 0;
    D_802771B0 = 0;
    Amemset(&D_802771B8, 0, 0x240);
    initObjectList(&recordPool, 0x20);
    appendStridedToPool(&recordPool, &D_802771B8, 0x24, 0x10);
    initObjectList(&D_80277408, 0x20);
    func_801C4EA0();
}

