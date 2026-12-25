typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
typedef struct { u8 m[0x40]; } Mtx64;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
#define W(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

void func_80210068(Gfx **);
void guRotateF(f32 [4][4], f32, f32, f32, f32);
void guTranslateF(f32 [4][4], f32, f32, f32);
void guMtxCatF(f32 [4][4], f32 [4][4], f32 [4][4]);
void guMtxF2L(f32 [4][4], Mtx64 *);
extern u8 D_80259D04[];
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern s32 poolBEntryCount;
extern Mtx64 *D_802A8460;
extern s32 D_802A8D7C;
extern Vtx *gBillboardVtx;
extern u16 *D_802B4874;
extern Gfx *D_802BA2D8;
extern s32 D_802BA504;
extern s32 gBillboardVtxCursor;
extern s32 D_802CA25C;
extern Mtx64 *gMatrixPool;

void func_80210804(Gfx **arg0, void *timg, void *tlut, u32 width, s32 height, s32 x, s32 y, s32 x0, s32 y0, s32 x1, s32 y1, u32 angle, s32 alpha) {
    f32 trans[4][4];
    f32 rot[4][4];
    Vtx *v;

    if (D_8025F5CC < poolBEntryCount) {
        D_802BA2D8 = *arg0;
        if (D_802CA25C & 0x2E) {
            func_80210068(&D_802BA2D8);
        }
        guRotateF(rot, angle * 0.005493164f, 0.0f, 0.0f, 1.0f);
        guTranslateF(trans, x, y, 0.0f);
        guMtxCatF(rot, trans, trans);
        guMtxF2L(trans, &D_802A8460[D_8025F5CC]);
        W(D_802BA2D8++, 0xDA380007, (s32) &gMatrixPool[0x25]);
        W(D_802BA2D8++, 0xDA380003, (s32) &D_802A8460[D_8025F5CC]);
        v = &gBillboardVtx[gBillboardVtxCursor];
        D_8025F5CC++;
        W(D_802BA2D8++, 0xD9FEF9FE, 0);
        W(D_802BA2D8++, 0xE7000000, 0);
        W(D_802BA2D8++, 0xE3000A01, 0);
        W(D_802BA2D8++, 0xE200001C, 0x504240);
        W(D_802BA2D8++, 0xFC121824, 0xFF33FFFF);
        W(D_802BA2D8++, 0xE3001201, 0x3000);
        v->ob[0] = x0;
        v->ob[1] = y0;
        v->ob[2] = -5;
        v->tc[0] = 0;
        v->tc[1] = 0;
        v->flag = 0;
        v->cn[0] = v->cn[1] = v->cn[2] = 0xFF;
        v->cn[3] = alpha;
        v++;
        v->ob[0] = x1;
        v->ob[1] = y0;
        v->ob[2] = -5;
        v->tc[0] = width << 6;
        v->tc[1] = 0;
        v->flag = 0;
        v->cn[0] = v->cn[1] = v->cn[2] = 0xFF;
        v->cn[3] = alpha;
        v++;
        v->ob[0] = x1;
        v->ob[1] = y1;
        v->ob[2] = -5;
        v->tc[0] = width << 6;
        v->tc[1] = (height << 6) - 0x40;
        v->flag = 0;
        v->cn[0] = v->cn[1] = v->cn[2] = 0xFF;
        v->cn[3] = alpha;
        v++;
        v->ob[0] = x0;
        v->ob[1] = y1;
        v->ob[2] = -5;
        v->tc[0] = 0;
        v->tc[1] = (height << 6) - 0x40;
        v->flag = 0;
        v->cn[0] = v->cn[1] = v->cn[2] = 0xFF;
        v->cn[3] = alpha;
        W(D_802BA2D8++, 0xFD500000, (u32) timg);
        W(D_802BA2D8++, 0xF5500000, SHIFTL(7, 24, 3) | SHIFTL(1, 18, 2) | SHIFTL(D_80259D04[height], 14, 4) | SHIFTL(1, 8, 2) | SHIFTL(D_80259D04[width], 4, 4));
        W(D_802BA2D8++, 0xE6000000, 0);
        W(D_802BA2D8++, 0xF3000000, SHIFTL(7, 24, 3) | SHIFTL(MIN(((((width + 7) & ~7) * height) >> 2) - 1, 0x7FF), 12, 12) | SHIFTL((0x800 + ((((width + 7) & ~7) >> 4) ? (((width + 7) & ~7) >> 4) : 1) - 1) / ((((width + 7) & ~7) >> 4) ? (((width + 7) & ~7) >> 4) : 1), 0, 12));
        W(D_802BA2D8++, 0xE7000000, 0);
        W(D_802BA2D8++, 0xF5400000 | SHIFTL(((((width + 7) & ~7) >> 1) + 7) >> 3, 9, 9), SHIFTL(1, 18, 2) | SHIFTL(D_80259D04[height], 14, 4) | SHIFTL(1, 8, 2) | SHIFTL(D_80259D04[width], 4, 4));
        W(D_802BA2D8++, 0xF2000000, SHIFTL((((width + 7) & ~7) - 1) << 2, 12, 12) | SHIFTL((height - 1) << 2, 0, 12));
        W(D_802BA2D8++, 0xFD100000, (u32) tlut);
        W(D_802BA2D8++, 0xE8000000, 0);
        W(D_802BA2D8++, 0xF5000100, 0x07000000);
        W(D_802BA2D8++, 0xE6000000, 0);
        W(D_802BA2D8++, 0xF0000000, 0x073FC000);
        W(D_802BA2D8++, 0xE7000000, 0);
        W(D_802BA2D8++, 0x01004008, (u32) &gBillboardVtx[gBillboardVtxCursor]);
        gBillboardVtxCursor += 4;
        W(D_802BA2D8++, 0x06000204, 0x00040600);
        W(D_802BA2D8++, 0xDA380007, D_802BA504);
        W(D_802BA2D8++, 0xDA380005, (s32) &gMatrixPool[D_8025F5D0 + 0x26]);
        W(D_802BA2D8++, 0xDB0E0000, *D_802B4874);
        W(D_802BA2D8++, 0xD9FFFFFF, 0x200205);
        W(D_802BA2D8++, 0xE7000000, 0);
        if (D_802A8D7C) {
            W(D_802BA2D8++, 0xE3000A01, 0);
        } else {
            W(D_802BA2D8++, 0xE3000A01, 0x100000);
        }
        W(D_802BA2D8++, 0xE200001C, 0x552230);
        W(D_802BA2D8++, 0xFC127E24, 0xFFFFF9FC);
        *arg0 = D_802BA2D8;
        D_802CA25C = 0;
    }
}
