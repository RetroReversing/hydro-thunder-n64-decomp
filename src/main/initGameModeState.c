#include "common.h"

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

void func_801DC8F0(f32); /* matched callee */
void func_801E2EE0(s32); /* matched callee */
M2C_UNK startSoundEffect(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 isSoundTagActive(M2C_UNK);                         /* extern */
M2C_UNK func_801E2C7C();                            /* extern */
s32 getPoolMark();                                /* extern */
s32 loadModelTable(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_80213BE0();                            /* extern */
M2C_UNK func_802280F4();                            /* extern */
M2C_UNK switchGameMode(M2C_UNK);                     /* extern */
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;
extern s32 gMenuResult;
extern M2C_UNK D_80263EA0;
extern s32 D_80289CD0;
extern s32 gGameMode;
extern s32 D_802BA55C;

/* Resets the game-mode globals for a new mode and, unless a matching entry is already set up, marks the mode as idle and plays its start sound. */ void initGameModeState(void) {
    volatile u64 scratch[2];
    func_80213BE0();
    func_802280F4();
    gGameMode = -1;
    gMenuResult = 1;
    sNextModeIndex = -1;
    sNextModeSlot = 0;
    func_801DC8F0(0.0f);
    D_802BA55C = getPoolMark();
    func_801E2EE0(0x40000);
    if (loadModelTable(&D_80263EA0, 0) != -1) {
        D_80289CD0 = 0;
        return;
    }
    func_801E2C7C();
    D_80289CD0 = 1;
    switchGameMode(0);
    if (isSoundTagActive(0x40000164) == 0) {
        startSoundEffect(0x40000164, 0x96, 0x7F, 1, 0x7E);
    }
}
