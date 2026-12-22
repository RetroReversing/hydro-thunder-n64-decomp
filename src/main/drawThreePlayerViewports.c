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

M2C_UNK loadViewportSaveSlot();     /* extern */
M2C_UNK saveViewportSlot(M2C_UNK);                     /* extern */
M2C_UNK func_801E0920();                            /* extern */
M2C_UNK func_80203A10(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
M2C_UNK applyViewportTrackMode(M2C_UNK);                     /* extern */
M2C_UNK emitSetScissor(void **, s32, s32, s32, s32); /* extern */
extern M2C_UNK sViewportTopLeft;
extern M2C_UNK sViewportTopRight;
extern M2C_UNK sViewportBottomLeft;
extern s32 gCycleDisabled;
extern s32 gViewportCount;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern void *gSubDlCursor;
extern void *gSubDlHead;
extern void *gGfxCursor;

/* One 64-bit display-list command, as two words. */
typedef struct {
    s32 w0;
    void *w1;
} GfxCmd;

/* A display-list command with two integer words (used for G_DL-style entries). */
typedef struct {
    s32 w0;
    s32 w1;
} GfxWord;

/* Sets up the three splitscreen viewports (top-left, top-right, bottom-left) by writing viewport and sub-display-list commands into the graphics buffer. */
void drawThreePlayerViewports(void) {
    void *dlCmd;
    void *dlCmd2;
    void *dlPrevHead;
    void *dlPrevHead2;
    void *dlNext;
    void *dlNext2;
    void *gfxCmd;
    void *gfxCmd2;
    void *gfxCmd3;

    loadViewportSaveSlot(0);
    if (gCycleDisabled == 0) {
        applyViewportTrackMode(0);
        func_801E0920();
    }
    dlCmd = gGfxCursor;
    gGfxCursor = dlCmd + 8;
    (((GfxCmd *) dlCmd)->w1) = &sViewportTopLeft;
    (((GfxCmd *) dlCmd)->w0) = 0xDC080008;
    emitSetScissor(&gGfxCursor, 0xC, 0xC, (s32) gScreenWidth / 2, (s32) gScreenHeight / 2);
    func_80203A10(0, 1, 0, 0);
    gViewportCount += 1;
    saveViewportSlot(0);
    gfxCmd = gGfxCursor;
    dlPrevHead = gSubDlHead;
    dlNext = gSubDlCursor + 8;
    (((GfxWord *) gSubDlCursor)->w0) = 0xDF000000;
    (((GfxWord *) gSubDlCursor)->w1) = 0;
    gSubDlCursor = dlNext;
    gGfxCursor = gfxCmd + 8;
    (((GfxCmd *) gfxCmd)->w0) = 0xDE000000;
    (((GfxCmd *) gfxCmd)->w1) = dlPrevHead;
    gSubDlHead = dlNext;
    loadViewportSaveSlot(1, dlNext);
    if (gCycleDisabled == 0) {
        applyViewportTrackMode(1);
        func_801E0920();
    }
    dlCmd2 = gGfxCursor;
    gGfxCursor = dlCmd2 + 8;
    (((GfxCmd *) dlCmd2)->w1) = &sViewportTopRight;
    (((GfxCmd *) dlCmd2)->w0) = 0xDC080008;
    emitSetScissor(&gGfxCursor, (s32) gScreenWidth / 2, 0xC, gScreenWidth - 0xC, (s32) gScreenHeight / 2);
    func_80203A10(1, 1, (s32) (gScreenWidth + ((u32) gScreenWidth >> 0x1F)) >> 1, 0);
    gViewportCount += 1;
    saveViewportSlot(1);
    gfxCmd2 = gGfxCursor;
    dlPrevHead2 = gSubDlHead;
    dlNext2 = gSubDlCursor + 8;
    (((GfxWord *) gSubDlCursor)->w0) = 0xDF000000;
    (((GfxWord *) gSubDlCursor)->w1) = 0;
    gSubDlCursor = dlNext2;
    gGfxCursor = gfxCmd2 + 8;
    (((GfxCmd *) gfxCmd2)->w0) = 0xDE000000;
    (((GfxCmd *) gfxCmd2)->w1) = dlPrevHead2;
    gSubDlHead = dlNext2;
    loadViewportSaveSlot(2, dlNext2);
    if (gCycleDisabled == 0) {
        applyViewportTrackMode(2);
        func_801E0920();
    }
    gfxCmd3 = gGfxCursor;
    gGfxCursor = gfxCmd3 + 8;
    (((GfxCmd *) gfxCmd3)->w0) = 0xDC080008;
    (((GfxCmd *) gfxCmd3)->w1) = &sViewportBottomLeft;
    emitSetScissor(&gGfxCursor, 0xC, (s32) gScreenHeight / 2, (s32) gScreenWidth / 2, gScreenHeight - 0xC);
    func_80203A10(2, 0, 0, (s32) (gScreenHeight + ((u32) gScreenHeight >> 0x1F)) >> 1);
    gViewportCount += 1;
    saveViewportSlot(2);
}
