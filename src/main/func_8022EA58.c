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

M2C_UNK setGameMode(M2C_UNK);                     /* extern */
M2C_UNK setHudEvent(M2C_UNK);                     /* extern */
M2C_UNK func_80229624(M2C_UNK);                     /* extern */
M2C_UNK initGameModeState();                            /* extern */
M2C_UNK resetSlotRecordsIfPending();                            /* extern */
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;

/* Clears the pending mode request, switches to game mode 3 and runs the mode-3 setup: game-mode state, the HUD event and a flag reset. */ void func_8022EA58(void) {
    sNextModeIndex = -1;
    sNextModeSlot = 0;
    setGameMode(3);
    initGameModeState();
    resetSlotRecordsIfPending();
    setHudEvent(4);
    func_80229624(1);
}

