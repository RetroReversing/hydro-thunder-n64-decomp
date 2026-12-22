#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern s32 D_8025F5D0;
extern u16 *D_802B4874;
extern Gfx *gSubDlCursor;
extern s32 D_802BA504;
extern s32 gMatrixPool;

/* Appends four display list commands for the current part: loads the base matrix, loads the part's matrix from gMatrixPool, sets a word from the shared pointer, and resets the state word. */ void emitPartMatrixDl(void) {
    Gfx *dl = gSubDlCursor;
    s32 baseMtx = D_802BA504;
    s32 partIndex = D_8025F5D0;

    gSubDlCursor = dl + 1;
    dl->words.w0 = 0xDA380007;
    dl->words.w1 = baseMtx;
    gSubDlCursor = dl + 2;
    dl[1].words.w0 = 0xDA380005;
    {
        s32 offset = (partIndex << 6) + 0x980;
        dl[1].words.w1 = gMatrixPool + offset;
    }
    gSubDlCursor = dl + 3;
    dl[2].words.w0 = 0xDB0E0000;
    dl[2].words.w1 = *D_802B4874;
    gSubDlCursor = dl + 4;
    dl[3].words.w0 = 0xE3001001;
    dl[3].words.w1 = 0x8000;
}

