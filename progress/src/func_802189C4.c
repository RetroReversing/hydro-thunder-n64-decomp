typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
typedef struct { u8 m[0x40]; } Mtx64;
typedef struct { u8 pad0[0x24]; f32 x, y, z; } Matrix;
typedef struct { f32 x, y, z; } Point;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx64;
typedef struct { u8 pad0[0x1C]; f32 alpha; s16 m20; s16 m22; u8 pad24[4]; } Strip;
typedef struct { Gfx *dl; u32 size; s32 pad; } Ent;
typedef struct { u8 pad0[0x18]; u8 *tex; } Obj_3174;
#define W(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

void guMtxF2L(f32 [4][4], Mtx64 *);
void *memcpy(void *, void *, u32);
extern s32 D_8025F5CC;
extern s32 poolAEntryCount;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern s32 D_80283134;
extern s32 D_80283138;
extern Obj_3174 *D_80283174[];
extern u16 D_802A6108[][16];
extern Mtx64 *D_802A8460;
extern s32 D_802A8970[];
extern f32 D_802A8D78;
extern u8 *gTrailPointAlpha;
extern Matrix *matrixStackTop;
extern Ent D_802B2380[][9];
extern s32 *D_802B274C;
extern u8 *D_802B284C;
extern Strip *gTrailStrips;
extern s32 gTrailStripCount;
extern Vtx64 *gBillboardVtx;
extern Gfx *gSubDlCursor;
extern s32 *gTrailSampleCount;
extern Point D_802BADB8;
extern s32 D_802C0A00[];
extern s32 gBillboardVtxCursor;
extern Point *gTrailPoints;
extern s32 D_802C0FFC;
extern f32 D_802C182C;

void func_802189C4(void) {
    f32 m[4][4];
    f32 f;
    s32 scale;
    s32 i;
    s32 j;
    s32 base;
    Vtx64 *v;
    s32 sx;
    s32 sz;
    s32 alpha;
    s16 a;
    s32 x;
    s32 z;
    s32 k;
    s32 idx;
    s32 mode;
    s32 first;
    s32 lastPal;
    s32 tu;
    s32 tv;
    s32 m0;
    s32 m1;

    f = fabsf(D_802A8D78);
    if (f < D_802C182C) {
        f = D_802C182C;
    }
    scale = f <= 8.0f ? 0x400 : (s32) (8192.0 / f);
    m[1][0] = m[2][0] = m[0][1] = m[2][1] = m[0][2] = m[1][2] = m[0][3] = m[1][3] = m[2][3] = 0.0f;
    m[2][2] = m[0][0] = 1.0f;
    m[3][0] = D_8025F5F4;
    m[3][1] = -D_8025F5F8;
    m[3][2] = -D_8025F5FC;
    m[3][3] = 1.0f;
    m[1][1] = 1.0 / (f32) scale;
    guMtxF2L(m, &D_802A8460[D_8025F5CC]);
    W(gSubDlCursor++, 0xDA380003, (u32) &D_802A8460[D_8025F5CC++]);
    D_802B284C = D_80283174[0]->tex;
    W(gSubDlCursor++, 0xFD500000, (u32) D_802B284C);
    W(gSubDlCursor++, 0xF5500000, 0x07054150);
    W(gSubDlCursor++, 0xE6000000, 0);
    W(gSubDlCursor++, 0xF3000000, 0x070FF000);
    W(gSubDlCursor++, 0xE7000000, 0);
    W(gSubDlCursor++, 0xF5400400, 0x00054150);
    W(gSubDlCursor++, 0xF2000000, 0x0007C07C);
    base = gBillboardVtxCursor;
    v = &gBillboardVtx[base];
    sx = (s32) (D_802BADB8.x / 128.0) << 7;
    sz = (s32) (D_802BADB8.z / 128.0) << 7;
    for (i = 0; i < gTrailStripCount; i++) {
        alpha = 0xFE;
        if (D_802C0FFC > 0) {
            alpha = (0x10 - gTrailSampleCount[i]) << 5;
        }
        if (alpha > 0xFF) {
            alpha = 0xFF;
        }
        D_802B274C[i] = alpha;
        a = gTrailStrips[i].alpha;
        for (j = 0; j < gTrailSampleCount[i]; j++) {
            x = gTrailPoints[i * 16 + j].x;
            z = gTrailPoints[i * 16 + j].z;
            k = ((x + z) * 2) >> 2;
            tu = D_802C0A00[(k + D_80283134) & 0xFF];
            tv = D_802A8970[(k + D_80283138) & 0xFF];
            v->ob[0] = -(s32) (gTrailPoints[i * 16 + j].x + matrixStackTop->x);
            v->ob[1] = (gTrailPoints[i * 16 + j].y + matrixStackTop->y) * scale;
            v->ob[2] = gTrailPoints[i * 16 + j].z + matrixStackTop->z;
            v->flag = 0;
            v->tc[0] = (x - sx) * 16 + tu;
            v->tc[1] = (z - sz) * 16 + tv;
            v->cn[0] = v->cn[1] = v->cn[2] = gTrailPointAlpha[i * 16 + j];
            v->cn[3] = a;
            v++;
        }
        gBillboardVtxCursor += gTrailSampleCount[i];
        if (gBillboardVtxCursor >= poolAEntryCount) {
            while (1) {
            }
        }
    }
    mode = -1;
    first = -1;
    lastPal = -1;
    for (i = 0; i < gTrailStripCount - 2; i++) {
        base += gTrailSampleCount[i];
    }
    W(gSubDlCursor++, 0xFD100000, (u32) D_802A6108);
    W(gSubDlCursor++, 0xE8000000, 0);
    W(gSubDlCursor++, 0xF5000100, 0x07000000);
    W(gSubDlCursor++, 0xE6000000, 0);
    W(gSubDlCursor++, 0xF0000000, 0x073FC000);
    W(gSubDlCursor++, 0xE7000000, 0);
    for (i = gTrailStripCount - 2; i >= 0; i--) {
        if (gTrailStrips[i].m20 == 0) {
            if (gTrailStrips[i].alpha == 255.0f && gTrailStrips[i + 1].alpha == 255.0f) {
                if (mode != 1) {
                    W(gSubDlCursor++, 0xE7000000, 0);
                    W(gSubDlCursor++, 0xE200001C, 0x00552230);
                    mode = 1;
                }
            } else if (mode != 2) {
                W(gSubDlCursor++, 0xE7000000, 0);
                W(gSubDlCursor++, 0xE200001C, 0x00504A50);
                mode = 2;
            }
            if (lastPal != D_802B274C[i]) {
                W(gSubDlCursor++, 0xF5400400, (((D_802B274C[i] >> 4) & 0xF) << 20) | 0x54150);
                lastPal = D_802B274C[i];
            }
            if (first != 0) {
                W(gSubDlCursor++, 0xFC127E24, 0xFFFFF9FC);
                W(gSubDlCursor++, 0xD7000002, 0xFFFFFFFF);
                first = 0;
            }
            W(gSubDlCursor++, (0x01000000 | (((gTrailSampleCount[i] + gTrailSampleCount[i + 1]) & 0xFF) << 12)) | (((gTrailSampleCount[i] + gTrailSampleCount[i + 1]) & 0x7F) << 1), (u32) &gBillboardVtx[base]);
            m0 = gTrailSampleCount[i] >> 1;
            m1 = gTrailSampleCount[i + 1] >> 1;
            if (D_802B2380[m0][m1].size != 0) {
                memcpy(gSubDlCursor, D_802B2380[m0][m1].dl, D_802B2380[m0][m1].size);
                gSubDlCursor += D_802B2380[m0][m1].size >> 3;
            }
        }
        base -= gTrailSampleCount[i - 1];
    }
}
