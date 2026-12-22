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

void clearHudElements(void); /* matched callee */
M2C_UNK func_801E3650();                            /* extern */
M2C_UNK func_801E5280(s32);                         /* extern */
M2C_UNK func_801E57D0(s32);                         /* extern */
M2C_UNK func_801E68D8(f32, f32, f32, f32, f32);     /* extern */
extern s32 gMenuResult;
extern f32 D_8027B324;
extern f32 D_8027B328;
extern f32 D_8027B32C;
extern f32 D_8027B330;
extern f32 D_8027B334;
extern s32 gHudReady;

/* Draws one player's HUD elements (when the HUD is ready): clears the element table, draws the status panel and per-player HUD, then the markers. */ void drawPlayerHud(s32 playerIndex) {
    if (gHudReady != 0) {
        clearHudElements();
        if (gMenuResult < 2) {
            func_801E68D8(D_8027B324, D_8027B328, D_8027B32C, D_8027B330, D_8027B334);
        }
        if (gMenuResult < 3) {
            func_801E57D0(playerIndex);
        }
        func_801E5280(playerIndex);
        func_801E3650();
    }
}

