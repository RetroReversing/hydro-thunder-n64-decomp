extern s32 gScissorUly;
extern s32 gScissorLrx;
extern s32 gScissorLry;
extern s32 gScissorUlx;

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPSetScissor(pkt, mode, ulx, uly, lrx, lry) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0xed, 24, 8) | _SHIFTL((int)((float)(ulx) * 4.0F), 12, 12) | _SHIFTL((int)((float)(uly) * 4.0F), 0, 12); \
    _g->words.w1 = _SHIFTL(mode, 24, 2) | _SHIFTL((int)((float)(lrx) * 4.0F), 12, 12) | _SHIFTL((int)((float)(lry) * 4.0F), 0, 12); \
}

void func_8020B690(Gfx **gfx) {
    Gfx *g = *gfx;

    gDPSetScissor(g++, 0, gScissorUlx, gScissorUly, gScissorLrx, gScissorLry);
    *gfx = g;
}
