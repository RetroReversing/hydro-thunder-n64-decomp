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
extern s32 gHudHasItem;
extern s32 gMenuSelection;
extern s32 D_80289D00;
extern s32 *D_80289D0C;
extern s32 *D_80289DC8[];
extern s32 *D_80289DCC[];
extern s32 *D_80289DD0[];
extern s32 gMemoryTier;

void func_8022E1B8(void) {
    drawHudSprite(D_80289D0C, 12.0f, 12.0f, 32000.0f, 0, 1.0f);
    if ((gMemoryTier >= 2) && ((gMenuSelection != 0) || (gHudHasItem == 0))) {
        drawHudSprite(D_80289DC8[0], 121.0f, 90.0f, 32000.0f, 0, 1.0f);
    }
    if ((gMemoryTier >= 3) && ((gMenuSelection != 1) || (gHudHasItem == 0))) {
        drawHudSprite(D_80289DCC[0], 113.0f, 110.0f, 32000.0f, 0, 1.0f);
    }
    if ((gMemoryTier >= 4) && ((gMenuSelection != 2) || (gHudHasItem == 0))) {
        drawHudSprite(D_80289DD0[0], 116.0f, 130.0f, 32000.0f, 0, 1.0f);
    }
    drawHudCornerIcons(D_80289D00, 1);
}
