extern s32 D_8025E010;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gDPSetCycleType(pkt, t) gSPSetOtherMode(pkt, 0xE3, 20, 2, t)
#define gDPSetRenderMode(pkt, t) gSPSetOtherMode(pkt, 0xE2, 3, 29, t)
#define gDPLoadTLUT_pal256(pkt, dram) { gRawWords(pkt, 0xFD100000, dram); gDPTileSync(pkt); gRawWords(pkt, 0xF5000100, 0x07000000); gDPLoadSync(pkt); gRawWords(pkt, 0xF0000000, 0x073FC000); gDPPipeSync(pkt); }
extern Gfx *D_802BA2D8;
extern s32 D_802CA25C;

void func_8020CDA8(Gfx **arg0, s32 arg1, u16 *arg2) {
    D_802BA2D8 = *arg0;
    gDPPipeSync(D_802BA2D8++);
    if (D_802CA25C & 0x20) {
        gDPSetCycleType(D_802BA2D8++, 0x200000);
        gDPSetRenderMode(D_802BA2D8++, 0);
    }
    if (!(D_802CA25C & 0x2E)) {
        gDPSetCycleType(D_802BA2D8++, 0x200000);
        gDPSetRenderMode(D_802BA2D8++, 0);
        gSPSetOtherMode(D_802BA2D8++, 0xe3, 12, 2, 0);
        gSPSetOtherMode(D_802BA2D8++, 0xe3, 19, 1, 0);
        gRawWords(D_802BA2D8++, 0xD9C0F9FA, 0);
    }
    if (D_802CA25C & 8) {
        gDPPipeSync(D_802BA2D8++);
        gDPSetCycleType(D_802BA2D8++, 0x200000);
        gDPSetRenderMode(D_802BA2D8++, 0);
        gSPSetOtherMode(D_802BA2D8++, 0xe3, 14, 2, 0x8000);
    }
    if (!(D_802CA25C & 4)) {
        gDPSetCombine(D_802BA2D8++, 0x121824, 0xFF33FFFF);
        gDPPipeSync(D_802BA2D8++);
        gSPSetOtherMode(D_802BA2D8++, 0xe2, 0, 2, 1);
    }
    gDPPipeSync(D_802BA2D8++);
    *arg2 = 0;
    gDPLoadTLUT_pal256(D_802BA2D8++, arg2);
    if (D_8025E010 != 0) {
        gDPPipeSync(D_802BA2D8++);
        gDPSetCycleType(D_802BA2D8++, 0);
        gDPSetRenderMode(D_802BA2D8++, 0x504240);
        gDPSetCombine(D_802BA2D8++, 0x119623, 0xFF2FFFFF);
        gRawWords(D_802BA2D8++, 0xFA000000, -1);
        gSPSetOtherMode(D_802BA2D8++, 0xe2, 0, 2, 1);
        gDPPipeSync(D_802BA2D8++);
        D_802CA25C = 0x40;
    }
    *arg0 = D_802BA2D8;
    if (D_8025E010 == 0) {
        D_802CA25C = 4;
    }
}
