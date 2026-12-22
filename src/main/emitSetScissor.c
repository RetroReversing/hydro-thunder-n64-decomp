#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
extern s32 gScissorUly;
extern s32 gScissorLrx;
extern s32 gScissorLry;
extern s32 gScissorUlx;

/* Appends a G_SETSCISSOR command (0xED) to the display list at *dlPtr and advances the pointer. Coordinates are scaled by 4 into 10.2 fixed point and kept in the gScissor* globals. */ void emitSetScissor(void **dlPtr, s32 ulx, s32 uly, s32 lrx, s32 lry) {
    u32 *cmd;
    u32 *temp_a2;

    cmd = *dlPtr;
    gScissorUlx = ulx;
    gScissorUly = uly;
    gScissorLrx = lrx;
    gScissorLry = lry;
    temp_a2 = cmd;
    cmd += 2;
    temp_a2[0] = 0xED000000 | ((s32) ((f32) ulx * 4.0f) & 0xFFF) << 0xC | (s32) ((f32) uly * 4.0f) & 0xFFF;
    temp_a2[1] = (((s32) ((f32) lrx * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) lry * 4.0f) & 0xFFF);
    *dlPtr = cmd;
}

