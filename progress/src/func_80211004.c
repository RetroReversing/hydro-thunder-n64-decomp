typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
#define W(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

#define TEXRECT(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{ \
    W(pkt, SHIFTL(0xE4, 24, 8) | SHIFTL(xh, 12, 12) | SHIFTL(yh, 0, 12), \
      SHIFTL(tile, 24, 3) | SHIFTL(xl, 12, 12) | SHIFTL(yl, 0, 12)); \
    W(pkt, 0xE1000000, SHIFTL(s, 16, 16) | SHIFTL(t, 0, 16)); \
    W(pkt, 0xF1000000, SHIFTL(dsdx, 16, 16) | SHIFTL(dtdy, 0, 16)); \
}

#define SCISTEXRECT(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{ \
    W(pkt, SHIFTL(0xE4, 24, 8) | SHIFTL(MAX((s16) (xh), 0), 12, 12) | SHIFTL(MAX((s16) (yh), 0), 0, 12), \
      SHIFTL(tile, 24, 3) | SHIFTL(MAX((s16) (xl), 0), 12, 12) | SHIFTL(MAX((s16) (yl), 0), 0, 12)); \
    W(pkt, 0xE1000000, \
      SHIFTL(((s) - (((s16) (xl) < 0) ? (((s16) (dsdx) < 0) ? (MAX((((s16) (xl) * (s16) (dsdx)) >> 7), 0)) : (MIN((((s16) (xl) * (s16) (dsdx)) >> 7), 0))) : 0)), 16, 16) | \
      SHIFTL(((t) - (((yl) < 0) ? (((s16) (dtdy) < 0) ? (MAX((((s16) (yl) * (s16) (dtdy)) >> 7), 0)) : (MIN((((s16) (yl) * (s16) (dtdy)) >> 7), 0))) : 0)), 0, 16)); \
    W(pkt, 0xF1000000, SHIFTL(dsdx, 16, 16) | SHIFTL(dtdy, 0, 16)); \
}

typedef struct { s32 flag; u8 pad[0x34]; } CourseInfo;

void func_8020B5C4(Gfx **);
void func_8020B690(Gfx **);
void func_80210068(Gfx **);
extern CourseInfo D_8025EB44[];
extern s32 D_8025F520[];
extern s32 D_8025F59C;
extern s32 D_802A8D7C;
extern s32 D_802B476C;
extern Gfx *D_802BA2D8;
extern s32 gCourseIndex;
extern s32 gMenuResult;
extern s32 gScreenHeight;
extern s32 gScreenWidth;

void func_80211004(Gfx **arg0, u8 *timg, u16 *tlut, s32 flip, s32 x, s32 y, s32 scroll, u16 color) {
    s32 width;
    s32 height;
    s32 sx = x;
    s32 i;
    s32 loaded;
    s32 w;
    s32 h;

    D_802BA2D8 = *arg0;
    loaded = 0;
    width = 0x10;
    height = 0x80;
    if (gMenuResult >= 3) {
        width = 8;
        height = 0x40;
    }
    sx += (scroll - 0x180) / (0x10 / width);
    func_8020B5C4(&D_802BA2D8);
    W(D_802BA2D8++, 0xD9C0F9FA, 0);
    W(D_802BA2D8++, 0xE7000000, 0);
    W(D_802BA2D8++, 0xE3000A01, 0);
    W(D_802BA2D8++, 0xE200001C, 0x0F0A4000);
    W(D_802BA2D8++, 0xE3001201, 0);
    W(D_802BA2D8++, 0xE3000C00, 0);
    W(D_802BA2D8++, 0xFC119623, 0xFF2FFFFF);
    W(D_802BA2D8++, 0xFA000000, -1);
    W(D_802BA2D8++, 0xE2001E01, 0);
    W(D_802BA2D8++, 0xFD100000, (u32) tlut);
    W(D_802BA2D8++, 0xE8000000, 0);
    W(D_802BA2D8++, 0xF5000100, 0x07000000);
    W(D_802BA2D8++, 0xE6000000, 0);
    W(D_802BA2D8++, 0xF0000000, 0x073FC000);
    W(D_802BA2D8++, 0xE7000000, 0);
    for (i = 0; i < 0x30; i++) {
        if (sx >= x - width && sx < 0x140) {
            u8 *tile = timg + width * height * (i % 24);
            if (loaded == 0) {
                W(D_802BA2D8++, 0xFD500000, (u32) tile);
                W(D_802BA2D8++, 0xF5500000, (height == 0x80) ? 0x0701C200 : 0x07018200);
                W(D_802BA2D8++, 0xE6000000, 0);
                W(D_802BA2D8++, 0xF3000000, SHIFTL(7, 24, 3) | SHIFTL(MIN((s32) ((u32) (width * height) >> 1) - 1, 0x7FF), 12, 12));
                W(D_802BA2D8++, 0xE7000000, 0);
                W(D_802BA2D8++, SHIFTL(0xF5, 24, 8) | SHIFTL(2, 21, 3) | SHIFTL(1, 19, 2) | SHIFTL(width >> 3, 9, 9), (height == 0x80) ? 0x1C200 : 0x18200);
                W(D_802BA2D8++, 0xF2000000, SHIFTL((width - 1) << 2, 12, 12) | SHIFTL((height - 1) << 2, 0, 12));
            } else {
                W(D_802BA2D8++, 0xFD500000, (u32) tile);
                W(D_802BA2D8++, 0xE6000000, 0);
                W(D_802BA2D8++, 0xF3000000, SHIFTL(7, 24, 3) | SHIFTL(MIN((s32) ((u32) (width * height) >> 1) - 1, 0x7FF), 12, 12));
                W(D_802BA2D8++, 0xE7000000, 0);
            }
            if (loaded == 0) {
                if (flip != 0) {
                    s32 h2 = height * 2 + 1;
                    w = width + 1;
                    SCISTEXRECT(D_802BA2D8++, sx * 4 + 4, (y + height) * 4, (sx + w) * 4, (y + h2) * 4, 0, 0, 0, 0x400, -0x400);
                }
                w = width + 1;
                SCISTEXRECT(D_802BA2D8++, sx * 4 + 4, (y + 1) * 4, (sx + w) * 4, (y + (s16) (height + 1)) << 2, 0, 0, 0, 0x400, 0x400);
                W(D_802BA2D8++, 0xE7000000, 0);
                W(D_802BA2D8++, 0xE3000A01, 0x200000);
                W(D_802BA2D8++, 0xE200001C, 0);
                W(D_802BA2D8++, 0xFC121824, 0xFF33FFFF);
            } else {
                if (flip != 0) {
                    w = width;
                    TEXRECT(D_802BA2D8++, sx * 4 + 4, (y + height) * 4, (sx + w) * 4, (y + height * 2) * 4, 0, 0, 0, 0x1000, -0x400);
                }
                if (y < 0) {
                    w = width;
                    SCISTEXRECT(D_802BA2D8++, sx * 4 + 4, (y + 1) * 4, (sx + w) * 4, (y + height) * 4, 0, 0, 0, 0x1000, 0x400);
                } else {
                    w = width;
                    TEXRECT(D_802BA2D8++, sx * 4 + 4, (y + 1) * 4, (sx + w) * 4, (y + height) * 4, 0, 0, 0, 0x1000, 0x400);
                }
            }
            loaded = 1;
        }
        sx += width;
    }
    W(D_802BA2D8++, 0xE7000000, 0);
    W(D_802BA2D8++, 0xE3000A01, 0x300000);
    W(D_802BA2D8++, 0xE200001C, 0);
    W(D_802BA2D8++, SHIFTL(gScreenWidth - 1, 0, 12) | 0xFF100000, D_8025F520[D_8025F59C] - 0x80000000);
    W(D_802BA2D8++, 0xF7000000, (color << 16) | color);
    if (y >= 0xD) {
        W(D_802BA2D8++, SHIFTL(0xF6, 24, 8) | SHIFTL(gScreenWidth - 0xC, 14, 10) | SHIFTL(y, 2, 10), 0x30030);
    }
    y += 0x100;
    if (y < gScreenHeight - 0xC) {
        W(D_802BA2D8++, SHIFTL(0xF6, 24, 8) | SHIFTL(gScreenWidth - 0xC, 14, 10) | SHIFTL(gScreenHeight - 0xC, 2, 10), SHIFTL(y, 2, 10) | 0x30000);
    }
    func_8020B690(&D_802BA2D8);
    func_80210068(&D_802BA2D8);
    if (D_8025EB44[gCourseIndex].flag != 0) {
        D_802A8D7C = 0;
        D_802B476C = 1;
        W(D_802BA2D8++, 0xD9FFFFFF, 0x210205);
        W(D_802BA2D8++, 0xDB080000, 0x3AFCC568);
        W(D_802BA2D8++, 0xE7000000, 0);
        W(D_802BA2D8++, 0xE3000A01, 0x100000);
        W(D_802BA2D8++, 0xE200001C, 0xC8112230);
        W(D_802BA2D8++, 0xFC127FFF, 0xFFFFF838);
        W(D_802BA2D8++, 0xF8000000, -1);
    }
    *arg0 = D_802BA2D8;
}
