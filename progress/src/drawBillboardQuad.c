typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } VtxT;
typedef union { VtxT v; long long force_structure_alignment; } Vtx2;
typedef struct { f32 m[4][3]; } Matrix;
typedef struct { s32 uv[8]; } QuadUv;
typedef struct { f32 x; f32 y; u8 pad8[0xC]; } Corner;

#define gW(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define LOAD4B(img, w1env, prim, lbl, lbs, tl, ts) \
    { \
        gW(gSubDlCursor++, 0xFB000000, w1env); \
        gW(gSubDlCursor++, 0xFA000000, prim); \
        gW(gSubDlCursor++, 0xFD900000, img); \
        gW(gSubDlCursor++, 0xF5900000, 0x07098260); \
        gW(gSubDlCursor++, 0xE6000000, 0); \
        gW(gSubDlCursor++, 0xF3000000, lbl); \
        gW(gSubDlCursor++, 0xE7000000, 0); \
        gW(gSubDlCursor++, lbs, 0x98260); \
        gW(gSubDlCursor++, 0xF2000000, ts); \
    }

extern u8 gBillboardTexA[];
extern u8 gBillboardTexB[];
extern QuadUv gBillboardUvA;
extern QuadUv gBillboardUvB;
extern s32 gBillboardLoadedKind;
extern Vtx2 *gBillboardVtx;
extern s32 gBillboardVtxCursor;
extern Gfx *gSubDlCursor;
extern Matrix *matrixStackTop;

/* Draws one billboard quad of the given kind (1 to 3; 0 draws nothing): loads its texture when it differs from the last one, writes four vertices transformed by the current matrix, and queues the two triangles. */
void drawBillboardQuad(s32 kind, Corner *corners, s32 unused2, s32 unused3, s32 unused4) {
    f32 pos[3];
    QuadUv uvSetA = gBillboardUvA;
    QuadUv uvSetB = gBillboardUvB;
    Vtx2 *vtx;
    s32 i;

    if (kind != 0) {
        if (kind != gBillboardLoadedKind) {
            switch (kind) {
            case 1:
                LOAD4B(gBillboardTexA, 0x40404000, 0xFFFFFFA0, 0x070FF400, 0xF5800400, 0, 0x7C07C);
                break;
            case 2:
                LOAD4B(gBillboardTexB, 0xFFFFFF00, 0xFFFFFFFF, 0x0701F800, 0xF5800200, 0, 0x3C01C);
                break;
            case 3:
                LOAD4B(gBillboardTexB, 0xBC000000, 0xFFFF00FF, 0x0701F800, 0xF5800200, 0, 0x3C01C);
                break;
            }
        }
        vtx = &gBillboardVtx[gBillboardVtxCursor];
        for (i = 0; i < 4; i++) {
            pos[0] = matrixStackTop->m[0][0] * (2.0f * corners[i].x) + matrixStackTop->m[1][0] * (2.0f * corners[i].y) + matrixStackTop->m[3][0];
            pos[1] = matrixStackTop->m[0][1] * (2.0f * corners[i].x) + matrixStackTop->m[1][1] * (2.0f * corners[i].y) + matrixStackTop->m[3][1];
            pos[2] = matrixStackTop->m[0][2] * (2.0f * corners[i].x) + matrixStackTop->m[1][2] * (2.0f * corners[i].y) + matrixStackTop->m[3][2];
            vtx->v.ob[0] = -(s32)pos[0];
            vtx->v.ob[1] = (s32)pos[1];
            vtx->v.ob[2] = (s32)pos[2];
            vtx->v.flag = 0;
            if (kind == 1) {
                vtx->v.tc[0] = uvSetA.uv[i * 2 + 0] << 6;
                vtx->v.tc[1] = uvSetA.uv[i * 2 + 1] << 6;
            } else {
                vtx->v.tc[0] = uvSetB.uv[i * 2 + 0] << 6;
                vtx->v.tc[1] = uvSetB.uv[i * 2 + 1] << 6;
            }
            vtx->v.cn[0] = vtx->v.cn[1] = vtx->v.cn[2] = 0xFF;
            vtx->v.cn[3] = 0xFF;
            vtx++;
        }
        gBillboardLoadedKind = kind;
        gW(gSubDlCursor++, 0x01004008, &gBillboardVtx[gBillboardVtxCursor]);
        gW(gSubDlCursor++, 0x06000204, 0x40602);
        gBillboardVtxCursor += 4;
    }
}
