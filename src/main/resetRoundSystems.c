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

s32 getHeapFreeBytes(void); /* matched callee */
void func_801E3308(f32, s32); /* matched callee */
void restoreHeapMark(s32); /* matched callee */
M2C_UNK setupPackedEntry(s32);                         /* extern */
M2C_UNK func_80202918(s32, s32, M2C_UNK);           /* extern */
M2C_UNK getFreeRamBytes();                            /* extern */
M2C_UNK resetTrackRoundState();                            /* extern */
M2C_UNK shutdownGameModeState();                            /* extern */
M2C_UNK resetMemoryMarkState();                            /* extern */
M2C_UNK func_80228C3C();                            /* extern */
M2C_UNK resetRoundProgress();                            /* extern */
M2C_UNK resetLoadState();                            /* extern */
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;
extern s32 sInitHeapMark;
extern s32 sInitPoolMark;

/* Tears down and resets the per-round subsystems in order, then checks free RAM; called when a round or intro starts. */ void resetRoundSystems(void) {
    resetRoundProgress();
    resetLoadState();
    func_80228C3C();
    shutdownGameModeState();
    resetTrackRoundState();
    resetMemoryMarkState();
    restoreHeapMark(sInitHeapMark);
    setupPackedEntry(sInitPoolMark);
    func_801E3308(0.0f, 1);
    func_80202918(sNextModeIndex, sNextModeSlot, 0);
    getFreeRamBytes();
    getHeapFreeBytes();
}

