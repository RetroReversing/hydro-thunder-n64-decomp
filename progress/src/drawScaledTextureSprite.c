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

/* Scales a 4-bit texture region by sx/sy, centers it at x,y, and appends a textured rectangle to the display list, using scissored form when clipped. */ void drawScaledTextureSprite(Gfx **gfxp, u8 *image, s32 pal, s32 width, s32 height, s32 x, s32 y, s32 arg7, s32 arg8, s32 u, s32 v, f32 scaleX, f32 sy, s32 arg13) {
    s32 w;
    s32 h;
    s32 dsdx;
    s32 dtdy;

    w = width * scaleX;
    h = height * sy;
    dsdx = (f32) width / w * 1024.0;
    dtdy = (f32) height / h * 1024.0;
    D_802BA2D8 = *gfxp;
    gDPPipeSync(D_802BA2D8++);
    gDPLoadTextureTile_4b(D_802BA2D8++, image + (v << 7), 2, 256, 0, u, 0, u + width, height, 0, 2, 2, 0, 0, 0, 0);
    x += (width - w) / 2;
    y += (height - h) / 2;
    if (x >= 12 && y >= 12 && x + w < gScreenWidth - 12 && y + h < gScreenHeight - 12) {
        gSPTextureRectangle(D_802BA2D8++, (x + 1) << 2, y << 2, (x + w) << 2, (y + h) << 2, 0, u << 5, 0, dsdx, dtdy);
    } else {
        gSPScisTextureRectangle(D_802BA2D8++, (x + 1) << 2, y << 2, (x + w) << 2, (y + h) << 2, 0, u << 5, 0, dsdx, dtdy);
    }
    *gfxp = D_802BA2D8;
}
