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

void emptyHudHook(void); /* matched callee */
M2C_UNK func_801E3308(f32, M2C_UNK);                /* extern */
M2C_UNK drawPlayerHud();                            /* extern */
M2C_UNK drawHudWithHook();                            /* extern */
extern s32 gHudEnabled;
extern f32 D_8027B3CC;
extern u32 hudState;

/* Draws the HUD for the current hudState when gHudEnabled is set; states 2-4 draw the player HUD and return early, state 6 draws nothing. */ void drawHudByState(void) {
    volatile u64 scratch[5];
    if (gHudEnabled != 0) {
        switch (hudState) {
        case 0:
            emptyHudHook();
            func_801E3308(D_8027B3CC, 1);
            break;
        case 2:
        case 3:
            drawHudWithHook();
            return;
        case 4:
            drawPlayerHud();
            emptyHudHook();
            return;
        case 1:
        case 5:
            drawHudWithHook();
            func_801E3308(D_8027B3CC, 1);
            break;
        case 6:
            break;
        }
    } else {
    }
}

