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

s32 loadModelTable(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK gTrackModelTable;
extern s8 gTrackLoadFailed;
extern s8 D_802888F1;
extern s16 D_802888F2;
extern s16 D_802888F4;
extern s16 D_802888F6;
extern s16 D_802888F8;
extern s16 D_802888FA;
extern s32 sTrackWindowSpeed;
extern s32 sTrackWindowStart;
extern s32 sTrackWindowEnd;

/* Loads the track model table; on failure it marks the load failed and resets the track window state. */ void loadTrackModelsOrReset(void) {
    if (loadModelTable(&gTrackModelTable, 0) != -1) {
        gTrackLoadFailed = 0;
        return;
    }
    gTrackLoadFailed = 1;
    D_802888F2 = -1;
    D_802888F4 = 0;
    D_802888F1 = 1;
    D_802888F8 = 0;
    D_802888FA = 0;
    D_802888F6 = 0;
    sTrackWindowSpeed = 0;
    sTrackWindowStart = 0;
    sTrackWindowEnd = 0;
}

