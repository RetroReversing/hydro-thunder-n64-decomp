typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
typedef struct { u8 m[0x40]; } Mtx64;
typedef struct { Mtx64 m[1]; } Pool;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct {
    f32 rot[3][3];
    f32 pos[3];
} Matrix;
typedef struct {
    u8 pad0[0x18];
    u8 *data;
} Tex;
typedef struct {
    u8 pad0[0x11C];
    f32 unk11C;
    f32 unk120;
    u8 pad124[6];
    u16 unk12A;
    u8 pad12C[4];
    f32 unk130;
    f32 unk134;
    f32 unk138;
    f32 unk13C;
    u8 pad140[8];
    Tex *unk148;
    u8 pad14C[0x18];
    f32 unk164;
    f32 unk168;
    s32 unk16C;
} Node;
#define W(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define COS(x) gSineTable[(((x) + 0x4000) >> 4) & 0xFFF]

void *setVec3(f32 *, f32, f32, f32);
void *normalizeVec3OrAxisX(void *);
void guMtxCatF(f32 [4][4], f32 [4][4], f32 [4][4]);
void guMtxF2L(f32 [4][4], Mtx64 *);

extern s32 D_8025F5C4;
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern s32 poolAEntryCount;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern u8 D_80260DF0[];
extern Mtx64 *D_802A8460;
extern Matrix *matrixStackTop;
extern u8 *D_802B284C;
extern Vtx *gBillboardVtx;
extern u16 *D_802B4874;
extern Gfx *gSubDlCursor;
extern f32 gScrollPhaseDelta;
extern s32 D_802BA504;
extern u16 D_802BA58E[];
extern f32 D_802BAFB0[][2][3];
extern f32 gSineTable[];
extern s32 gBillboardVtxCursor;
typedef struct { f32 st[2][2]; } Uv;
extern Uv D_802C1020[0x80];
extern u16 *D_802CA280;
extern Pool *gMatrixPool;

void func_8021A3B4(Node *node, s32 drawParam) {
    f32 pos[3];
    f32 dir[3];
    f32 m1[4][4];
    f32 m2[4][4];
    f32 len;
    f32 rise;
    f32 rightW;
    f32 k;
    f32 t;
    f32 depth;
    f32 leftW;
    f32 blend;
    f32 fade;
    f32 scrollU;
    f32 scrollV;
    s32 n;
    u32 i;
    u32 q;
    u32 j;
    s32 step;
    s32 step2;
    s32 quot;
    s32 alpha;
    s32 x;
    Vtx *v;
    u32 count;
    u32 left;
    s32 base;
    u16 color;
    s32 height;
    s32 phase;
    f32 w;

    node->unk134 += gScrollPhaseDelta * 12.91f;
    if (node->unk134 > 2048.0f) {
        node->unk134 -= 2048.0f;
    }
    node->unk138 += gScrollPhaseDelta * 20.55f;
    if (node->unk138 > 2048.0f) {
        node->unk138 -= 2048.0f;
    }
    len = node->unk130;
    t = -len;
    rise = node->unk11C;
    depth = node->unk120;
    n = node->unk12A + 1;
    leftW = node->unk164 * -0.5f;
    rightW = -leftW;
    k = -node->unk13C;
    if (n >= 0x40U) {
        while (1) {
        }
    }
    for (i = 0; i < n; i++) {
        pos[0] = leftW;
        if (i == 0) {
            scrollU = depth * t * 0.06666667f * -79.63f + node->unk134;
            scrollV = depth * t * 0.06666667f * -66.02f + node->unk138;
            pos[1] = 0.0f;
            pos[2] = 0.0f;
            blend = pos[1];
            setVec3(dir, blend, 1.0f, blend);
        } else {
            f32 prevY;
            f32 prevZ;
            f32 z;

            do {
                prevY = pos[1];
                prevZ = pos[2];
            } while (0);
            scrollU = node->unk134 + i * -79.63f;
            scrollV = node->unk138 + i * -66.02f;
            pos[1] = rise * t - t * 16.0f * t;
            blend = pos[1] * k;
            if (blend > 1.0f) {
                blend = 1.0f;
            }
            z = depth * t;
            pos[2] = (prevZ - z) * blend * 0.8f + z;
            dir[0] = 0.0f;
            dir[1] = prevZ - pos[2];
            dir[2] = -(prevY - pos[1]);
            normalizeVec3OrAxisX(dir);
        }
        if (blend >= 0.2f) {
            fade = (blend - 0.2f) * 1.25f;
            fade *= 30.0f;
        } else {
            fade = 0.0f;
        }
        w = pos[1] * 385.0f / 4.0f;
        D_802BAFB0[i][0][0] = pos[0];
        D_802BAFB0[i][0][1] = pos[1] - dir[1] * fade;
        D_802BAFB0[i][0][2] = pos[2] - dir[2] * fade;
        D_802BAFB0[i][1][0] = rightW;
        D_802BAFB0[i][1][1] = D_802BAFB0[i][0][1];
        D_802BAFB0[i][1][2] = D_802BAFB0[i][0][2];
        phase = D_802BAFB0[i][0][0] * 475.0f + w;
        {
            f32 sv = scrollV + COS(phase) * 40.0f;

            D_802C1020[i].st[0][0] = 0.0f;
            D_802C1020[i].st[1][0] = 2048.0f;
            D_802C1020[i].st[1][1] = D_802C1020[i].st[0][1] = sv;
        }
        {
            f32 sv = scrollU + COS(phase) * 40.0f;

            D_802C1020[i + 0x40].st[0][0] = 0.0f;
            D_802C1020[i + 0x40].st[1][0] = 3072.0f;
            D_802C1020[i + 0x40].st[1][1] = D_802C1020[i + 0x40].st[0][1] = sv;
        }
        t += len;
    }

    m1[1][1] = m1[2][2] = 1.0f;
    m1[0][0] = -1.0f;
    m1[3][0] = -matrixStackTop->pos[0] + D_8025F5F4;
    m1[3][1] = matrixStackTop->pos[1] - D_8025F5F8;
    m1[3][2] = matrixStackTop->pos[2] - D_8025F5FC;
    m1[3][3] = 1.0f;
    m1[1][0] = m1[2][0] = m1[0][1] = m1[2][1] = m1[0][2] = m1[1][2] = m1[0][3] = m1[1][3] = m1[2][3] = 0.0f;
    m2[0][0] = matrixStackTop->rot[0][0];
    m2[1][0] = matrixStackTop->rot[1][0];
    m2[2][0] = matrixStackTop->rot[2][0];
    m2[0][1] = matrixStackTop->rot[0][1];
    m2[1][1] = matrixStackTop->rot[1][1];
    m2[2][1] = matrixStackTop->rot[2][1];
    m2[0][2] = matrixStackTop->rot[0][2];
    m2[1][2] = matrixStackTop->rot[1][2];
    m2[2][2] = matrixStackTop->rot[2][2];
    m2[3][3] = 1.0f;
    m2[3][0] = m2[3][1] = m2[3][2] = m2[0][3] = m2[1][3] = m2[2][3] = 0.0f;
    guMtxCatF(m2, m1, m1);
    W(gSubDlCursor++, 0xDA380007, (s32) &gMatrixPool->m[D_8025F5C4 + 0x13]);
    W(gSubDlCursor++, 0xDA380005, (s32) &gMatrixPool->m[D_8025F5D0 + 0x26]);
    W(gSubDlCursor++, 0xDB0E0000, D_802BA58E[D_8025F5C4]);
    guMtxF2L(m1, &D_802A8460[D_8025F5CC]);

    quot = 0xFF / n;
    i = 0;
    W(gSubDlCursor++, 0xDA380003, (s32) &D_802A8460[D_8025F5CC]);
    v = &gBillboardVtx[gBillboardVtxCursor];
    D_8025F5CC++;
    do {
    step = quot;
    } while (0);
    x = 0;
    for (; i < n; i++) {
        for (count = 0; count < 2; count++) {
            v->ob[0] = D_802BAFB0[i][count][0];
            v->ob[1] = D_802BAFB0[i][count][1];
            v->ob[2] = D_802BAFB0[i][count][2];
            v->flag = 0;
            v->tc[0] = (s32) D_802C1020[i + 0x40].st[count][0] << 1;
            v->tc[1] = (s32) D_802C1020[i + 0x40].st[count][1] << 1;
            v->cn[2] = x;
            v->cn[1] = x;
            v->cn[0] = x;
            v->cn[3] = 0xC0;
            v++;
        }
        x += step;
    }
    step2 = 0xFF / n;
    alpha = 0;
    step = step2;
    for (i = 0; i < n; i++) {
        for (count = 0; count < 2; count++) {
            v->ob[0] = D_802BAFB0[i][count][0];
            v->ob[1] = D_802BAFB0[i][count][1];
            v->ob[2] = D_802BAFB0[i][count][2];
            v->flag = 0;
            v->tc[0] = (s32) D_802C1020[i].st[count][0] << 1;
            v->tc[1] = (s32) D_802C1020[i].st[count][1] << 1;
            v->cn[2] = alpha;
            v->cn[1] = alpha;
            v->cn[0] = alpha;
            v->cn[3] = 0xC0;
            v++;
        }
        alpha += step;
    }

    W(gSubDlCursor++, 0xE200001C, 0x00504A50);
    W(gSubDlCursor++, 0xD9FFF9FF, 0);
    W(gSubDlCursor++, 0xD9FFFFFF, 0x00200005);
    W(gSubDlCursor++, 0xD7000002, 0x80008000);
    W(gSubDlCursor++, 0xFC127E24, 0xFFFFF9FC);
    D_802B284C = node->unk148->data;
    W(gSubDlCursor++, 0xFD900000, (u32) D_802B284C);
    W(gSubDlCursor++, 0xF5900000, 0x07014050);
    W(gSubDlCursor++, 0xE6000000, 0);
    W(gSubDlCursor++, 0xF3000000, 0x070FF000);
    W(gSubDlCursor++, 0xE7000000, 0);
    W(gSubDlCursor++, 0xF5800400, 0x00014050);
    W(gSubDlCursor++, 0xF2000000, 0x0007C07C);
    D_802CA280 = (u16 *) (D_802B284C + 0x200);
    *D_802CA280 &= 0xFFFE;
    base = gBillboardVtxCursor;
    W(gSubDlCursor++, 0xFD100000, (u32) D_802CA280);
    W(gSubDlCursor++, 0xE8000000, 0);
    W(gSubDlCursor++, 0xF5000100, 0x07000000);
    W(gSubDlCursor++, 0xE6000000, 0);
    W(gSubDlCursor++, 0xF0000000, 0x073FC000);
    W(gSubDlCursor++, 0xE7000000, 0);
    for (left = n; left >= 2; left -= count) {
        count = left;
        if (count > 0x10) {
            count = 0x10;
        }
        W(gSubDlCursor++, 0x01000000 | SHIFTL(count * 2, 12, 8) | SHIFTL(count * 2, 1, 7), (u32) &gBillboardVtx[base]);
        base += count * 2;
        base -= 2;
        for (i = 0; i < count - 1; i++) {
            W(gSubDlCursor++,
              SHIFTL(i * 4, 16, 8) | SHIFTL(i * 4 + 2, 8, 8) | SHIFTL(i * 4 + 4, 0, 8) | 0x06000000,
              SHIFTL(i * 4 + 2, 16, 8) | SHIFTL(i * 4 + 6, 8, 8) | SHIFTL(i * 4 + 4, 0, 8));
        }
    }
    gBillboardVtxCursor += n * 2;
    W(gSubDlCursor++, 0xFC309661, 0x552EFF7F);
    W(gSubDlCursor++, 0xE3001001, 0);
    color = *D_802CA280;
    D_802CA280 += 15;
    W(gSubDlCursor++, 0xFB000000, SHIFTL((color >> 8) & 0xF8, 24, 8) | SHIFTL((color >> 3) & 0xF8, 16, 8) | SHIFTL((color << 2) & 0xF8, 8, 8));
    color = *D_802CA280;
    W(gSubDlCursor++, 0xFA000000, SHIFTL((color >> 8) & 0xF8, 24, 8) | SHIFTL((color >> 3) & 0xF8, 16, 8) | SHIFTL((color << 2) & 0xF8, 8, 8) | 0xC0);
    {
        u8 *p = (u8 *) node->unk148;
        p = ((Tex *) p)->data;
        D_802B284C = p;
    }
    base = gBillboardVtxCursor;
    W(gSubDlCursor++, 0xFD900000, (u32) D_802B284C);
    W(gSubDlCursor++, 0xF5900000, 0x07014050);
    W(gSubDlCursor++, 0xE6000000, 0);
    W(gSubDlCursor++, 0xF3000000, 0x070FF000);
    W(gSubDlCursor++, 0xE7000000, 0);
    W(gSubDlCursor++, 0xF5800400, 0x00014050);
    W(gSubDlCursor++, 0xF2000000, 0x0007C07C);
    for (left = n; left >= 2; left -= count) {
        count = left;
        if (count > 0x10) {
            count = 0x10;
        }
        W(gSubDlCursor++, 0x01000000 | SHIFTL(count * 2, 12, 8) | SHIFTL(count * 2, 1, 7), (u32) &gBillboardVtx[base]);
        base += count * 2;
        base -= 2;
        for (i = 0; i < count - 1; i++) {
            W(gSubDlCursor++,
              SHIFTL(i * 4, 16, 8) | SHIFTL(i * 4 + 2, 8, 8) | SHIFTL(i * 4 + 4, 0, 8) | 0x06000000,
              SHIFTL(i * 4 + 2, 16, 8) | SHIFTL(i * 4 + 6, 8, 8) | SHIFTL(i * 4 + 4, 0, 8));
        }
    }
    gBillboardVtxCursor += n * 2;
    if (!(node->unk16C & 2)) {
        W(gSubDlCursor++, 0xE200001C, 0x00504A50);
        W(gSubDlCursor++, 0xD9FFF9FF, 0);
        W(gSubDlCursor++, 0xD9FFFFFF, 0x00200005);
        W(gSubDlCursor++, 0xD7000002, 0x80008000);
        W(gSubDlCursor++, 0xFC309661, 0x552EFF7F);
        W(gSubDlCursor++, 0xE3001001, 0);
        W(gSubDlCursor++, 0xFB000000, 0xC4C4C400);
        W(gSubDlCursor++, 0xFA000000, 0xFFFFFF80);
        W(gSubDlCursor++, 0xFD900000, (u32) D_80260DF0);
        W(gSubDlCursor++, 0xF5900000, 0x07014070);
        W(gSubDlCursor++, 0xE6000000, 0);
        W(gSubDlCursor++, 0xF3000000, 0x073FF100);
        W(gSubDlCursor++, 0xE7000000, 0);
        W(gSubDlCursor++, 0xF5801000, 0x00014070);
        W(gSubDlCursor++, 0xF2000000, 0x001FC07C);
        height = 60;
        if (node->unk168 * 0.75f <= height) {
            height = node->unk168 * 0.3f;
        }
        for (i = 0; i < 3; i++) {
            v->ob[0] = node->unk164 * -0.6f;
            v->ob[1] = -node->unk168 * 1.05f;
            v->ob[2] = (s32) pos[2] - i * 20;
            v->flag = 0;
            v->tc[0] = 0;
            v->tc[1] = 0x7C0;
            v->cn[0] = v->cn[1] = v->cn[2] = 0xFF;
            v->cn[3] = 0xFF;
            v++;
            v->ob[0] = node->unk164 * 0.6f;
            v->ob[1] = -node->unk168 * 1.05f;
            v->ob[2] = (s32) pos[2] - i * 20;
            v->flag = 0;
            v->tc[0] = 0x1FC0;
            v->tc[1] = 0x7C0;
            v->cn[0] = v->cn[1] = v->cn[2] = 0xFF;
            v->cn[3] = 0xFF;
            v++;
            v->ob[0] = node->unk164 * 0.6f;
            v->ob[1] = (s32) -node->unk168 + height + i * 20;
            v->ob[2] = (s32) pos[2] - i * 20;
            v->flag = 0;
            v->tc[0] = 0x1FC0;
            v->tc[1] = 0;
            v->cn[0] = v->cn[1] = v->cn[2] = 0xFF;
            v->cn[3] = 0xFF;
            v++;
            v->ob[0] = node->unk164 * -0.6f;
            v->ob[1] = (s32) -node->unk168 + height + i * 20;
            v->ob[2] = (s32) pos[2] - i * 20;
            v->flag = 0;
            v->tc[0] = 0;
            v->tc[1] = 0;
            v->cn[0] = v->cn[1] = v->cn[2] = 0xFF;
            v->cn[3] = 0xFF;
            v++;
        }
        count = 12;
        x = 12;
        W(gSubDlCursor++, SHIFTL(count, 12, 8) | SHIFTL(count, 1, 7) | 0x01000000, (u32) &gBillboardVtx[gBillboardVtxCursor]);
        gBillboardVtxCursor += x;
        if (gBillboardVtxCursor >= poolAEntryCount) {
            while (1) {
            }
        }
        W(gSubDlCursor++, 0x06040200, 0x00000604);
        W(gSubDlCursor++, 0x060A0806, 0x00060C0A);
        W(gSubDlCursor++, 0x06100E0C, 0x000C1210);
    }
    W(gSubDlCursor++, 0xE3001001, 0x8000);
    W(gSubDlCursor++, 0xDA380007, D_802BA504);
    W(gSubDlCursor++, 0xDA380005, (s32) &gMatrixPool->m[D_8025F5D0 + 0x26]);
    W(gSubDlCursor++, 0xDB0E0000, *D_802B4874);
}
