extern s32 D_8025F520;
extern s32 D_8025F530;
extern s32 D_8025F59C;
extern s32 gScreenWidth;
extern s32 gScreenHeight;

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#define gDPSetColorImage(pkt, f, s, w, i) gSetImage(pkt, 0xFF, f, s, w, i)
#define gDPSetDepthImage(pkt, i) gSetImage(pkt, 0xFE, 0, 0, 1, i)
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#define gDPSetFillColor(pkt, d) gDPSetColor(pkt, 0xF7, d)
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }

void func_8020A744(void **arg0) {
    Gfx *gfx = (*(Gfx **) arg0);
    gDPPipeSync(gfx++);
    gSPSetOtherMode(gfx++, 0xe2, 3, 29, 0);
    gDPSetDepthImage(gfx++, D_8025F530 - 0x80000000);
    gSPSetOtherMode(gfx++, 0xe2, 2, 1, 0);
    gSPSetOtherMode(gfx++, 0xe3, 20, 2, 0x300000);
    gDPSetColorImage(gfx++, 0, 2, (gScreenWidth - 1) + 1, D_8025F530 - 0x80000000);
    gDPSetFillColor(gfx++, 0xFFFCFFFC);
    gRawWords(gfx++, (((gScreenWidth - 0xC) & 0x3FF) << 0xE) | (((gScreenHeight - 0xC) & 0x3FF) * 4) | 0xF6000000, 0x30030);
    gDPPipeSync(gfx++);
    gDPSetColorImage(gfx++, 0, 2, (gScreenWidth - 1) + 1, *(&D_8025F520 + D_8025F59C) - 0x80000000);
    (*(Gfx **) arg0) = gfx;
}
