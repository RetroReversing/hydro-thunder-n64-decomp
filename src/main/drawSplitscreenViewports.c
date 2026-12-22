#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

M2C_UNK loadViewportSaveSlot();     /* extern */
M2C_UNK saveViewportSlot(M2C_UNK);                     /* extern */
M2C_UNK func_801E0920();                            /* extern */
M2C_UNK func_80203A10(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
M2C_UNK applyViewportTrackMode(M2C_UNK);                     /* extern */
M2C_UNK emitSetScissor(void **, s32, s32, s32, s32); /* extern */
extern M2C_UNK sViewportTopLeft;
extern M2C_UNK sViewportTopRight;
extern M2C_UNK sViewportBottomLeft;
extern M2C_UNK sViewportBottomRight;
extern s32 gCycleDisabled;
extern s32 gViewportCount;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern void *gSubDlCursor;
extern void *gSubDlHead;
extern void *gGfxCursor;

typedef struct {
    s32 m0;
    void *m4;
} Rec_func_802030B4_temp_t0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_802030B4_D_802B5AC8;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_802030B4_temp_v1;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_802030B4_temp_t0_2;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_802030B4_temp_v1_2;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_802030B4_temp_v1_3;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_802030B4_temp_v1_4;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_802030B4_temp_t0_3;

/* Builds the four split-screen viewport display lists: each quadrant loads its Vp, draws its player view, and chains the sub-list into the main Gfx buffer. */ void drawSplitscreenViewports(void) {
    void *subDl0;
    void *subDl1;
    void *subDl3;
    void *prevSubDl0;
    void *prevSubDl1;
    void *prevSubDl3;
    void *viewportCmd0;
    void *viewportCmd1;
    void *viewportCmd3;
    void *linkCmd0;
    void *linkCmd1;
    void *viewportCmd2;
    void *linkCmd3;

    loadViewportSaveSlot(0);
    if (gCycleDisabled == 0) {
        applyViewportTrackMode(0);
        func_801E0920();
    }
    viewportCmd0 = gGfxCursor;
    gGfxCursor = viewportCmd0 + 8;
    (((Rec_func_802030B4_temp_t0 *) viewportCmd0)->m4) = &sViewportTopLeft;
    (((Rec_func_802030B4_temp_t0 *) viewportCmd0)->m0) = 0xDC080008;
    emitSetScissor(&gGfxCursor, 0xC, 0xC, (s32) gScreenWidth / 2, (s32) gScreenHeight / 2);
    func_80203A10(0, 1, 0, 0);
    gViewportCount += 1;
    saveViewportSlot(0);
    linkCmd0 = gGfxCursor;
    prevSubDl0 = gSubDlHead;
    subDl0 = gSubDlCursor + 8;
    (((Rec_func_802030B4_D_802B5AC8 *) gSubDlCursor)->m0) = 0xDF000000;
    (((Rec_func_802030B4_D_802B5AC8 *) gSubDlCursor)->m4) = 0;
    gSubDlCursor = subDl0;
    gGfxCursor = linkCmd0 + 8;
    (((Rec_func_802030B4_temp_v1 *) linkCmd0)->m0) = 0xDE000000;
    (((Rec_func_802030B4_temp_v1 *) linkCmd0)->m4) = prevSubDl0;
    gSubDlHead = subDl0;
    loadViewportSaveSlot(1, subDl0);
    if (gCycleDisabled == 0) {
        applyViewportTrackMode(1);
        func_801E0920();
    }
    viewportCmd1 = gGfxCursor;
    gGfxCursor = viewportCmd1 + 8;
    (((Rec_func_802030B4_temp_t0_2 *) viewportCmd1)->m4) = &sViewportTopRight;
    (((Rec_func_802030B4_temp_t0_2 *) viewportCmd1)->m0) = 0xDC080008;
    emitSetScissor(&gGfxCursor, (s32) gScreenWidth / 2, 0xC, gScreenWidth - 0xC, (s32) gScreenHeight / 2);
    func_80203A10(1, 1, (s32) (gScreenWidth + ((u32) gScreenWidth >> 0x1F)) >> 1, 0);
    gViewportCount += 1;
    saveViewportSlot(1);
    linkCmd1 = gGfxCursor;
    prevSubDl1 = gSubDlHead;
    subDl1 = gSubDlCursor + 8;
    (((Rec_func_802030B4_D_802B5AC8 *) gSubDlCursor)->m0) = 0xDF000000;
    (((Rec_func_802030B4_D_802B5AC8 *) gSubDlCursor)->m4) = 0;
    gSubDlCursor = subDl1;
    gGfxCursor = linkCmd1 + 8;
    (((Rec_func_802030B4_temp_v1_2 *) linkCmd1)->m0) = 0xDE000000;
    (((Rec_func_802030B4_temp_v1_2 *) linkCmd1)->m4) = prevSubDl1;
    gSubDlHead = subDl1;
    loadViewportSaveSlot(2, subDl1);
    if (gCycleDisabled == 0) {
        applyViewportTrackMode(2);
        func_801E0920();
    }
    viewportCmd2 = gGfxCursor;
    gGfxCursor = viewportCmd2 + 8;
    (((Rec_func_802030B4_temp_v1_3 *) viewportCmd2)->m0) = 0xDC080008;
    (((Rec_func_802030B4_temp_v1_3 *) viewportCmd2)->m4) = &sViewportBottomLeft;
    emitSetScissor(&gGfxCursor, 0xC, (s32) gScreenHeight / 2, (s32) gScreenWidth / 2, gScreenHeight - 0xC);
    func_80203A10(2, 1, 0, (s32) (gScreenHeight + ((u32) gScreenHeight >> 0x1F)) >> 1);
    gViewportCount += 1;
    saveViewportSlot(2);
    linkCmd3 = gGfxCursor;
    prevSubDl3 = gSubDlHead;
    subDl3 = gSubDlCursor + 8;
    (((Rec_func_802030B4_D_802B5AC8 *) gSubDlCursor)->m0) = 0xDF000000;
    (((Rec_func_802030B4_D_802B5AC8 *) gSubDlCursor)->m4) = 0;
    gSubDlCursor = subDl3;
    gGfxCursor = linkCmd3 + 8;
    (((Rec_func_802030B4_temp_v1_4 *) linkCmd3)->m0) = 0xDE000000;
    (((Rec_func_802030B4_temp_v1_4 *) linkCmd3)->m4) = prevSubDl3;
    gSubDlHead = subDl3;
    loadViewportSaveSlot(3, subDl3);
    if (gCycleDisabled == 0) {
        applyViewportTrackMode(3);
        func_801E0920();
    }
    viewportCmd3 = gGfxCursor;
    gGfxCursor = viewportCmd3 + 8;
    (((Rec_func_802030B4_temp_t0_3 *) viewportCmd3)->m0) = 0xDC080008;
    (((Rec_func_802030B4_temp_t0_3 *) viewportCmd3)->m4) = &sViewportBottomRight;
    emitSetScissor(&gGfxCursor, (s32) gScreenWidth / 2, (s32) gScreenHeight / 2, gScreenWidth - 0xC, gScreenHeight - 0xC);
    func_80203A10(3, 0, (s32) gScreenWidth / 2, (s32) (gScreenHeight + ((u32) gScreenHeight >> 0x1F)) >> 1);
    gViewportCount += 1;
    saveViewportSlot(3);
}

