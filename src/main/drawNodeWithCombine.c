#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 D_80282F54;
extern void *gMatrixStackSrc;
extern u8 D_802BA920[];
void setRenderModeDl(s32);
void renderViewportArray(s32 *arg0, u32 arg1);
void applyNodeCombineOp(void *, void *, void *, void *);

typedef struct { s32 w[4]; } Quad;
typedef struct { s32 w[3]; } Tri;

/* Draws a node: saves its matrix block, applies the node-combine op to the live block, draws the node's vertex list when D_80282F54 is set, then restores the block. */ void drawNodeWithCombine(s32 arg0, s32 arg1, void *node) {
    Quad tmpBlock[7];
    Quad *src;
    Quad *dst;
    Quad *end;
    s32 vertexList;
    s32 vertexCount;

    vertexList = *(s32 *)((u8 *)node + 0x6C);
    src = (Quad *)gMatrixStackSrc;
    vertexCount = *(s32 *)((u8 *)node + 0x70);
    dst = (Quad *)tmpBlock;
    end = src + 6;
    do {
        *dst = *src;
        src++;
        dst++;
    } while (src != end);
    *(Tri *)dst = *(Tri *)src;
    applyNodeCombineOp(gMatrixStackSrc, &D_802BA920, tmpBlock, src);
    if (D_80282F54 != 0) {
        setRenderModeDl(2);
        renderViewportArray((s32 *)vertexList, (u32)vertexCount);
        setRenderModeDl(0);
    }
    src = (Quad *)gMatrixStackSrc;
    dst = (Quad *)tmpBlock;
    end = dst + 6;
    do {
        *src = *dst;
        src++;
        dst++;
    } while (dst != end);
    *(Tri *)src = *(Tri *)dst;
}

