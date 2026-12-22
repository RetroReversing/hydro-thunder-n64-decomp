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

M2C_UNK loadViewportSaveSlot(); /* extern */
M2C_UNK saveViewportSlot(M2C_UNK);                     /* extern */
M2C_UNK func_801E0920();                            /* extern */
M2C_UNK func_80203A10(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK applyViewportTrackMode(M2C_UNK);                     /* extern */
M2C_UNK emitSetScissor(void **, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK sTopViewport;
extern M2C_UNK sBottomViewport;
extern s32 gCycleDisabled;
extern s32 gViewportCount;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 *gSubDlCursor;
extern s32 *gSubDlHead;
extern void *gGfxCursor;

typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8020381C_temp_t0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8020381C_temp_v1;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8020381C_temp_a1;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8020381C_temp_t0_2;

/* Builds the display list for two-player split screen: sets up the top and bottom viewports, each with its scissor and a sub display list call. */ void setupSplitScreenViewports(void) {
    s32 *nextSubDl;
    s32 *subDlHead;
    s32 *subDlCmd;
    void *gfxCmd;
    void *gfxCmdTop;
    void *gfxCmdBottom;

    loadViewportSaveSlot(0);
    if (gCycleDisabled == 0) {
        applyViewportTrackMode(0);
        func_801E0920();
    }
    gfxCmdTop = gGfxCursor;
    gGfxCursor = gfxCmdTop + 8;
    (((Rec_func_8020381C_temp_t0 *) gfxCmdTop)->m4) = &sTopViewport;
    (((Rec_func_8020381C_temp_t0 *) gfxCmdTop)->m0) = 0xDC080008;
    emitSetScissor(&gGfxCursor, 0xC, 0xC, gScreenWidth - 0xC, (s32) gScreenHeight / 2);
    func_80203A10(0, 1, 0, 0);
    gViewportCount += 1;
    saveViewportSlot(0);
    subDlCmd = gSubDlCursor;
    gfxCmd = gGfxCursor;
    do { subDlHead = gSubDlHead;
    nextSubDl = (void *) ((8) + (s32) subDlCmd);
    (((Rec_func_8020381C_temp_v1 *) subDlCmd)->m0) = 0xDF000000;
    gGfxCursor = gfxCmd + 8;
    gSubDlCursor = nextSubDl;
    (((Rec_func_8020381C_temp_v1 *) subDlCmd)->m4) = 0;
    (((Rec_func_8020381C_temp_a1 *) gfxCmd)->m0) = 0xDE000000;
    (((Rec_func_8020381C_temp_a1 *) gfxCmd)->m4) = subDlHead;
    gSubDlHead = nextSubDl;
    loadViewportSaveSlot(1, gfxCmd, nextSubDl, subDlHead); } while (0);
    if (gCycleDisabled == 0) {
        applyViewportTrackMode(1);
        func_801E0920();
    }
    gfxCmdBottom = gGfxCursor;
    gGfxCursor = gfxCmdBottom + 8;
    (((Rec_func_8020381C_temp_t0_2 *) gfxCmdBottom)->m0) = 0xDC080008;
    (((Rec_func_8020381C_temp_t0_2 *) gfxCmdBottom)->m4) = &sBottomViewport;
    emitSetScissor(&gGfxCursor, 0xC, (s32) gScreenHeight / 2, gScreenWidth - 0xC, gScreenHeight - 0xC);
    func_80203A10(1, 0, 0, (s32) (gScreenHeight + ((u32) gScreenHeight >> 0x1F)) >> 1);
    gViewportCount += 1;
    saveViewportSlot(1);
}

