#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

void func_801E3308(f32, s32); /* matched callee */
extern M2C_UNK D_80264084;
extern s32 gHudHasItem;
extern s32 D_80289CD8;
extern s32 D_80289CDC;
extern s32 gGameMode;
extern s32 D_80289D00;

/* Per-frame HUD flash tick. While flashActive is set, toggles gHudHasItem every
   4th frame and D_80289CD8 every 4th frame; otherwise toggles gHudHasItem on odd
   frames and clears D_80289CD8. Then runs the handler for gGameMode and the
   HUD update with 0.0f. */
void updateHudFlash(s32 flashActive) {
    s32 frameCount;

    D_80289D00 = flashActive;
    frameCount = D_80289CDC + 1;
    D_80289CDC = frameCount;
    if (flashActive != 0) {
        if ((frameCount & 3) != 3) {

        } else {
            goto block_4;
        }
    } else if (frameCount & 1) {
block_4:
        gHudHasItem = gHudHasItem == 0;
    }
    if (flashActive != 0) {
        if ((D_80289CDC & 3) == 3) {
            D_80289CD8 = D_80289CD8 == 0;
        }
    } else {
        D_80289CD8 = 0;
    }
    ((void (*)()) *(&D_80264084 + gGameMode * 0xa))();
    func_801E3308(0.0f, 1);
}
