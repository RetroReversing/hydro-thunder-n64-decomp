typedef union { struct { u32 w0; u32 w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *D_802BA2D8;
extern s32 gScreenWidth;
extern s32 gScreenHeight;

#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x1 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

#define gDma(pkt, a, b) { Gfx *_g = (Gfx *) (pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

#define gDPPipeSync(pkt) gDma(pkt, _SHIFTL(0xE7, 24, 8), 0)
#define gDPLoadSync(pkt) gDma(pkt, _SHIFTL(0xE6, 24, 8), 0)
#define gDPSetTextureImage(pkt, f, s, w, i) gDma(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12), (u32) (i))
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    gDma(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), \
         _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) \
    gDma(pkt, _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))
#define gDPLoadTile(pkt, t, a, b, c, d) gDPLoadTileGeneric(pkt, 0xF4, t, a, b, c, d)
#define gDPSetTileSize(pkt, t, a, b, c, d) gDPLoadTileGeneric(pkt, 0xF2, t, a, b, c, d)

#define gDPLoadTextureTile_4b(pkt, timg, fmt, width, height, uls, ult, lrs, lrt, pal, cms, cmt, masks, maskt, shifts, shiftt) \
    { \
        gDPSetTextureImage(pkt, fmt, 1, ((width) >> 1), timg); \
        gDPSetTile(pkt, fmt, 1, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPLoadSync(pkt); \
        gDPLoadTile(pkt, 7, (uls) << 1, (ult) << 2, (lrs) << 1, (lrt) << 2); \
        gDPPipeSync(pkt); \
        gDPSetTile(pkt, fmt, 0, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPSetTileSize(pkt, 0, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); \
    }

#define gImmp1(pkt, c, p0) gDma(pkt, _SHIFTL(c, 24, 8), (p0))

#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
    { \
        gDma(pkt, _SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); \
        gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); \
        gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); \
    }

#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
    { \
        Gfx *_g = (Gfx *) (pkt); \
        _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16) (xh), 0), 12, 12) | _SHIFTL(MAX((s16) (yh), 0), 0, 12)); \
        _g->words.w1 = (_SHIFTL((tile), 24, 3) | _SHIFTL(MAX((s16) (xl), 0), 12, 12) | _SHIFTL(MAX((s16) (yl), 0), 0, 12)); \
        gImmp1(pkt, 0xE1, (_SHIFTL(((s) - (((s16) (xl) < 0) ? (((s16) (dsdx) < 0) ? (MAX((((s16) (xl) * (s16) (dsdx)) >> 7), 0)) : (MIN((((s16) (xl) * (s16) (dsdx)) >> 7), 0))) : 0)), 16, 16) | \
                          _SHIFTL(((t) - (((yl) < 0) ? (((s16) (dtdy) < 0) ? (MAX((((s16) (yl) * (s16) (dtdy)) >> 7), 0)) : (MIN((((s16) (yl) * (s16) (dtdy)) >> 7), 0))) : 0)), 0, 16))); \
        gImmp1(pkt, 0xF1, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16))); \
    }

extern s32 D_802CA25C;
extern s32 D_8025F680;
extern u16 D_8025F684;
extern u16 D_8025F686;
extern s16 D_802A846E[];
extern s16 D_802A8D7E[];

#define gDPTileSync(pkt) gDma(pkt, _SHIFTL(0xE8, 24, 8), 0)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) gDma(pkt, _SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8), (u32) (data))
#define gDPSetColor(pkt, c, d) gDma(pkt, _SHIFTL(c, 24, 8), (u32) (d))
#define DPRGBColor(pkt, cmd, r, g, b, a) gDPSetColor(pkt, cmd, (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)))
#define gDPSetEnvColor(pkt, r, g, b, a) DPRGBColor(pkt, 0xFB, r, g, b, a)
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) gDma(pkt, _SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8), (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)))
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) gDma(pkt, _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(MIN(lrs, 0x7FF), 12, 12) | _SHIFTL(dxt, 0, 12))
#define RED5(c) (((c) >> 11) << 3)
#define GREEN5(c) (((c) >> 3) & 0xF8)
#define BLUE5(c) (((c) << 2) & 0xF8)

#define gDPLoadTextureBlock_4bS(pkt, timg, fmt, width, height) \
    { \
        gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
        gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0); \
        gDPLoadSync(pkt); \
        gDPLoadBlock(pkt, 7, 0, 0, ((((width) * (height)) + 3) >> 2) - 1, 0); \
        gDPPipeSync(pkt); \
        gDPSetTile(pkt, fmt, 0, ((((width) >> 1) + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0); \
        gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
    }

void appendTexturedRectDl(Gfx **gfxp, u8 *image, u16 *pal, s32 width, s32 height, s32 x, s32 y, s32 flags) {
    s32 fmt = 2;
    s16 step;
    s16 left;
    s16 rows;
    u8 *timg;
    u8 *src;

    D_802BA2D8 = *gfxp;
    gDPPipeSync(D_802BA2D8++);
    if (D_802CA25C & 0x20) {
        gSPSetOtherMode(D_802BA2D8++, 0xE3, 20, 2, 0x200000);
        gSPSetOtherMode(D_802BA2D8++, 0xE2, 3, 29, 0);
    }
    if (!(D_802CA25C & 0x2E)) {
        gSPSetOtherMode(D_802BA2D8++, 0xE3, 20, 2, 0x200000);
        gSPSetOtherMode(D_802BA2D8++, 0xE2, 3, 29, 0);
        gSPSetOtherMode(D_802BA2D8++, 0xE3, 12, 2, 0);
        gSPSetOtherMode(D_802BA2D8++, 0xE3, 19, 1, 0);
        gDma(D_802BA2D8++, 0xD9C0F9FA, 0);
    }
    if (D_802CA25C & 8) {
        gDPPipeSync(D_802BA2D8++);
        gSPSetOtherMode(D_802BA2D8++, 0xE3, 20, 2, 0x200000);
        gSPSetOtherMode(D_802BA2D8++, 0xE2, 3, 29, 0);
        gSPSetOtherMode(D_802BA2D8++, 0xE3, 14, 2, 0x8000);
    }
    if (!(D_802CA25C & 4)) {
        gDma(D_802BA2D8++, 0xFC121824, 0xFF33FFFF);
        gSPSetOtherMode(D_802BA2D8++, 0xE2, 0, 2, 1);
    }
    gDPSetTextureImage(D_802BA2D8++, 0, 2, 1, pal);
    gDPTileSync(D_802BA2D8++);
    gDPSetTile(D_802BA2D8++, 0, 0, 0, 0x100, 7, 0, 0, 0, 0, 0, 0, 0);
    gDPLoadSync(D_802BA2D8++);
    gDma(D_802BA2D8++, _SHIFTL(0xF0, 24, 8), _SHIFTL(7, 24, 3) | _SHIFTL(255, 14, 10));
    gDPPipeSync(D_802BA2D8++);
    if (flags & 1) {
        step = D_802A846E[width / 16];
    } else {
        step = D_802A8D7E[width >> 2];
    }
    left = height;
    src = image;
    if (left > step) {
        if (flags & 1) {
            gDPSetTile(D_802BA2D8++, fmt, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
            gDPSetTile(D_802BA2D8++, fmt, 0, (((width >> 1) + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0);
            gDPSetTileSize(D_802BA2D8++, 0, 0, 0, (width - 1) << 2, (step - 1) << 2);
        } else {
            gDPSetTile(D_802BA2D8++, 2, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
            gDPSetTile(D_802BA2D8++, 2, 1, ((width + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0);
            gDPSetTileSize(D_802BA2D8++, 0, 0, 0, (width - 1) << 2, (step - 1) << 2);
        }
    }
    while (left > 0) {
        if (step < left) {
            rows = step;
            if (flags & 1) {
                timg = src + ((height - left) * width) / 2;
                gDPSetTextureImage(D_802BA2D8++, fmt, 2, 1, timg);
                gDPLoadSync(D_802BA2D8++);
                gDPLoadBlock(D_802BA2D8++, 7, 0, 0, (((width * step) + 3) >> 2) - 1, 0);
                gDPPipeSync(D_802BA2D8++);
            } else {
                timg = src + (height - left) * width;
                gDPSetTextureImage(D_802BA2D8++, 2, 2, 1, timg);
                gDPLoadSync(D_802BA2D8++);
                gDPLoadBlock(D_802BA2D8++, 7, 0, 0, (((width * step) + 1) >> 1) - 1, 0);
                gDPPipeSync(D_802BA2D8++);
            }
        } else {
            rows = left;
            if (flags & 1) {
                timg = src + ((height - left) * width) / 2;
                gDPSetTextureImage(D_802BA2D8++, fmt, 2, 1, timg);
                gDPSetTile(D_802BA2D8++, fmt, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
                gDPLoadSync(D_802BA2D8++);
                gDPLoadBlock(D_802BA2D8++, 7, 0, 0, (((width * left) + 3) >> 2) - 1, 0);
                gDPPipeSync(D_802BA2D8++);
                gDPSetTile(D_802BA2D8++, fmt, 0, (((width >> 1) + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0);
                gDPSetTileSize(D_802BA2D8++, 0, 0, 0, (width - 1) << 2, (left - 1) << 2);
            } else {
                timg = src + (height - left) * width;
                gDPSetTextureImage(D_802BA2D8++, 2, 2, 1, timg);
                gDPSetTile(D_802BA2D8++, 2, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
                gDPLoadSync(D_802BA2D8++);
                gDPLoadBlock(D_802BA2D8++, 7, 0, 0, (((width * left) + 1) >> 1) - 1, 0);
                gDPPipeSync(D_802BA2D8++);
                gDPSetTile(D_802BA2D8++, 2, 1, ((width + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0);
                gDPSetTileSize(D_802BA2D8++, 0, 0, 0, (width - 1) << 2, (left - 1) << 2);
            }
        }
        if (x >= 12 && y >= 12 && x + width < gScreenWidth - 12 && y + rows < gScreenHeight - 12) {
            gSPTextureRectangle(D_802BA2D8++, (x + 1) << 2, (y + 1) << 2, (x + width) << 2, (y + rows) << 2, 0, 0, 0, 4096, 1024);
        } else {
            gSPScisTextureRectangle(D_802BA2D8++, (x + 1) << 2, (y + 1) << 2, (x + width) << 2, (y + rows) << 2, 0, 0, 0, 4096, 1024);
        }
        y += step;
        left -= step;
        gDPTileSync(D_802BA2D8++);
    }
    *gfxp = D_802BA2D8;
    D_802CA25C = 4;
}

