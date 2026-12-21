extern s32 D_8025E010;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPPipeSync(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
extern Gfx *D_802BA2D8;
extern s32 D_802CA25C;

void func_8020CDA8(void **arg0, s32 arg1, s16 *arg2) {
    Gfx *g;

    g = (Gfx *) *arg0;
    D_802BA2D8 = g + 1;
    g->words.w0 = 0xE7000000;
    g->words.w1 = 0;
    if (D_802CA25C & 0x20) {
        D_802BA2D8 = g + 2;
        g[1].words.w1 = 0x200000;
        g[1].words.w0 = 0xE3000A01;
        D_802BA2D8 = g + 3;
        g[2].words.w0 = 0xE200001C;
        g[2].words.w1 = 0;
    }
    if (!(D_802CA25C & 0x2E)) {
        gSPSetOtherMode(D_802BA2D8++, 0xe3, 20, 2, 0x200000);
        gSPSetOtherMode(D_802BA2D8++, 0xe2, 3, 29, 0);
        gSPSetOtherMode(D_802BA2D8++, 0xe3, 12, 2, 0);
        gSPSetOtherMode(D_802BA2D8++, 0xe3, 19, 1, 0);
        gRawWords(D_802BA2D8++, 0xD9C0F9FA, 0);
    }
    if (D_802CA25C & 8) {
        gDPPipeSync(D_802BA2D8++);
        gSPSetOtherMode(D_802BA2D8++, 0xe3, 20, 2, 0x200000);
        gSPSetOtherMode(D_802BA2D8++, 0xe2, 3, 29, 0);
        gSPSetOtherMode(D_802BA2D8++, 0xe3, 14, 2, 0x8000);
    }
    if (!(D_802CA25C & 4)) {
        gDPSetCombine(D_802BA2D8++, 0x121824, 0xFF33FFFF);
        gDPPipeSync(D_802BA2D8++);
        gSPSetOtherMode(D_802BA2D8++, 0xe2, 0, 2, 1);
    }
    gDPPipeSync(D_802BA2D8++);
    *arg2 = 0;
    g = D_802BA2D8;
    D_802BA2D8 = g + 1;
    g->words.w0 = 0xFD100000;
    g->words.w1 = (u32) arg2;
    D_802BA2D8 = g + 2;
    g[1].words.w0 = 0xE8000000;
    g[1].words.w1 = 0;
    D_802BA2D8 = g + 3;
    g[2].words.w0 = 0x07000000;
    D_802BA2D8 = g + 4;
    g[3].words.w0 = 0xE6000000;
    D_802BA2D8 = g + 5;
    g[4].words.w0 = 0xF0000000;
    g[1].words.w1 = 0;
    g[2].words.w1 = 0xF5000100;
    g[2].words.w0 = 0x07000000;
    g[3].words.w1 = 0;
    g[4].words.w1 = 0x073FC000;
    D_802BA2D8 = g + 6;
    g[5].words.w0 = 0xE7000000;
    g[5].words.w1 = 0;
    if (D_8025E010 != 0) {
        D_802BA2D8 = g + 7;
        D_802BA2D8 = g + 8;
        D_802BA2D8 = g + 9;
        D_802BA2D8 = g + 10;
        D_802BA2D8 = g + 11;
        g[10].words.w0 = 0xFA000000;
        g[10].words.w1 = -1;
        D_802BA2D8 = g + 12;
        g[11].words.w1 = 1;
        D_802BA2D8 = g + 13;
        g[6].words.w0 = 0xE7000000;
        g[6].words.w1 = 0;
        g[7].words.w0 = 0xE3000A01;
        g[7].words.w1 = 0;
        g[8].words.w0 = 0xE200001C;
        g[8].words.w1 = 0x504240;
        g[9].words.w0 = 0xFC119623;
        g[9].words.w1 = 0xFF2FFFFF;
        g[11].words.w0 = 0xE2001E01;
        g[12].words.w0 = 0xE7000000;
        g[12].words.w1 = 0;
        D_802CA25C = 0x40;
    }
    *arg0 = D_802BA2D8;
    if (D_8025E010 == 0) {
        D_802CA25C = 4;
    }
}
