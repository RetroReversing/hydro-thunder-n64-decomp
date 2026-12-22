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

s32 computeSaveChecksum(u8 *, s32); /* matched callee */
s32 copyDefaultHighScores();
s32 func_801DA1E0();
s32 Amemset();
s32 resetSlotTables();
extern char gSaveBuffer[];
extern s32 gChannelVolumeScale;
extern s32 gVolumeScale;
extern s32 D_802B61E0;
extern s32 D_802B61E4;
extern s32 D_802B61E8;
extern s32 D_802B61EC;
extern s32 D_802B61F4;
extern s32 D_802B61F8;
extern s32 D_802B61FC;
extern s32 D_802B6200;

/* Clears the save buffer, writes its version and default values, and recomputes the checksum at offset 0. */ void resetSaveData(void) {
    Amemset(gSaveBuffer, 0, 0x600);
    M2C_FIELD(gSaveBuffer, s16 *, 2) = 0x103;
    resetSlotTables();
    copyDefaultHighScores();
    func_801DA1E0();
    gChannelVolumeScale = 7;
    gVolumeScale = 6;
    D_802B61E0 = 5;
    D_802B61E4 = 5;
    D_802B61E8 = 5;
    D_802B61EC = 5;
    D_802B61F4 = 0;
    D_802B61F8 = 0;
    D_802B61FC = 0;
    D_802B6200 = 0;
    M2C_FIELD(gSaveBuffer, s16 *, 0) = computeSaveChecksum(gSaveBuffer + 2, 0x5FE);
}

