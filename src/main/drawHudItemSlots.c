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

void drawHudSprite(s32 *, f32, f32, f32, s32, f32); /* matched callee */
M2C_UNK drawHudCornerIcons(s32, M2C_UNK);                /* extern */
M2C_UNK drawHudItemSlot(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
extern s32 gHudHasItem;
extern s32 D_80289CF4[];
extern s32 D_80289D00;
extern s32 *D_80289D50;
extern s32 *D_80289D80;
extern s32 D_802B61E0;
extern s32 D_802B61E4;
extern s32 D_802B61E8;
extern s32 D_802B61EC;

/* Draws the HUD corner icons and the five item slots, lighting the slot whose index is in D_80289CF4[0]. */ void drawHudItemSlots(void) {
    s32 slot0Lit;
    s32 slot1Lit;
    s32 slot2Lit;
    s32 slot3Lit;
    s32 slot4Lit;

    drawHudSprite(D_80289D50, 12.0f, 12.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80289D80, 96.0f, 24.0f, 32000.0f, 0, 1.0f);
    slot0Lit = 0;
    if (D_80289CF4[0] == 0) {
        slot0Lit = gHudHasItem != 0;
    }
    drawHudItemSlot(0x5A, 2, D_802B61E0, slot0Lit);
    slot1Lit = 0;
    if (D_80289CF4[0] == 1) {
        slot1Lit = gHudHasItem != 0;
    }
    drawHudItemSlot(0x6E, 3, D_802B61E4, slot1Lit);
    slot2Lit = 0;
    if (D_80289CF4[0] == 2) {
        slot2Lit = gHudHasItem != 0;
    }
    drawHudItemSlot(0x82, 4, D_802B61E8, slot2Lit);
    slot3Lit = 0;
    if (D_80289CF4[0] == 3) {
        slot3Lit = gHudHasItem != 0;
    }
    drawHudItemSlot(0x96, 5, D_802B61EC, slot3Lit);
    slot4Lit = 0;
    if (D_80289CF4[0] == 4) {
        slot4Lit = gHudHasItem != 0;
    }
    drawHudItemSlot(0xAA, 6, -1, slot4Lit);
    drawHudCornerIcons(D_80289D00, 1);
}

