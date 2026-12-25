typedef union { struct { u32 w0; u32 w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *D_802BA2D8;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 D_802CA25C;

#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x1 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define gDma(pkt, a, b) { Gfx *_g = (Gfx *) (pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gDPPipeSync(pkt) gDma(pkt, _SHIFTL(0xE7, 24, 8), 0)
#define gDPLoadSync(pkt) gDma(pkt, _SHIFTL(0xE6, 24, 8), 0)
#define gDPTileSync(pkt) gDma(pkt, _SHIFTL(0xE8, 24, 8), 0)
#define gDPSetTextureImage(pkt, f, s, w, i) gDma(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12), (u32) (i))
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    gDma(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), \
         _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
    gDma(pkt, _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
    gDma(pkt, _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(MIN(lrs, 0x7FF), 12, 12) | _SHIFTL(dxt, 0, 12))
#define gDPLoadTLUTCmd(pkt, tile, count) gDma(pkt, _SHIFTL(0xF0, 24, 8), _SHIFTL(tile, 24, 3) | _SHIFTL(count, 14, 10))
#define gDPLoadTLUT_pal256(pkt, dram) \
    { \
        gDPSetTextureImage(pkt, 0, 2, 1, dram); \
        gDPTileSync(pkt); \
        gDPSetTile(pkt, 0, 0, 0, 256, 7, 0, 0, 0, 0, 0, 0, 0); \
        gDPLoadSync(pkt); \
        gDPLoadTLUTCmd(pkt, 7, 255); \
        gDPPipeSync(pkt); \
    }
#define gDPLoadTextureBlockS(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
    { \
        gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
        gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPLoadSync(pkt); \
        gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 1) >> 1) - 1, 0); \
        gDPPipeSync(pkt); \
        gDPSetTile(pkt, fmt, 1, (((width) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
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

void func_8020F97C(Gfx **gfxp, void *image, void *pal, s32 width, s32 height, s32 x, s32 y, s32 arg7, f32 scale) {
    s32 w, h, d, e;

    w = width * scale;
    h = height * scale;
    d = (1.0f / scale) * 1024.0f;
    e = d;
    D_802BA2D8 = *gfxp;
    gDPPipeSync(D_802BA2D8++);
    gDma(D_802BA2D8++, 0xE3000A01, 0);
    gDma(D_802BA2D8++, 0xFC119623, 0xFF2FFFFF);
    gDma(D_802BA2D8++, 0xE200001C, 0x504240);
    gDma(D_802BA2D8++, 0xFA000000, -1);
    gDma(D_802BA2D8++, 0xE3001201, 0x3000);
    gDma(D_802BA2D8++, 0xE3000C00, 0);
    gDma(D_802BA2D8++, 0xD9C0F9FA, 0);
    gDPLoadTLUT_pal256(D_802BA2D8++, pal);
    gDPLoadTextureBlockS(D_802BA2D8++, image, 2, width, height, 0, 2, 2, 0, 0, 0, 0);
    if (x >= 12 && y >= 12 && x + w < gScreenWidth - 12 && y + h < gScreenHeight - 12) {
        gSPTextureRectangle(D_802BA2D8++, x << 2, y << 2, (x + w) << 2, (y + h) << 2, 0, 0, 0, d, e);
    } else {
        gSPScisTextureRectangle(D_802BA2D8++, x << 2, y << 2, (x + w) << 2, (y + h) << 2, 0, 0, 0, d, e);
    }
    gDPTileSync(D_802BA2D8++);
    gDma(D_802BA2D8++, 0xE3001201, 0);
    *gfxp = D_802BA2D8;
    D_802CA25C = 0x20;
}
