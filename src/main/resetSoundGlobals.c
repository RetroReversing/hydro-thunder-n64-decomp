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

M2C_UNK Amemset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_802756A0;
extern s32 D_802756A4;
extern s32 D_802756A8;
extern s32 D_802756AC;
extern s32 D_802756B0;
extern s32 gActorSlotType1;
extern s32 gActorSlotType2;
extern s32 gActorSlotType3;
extern s32 gActorSlotType10;
extern s32 gActorSlotType11;
extern s32 gActorSlotType12;
extern s32 cameraOwner;
extern s32 D_802756D0;
extern f32 D_802756D4;
extern f32 D_802756D8;
extern f32 D_802756DC;
extern f32 D_802756E0;
extern f32 D_802756E4;
extern M2C_UNK D_802756E8;
extern M2C_UNK D_802758A0;
extern s32 D_802760E0;
extern s32 D_802760E8;
extern s32 sEntryOwner;
extern s32 sSharedFlags;
extern s32 D_802760F4;
extern M2C_UNK gPendingFlagA;
extern M2C_UNK gPendingFlagB;
extern M2C_UNK D_80276148;

/* Clears the sound state globals and restores their default float values. */ void resetSoundGlobals(void) {
    u32 i;

    i = 0;
    D_802756A0 = 0;
    D_802756A4 = 0;
    D_802756A8 = 0;
    D_802756AC = 0;
    D_802756B0 = 0;
    gActorSlotType1 = 0;
    gActorSlotType2 = 0;
    gActorSlotType3 = 0;
    gActorSlotType10 = 0;
    gActorSlotType11 = 0;
    gActorSlotType12 = 0;
    cameraOwner = 0;
    D_802756D0 = 0;
    D_802756D8 = 0.40000004f;
    D_802756D4 = 0.007843138f;
    D_802756E4 = 0.47058827f;
    D_802756E0 = 0.019607844f;
    D_802756DC = 0.007843138f;
    do {
        Amemset(((M2C_UNK *)((u8 *)&D_802756E8 + i * 36)), 0, 0x24);
        Amemset(((M2C_UNK *)((u8 *)&D_802758A0 + i * 176)), 0, 0xB0);
        i += 1;
    } while (i < 0xCU);
    i = 0;
    do {
        *(&D_802760E0 + i) = 0;
        i += 1;
    } while (i < 2U);
    D_802760E8 = 0;
    sEntryOwner = 0;
    sSharedFlags = 0;
    D_802760F4 = 0;
    Amemset(&gPendingFlagA, 0, 0x28);
    Amemset(&gPendingFlagB, 0, 0x28);
    i = 0;
    do {
        Amemset(((M2C_UNK *)((u8 *)&D_80276148 + i * 40)), 0, 0x28);
        i += 1;
    } while (i < 3U);
}

