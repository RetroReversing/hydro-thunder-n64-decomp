extern s32 D_8025F5D0, D_802A8D7C, D_802BA504, D_802CA25C, gMatrixPool;
extern u16 *D_802B4874;
typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
typedef struct { u8 m[0x40]; } Mtx64;
#define W(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
void func_80210068(Gfx **arg0) {
    Gfx *gfx = *arg0;

    W(gfx++, 0xDA380007, D_802BA504);
    W(gfx++, 0xDA380005, (s32) &((Mtx64 *) gMatrixPool)[D_8025F5D0 + 0x26]);
    W(gfx++, 0xDB0E0000, *D_802B4874);
    W(gfx++, 0xE7000000, 0);
    if (D_802A8D7C) {
        W(gfx++, 0xE3000A01, 0);
    } else {
        W(gfx++, 0xE3000A01, 0x100000);
    }
    W(gfx++, 0xE200001C, 0x552230);
    W(gfx++, 0xD9FFFFFF, 0x200205);
    W(gfx++, 0xE2001E01, 0);
    W(gfx++, 0xE3001001, 0x8000);
    W(gfx++, 0xE3000C00, 0x80000);
    W(gfx++, 0xE3001201, 0x3000);
    W(gfx++, 0xFC121824, 0xFF33FFFF);
    *arg0 = gfx;
    D_802CA25C = 0;
}
