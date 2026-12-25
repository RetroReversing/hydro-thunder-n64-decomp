typedef struct { u32 w0; u32 w1; } Words;
typedef struct { Words words; } Gfx2;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx2;

void resetVertexBatch(void);
extern s32 sVertexBatchCount;
extern Vtx2 *gBillboardVtx;
extern Gfx2 *gSubDlCursor;
extern s32 sVertexBatchBase;

#define gSPVertex(pkt, v, n, v0) { Gfx2 *_g = (Gfx2 *)(pkt); _g->words.w0 = (0x01 << 24) | (((n) & 0xFF) << 12) | ((((v0) + (n)) & 0x7F) << 1); _g->words.w1 = (u32)(v); }
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx2 *_g = (Gfx2 *)(pkt); _g->words.w0 = (0xFA << 24) | (((m) & 0xFF) << 8) | ((l) & 0xFF); _g->words.w1 = (((r) & 0xFF) << 24) | (((g) & 0xFF) << 16) | (((b) & 0xFF) << 8) | ((a) & 0xFF); }
#define TRI(a, b, c) (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF))
#define gSP2Triangles(pkt, a, b, c, f, d, e, g, h) { Gfx2 *_g = (Gfx2 *)(pkt); _g->words.w0 = (0x06 << 24) | TRI(a, b, c); _g->words.w1 = TRI(d, e, g); }

void func_8021C728(s32 arg0) {
    s32 i;

    if (sVertexBatchCount != 0 && sVertexBatchCount >= arg0) {
        gSPVertex(gSubDlCursor++, gBillboardVtx + sVertexBatchBase, sVertexBatchCount, 0);
        for (i = 0; i < sVertexBatchCount; i += 4) {
            gDPSetPrimColor(gSubDlCursor++, 0, 0, 255, 255, 255, gBillboardVtx[sVertexBatchBase + i].cn[3]);
            gSP2Triangles(gSubDlCursor++, i, i + 1, i + 2, 0, i + 2, i + 3, i + 1, 0);
        }
        resetVertexBatch();
    }
}
