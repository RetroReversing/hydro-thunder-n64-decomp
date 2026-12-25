typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }

void appendRectDl(s32, s32, s32, s32, s32, s32, s32, s32);
void emitSetScissor(void **, s32, s32, s32, s32);
extern u8 D_8025E980[];
extern u8 D_8025E9C0[];
extern u8 D_8025EA80[];
extern f32 D_8025F678;
extern s32 D_8025F67C;
extern u8 D_8025F688[];
extern u8 D_8025F880[];
extern u8 D_8025FAC0[];
extern u8 D_8025FD48[];
extern u8 D_80260060[];
extern u8 D_80260138[];
extern u8 D_80260210[];
extern u8 D_802605B8[];
extern s32 gCycleDisabled;
extern s32 gScreenWidth;
extern s32 D_802B2A10;
extern s32 gScreenHeight;
extern Gfx *gGfxCursor;
extern s32 D_802CBBEC;

#define RECT(tex, pal, w, x, y) appendRectDl((s32) &gGfxCursor, (s32) (tex), (s32) (pal), w, 9, x, y, 0)

/* Draws a dimming overlay over the frame, then the pause menu panels for the selected item when gameplay is paused. */ void drawPauseOverlay(void) {
    s32 overlayAlpha;

    overlayAlpha = D_8025F678 * 255.0;
    if (gCycleDisabled != 0) {
        overlayAlpha = 0xC0;
    }
    if (overlayAlpha >= 0xD) {
        if (overlayAlpha >= 0x100) {
            overlayAlpha = 0xFF;
        }
        gDPPipeSync(gGfxCursor++);
        if (D_8025F67C != 0) {
            emitSetScissor((void **) &gGfxCursor, 0, 0, gScreenWidth - 1, gScreenHeight - 1);
        } else {
            emitSetScissor((void **) &gGfxCursor, 0xC, 0xC, gScreenWidth - 0xC, gScreenHeight - 0xC);
        }
        gSPSetOtherMode(gGfxCursor++, 0xe3, 20, 2, 0);
        gDPSetCombine(gGfxCursor++, 0xffffff, 0xFFFDF6FB);
        if (overlayAlpha == 0xFF) {
            gSPSetOtherMode(gGfxCursor++, 0xe2, 3, 29, 0x0F0A4000);
        } else {
            gSPSetOtherMode(gGfxCursor++, 0xe2, 3, 29, 0x504240);
        }
        if (D_8025F67C != 0) {
            gDPSetPrimColor(gGfxCursor++, 0, 0, 0, 0, 0, overlayAlpha);
        } else {
            gDPSetPrimColor(gGfxCursor++, 0, 0, 0xFF, 0xFF, 0xFF, overlayAlpha);
        }
        gRawWords(gGfxCursor++, 0xD9C0F9FA, 0);
        gRawWords(gGfxCursor++, 0xD9FFFFFF, 0x200004);
        gDPPipeSync(gGfxCursor++);
        gSPSetOtherMode(gGfxCursor++, 0xe3, 14, 2, 0x8000);
        gSPTexture(gGfxCursor++, 0x8000, 0x8000, 0, 0, 1);
        gDPFillRectangle(gGfxCursor++, 0, 0, gScreenWidth, gScreenHeight);
        if (gCycleDisabled != 0) {
            switch (D_802CBBEC) {
            case 0:
                RECT(D_8025F688, D_8025E980, 0x38, 0x84, 0x41);
                RECT(D_8025F880, D_802B2A10 == 0 ? D_8025EA80 : D_8025E9C0, 0x40, 0x7F, 0x64);
                RECT(D_80260210, D_802B2A10 == 1 ? D_8025EA80 : D_8025E9C0, 0x68, 0x6C, 0x78);
                RECT(D_8025FAC0, D_802B2A10 == 2 ? D_8025EA80 : D_8025E9C0, 0x48, 0x7C, 0x8C);
                break;
            case 1:
                RECT(D_8025F688, D_8025E980, 0x38, 0x84, 0x41);
                RECT(D_802605B8, D_8025E980, 0x70, 0x68, 0x64);
                RECT(D_80260138, D_802B2A10 == 0 ? D_8025EA80 : D_8025E9C0, 0x18, 0x98, 0x78);
                RECT(D_80260060, D_802B2A10 == 1 ? D_8025EA80 : D_8025E9C0, 0x18, 0x94, 0x8C);
                break;
            case 2:
                RECT(D_8025F688, D_8025E980, 0x38, 0x84, 0x41);
                RECT(D_8025FD48, D_8025E980, 0x58, 0x76, 0x64);
                RECT(D_80260138, D_802B2A10 == 0 ? D_8025EA80 : D_8025E9C0, 0x18, 0x98, 0x78);
                RECT(D_80260060, D_802B2A10 == 1 ? D_8025EA80 : D_8025E9C0, 0x18, 0x94, 0x8C);
                break;
            }
        }
    }
}
