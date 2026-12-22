#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

void setFadeLevel(f32); /* matched callee */
void resetSceneDefaults(void); /* matched callee */
s32 getPoolMark(void); /* matched callee */
void restoreMemoryMarks(void); /* matched callee */
s32 loadModelTable(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_8022B124();                            /* extern */
extern s32 gSystemsReady;
extern s32 D_80260D90;
extern M2C_UNK D_8026396C;
extern s32 gHudEvent;
extern s32 D_80288F74;
extern s32 D_80288F78;
extern f32 D_80288FB4;
extern s32 D_80288FB8;
extern s32 D_80288FBC;
extern f32 hudPulse;
extern s32 D_80288FC4;
extern s32 D_80288FC8;
extern s32 D_80288FCC;
extern s32 D_80288FD0;
extern s32 D_80288FD4;
extern s32 D_80288FD8;
extern s32 D_80288FDC;
extern s32 D_80288FE0;
extern s32 D_80288FE4;
extern s32 D_80289710;
extern s32 D_80289714;
extern s32 D_802899E4;
extern s32 D_802899E8;
extern s32 D_802B4478;

/* Resets the game-mode state for modeId: clears the mode flags and counters and stores modeId. If the first mode table has no active entry, it only clears the flag and returns; otherwise it finishes the reset through func_8022B124. */ void resetGameModeState(s32 modeId) {
    gSystemsReady = 1;
    D_80260D90 = 0;
    restoreMemoryMarks();
    setFadeLevel(0.0f);
    D_802B4478 = getPoolMark();
    if (loadModelTable(&D_8026396C, 0) != -1) {
        D_80288F78 = 0;
        return;
    }
    resetSceneDefaults();
    D_80288F78 = 1;
    D_80289710 = 6;
    D_80288F74 = 1;
    D_80289714 = 1;
    gHudEvent = 0;
    D_80288FB4 = 0.0f;
    D_802899E4 = 0;
    D_802899E8 = 1;
    D_80288FB8 = 0;
    D_80288FBC = 0;
    hudPulse = 0.0f;
    D_80288FC4 = 0;
    D_80288FC8 = 0;
    D_80288FCC = 0;
    D_80288FD0 = 0;
    D_80288FD4 = modeId;
    D_80288FD8 = 0;
    D_80288FDC = 0;
    D_80288FE0 = 0;
    D_80288FE4 = 0;
    func_8022B124();
}

