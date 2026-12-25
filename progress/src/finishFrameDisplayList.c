typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
typedef unsigned long long OSTime64;
extern OSTime64 osGetTime(void);
extern Gfx *gSubDlCursor;
extern Gfx *gGfxCursor;
extern Gfx *gSubDlHead;
extern s32 D_8025F580;
extern s32 D_8025F588;
extern OSTime64 D_802B56D0;
extern OSTime64 D_802C8BA0;
extern void drawPauseOverlay(void);
extern void func_8020B750(s32, s32, OSTime64);
extern void setScreenVisible(s32);
extern void func_80208328(void);

void finishFrameDisplayList(s32 arg0) {
    s32 frames;

    gRawWords(gSubDlCursor++, 0xDF000000, 0);
    gRawWords(gGfxCursor++, 0xDE000000, gSubDlHead);
    drawPauseOverlay();
    gRawWords(gGfxCursor++, 0xE9000000, 0);
    gRawWords(gGfxCursor++, 0xDF000000, 0);
    D_802B56D0 = osGetTime();
    D_8025F580 = D_802B56D0 - D_802C8BA0;
    func_8020B750(1, arg0, D_802C8BA0);
    frames = D_8025F588;
    if (frames == 4) {
        setScreenVisible(1);
    }
    frames = D_8025F588 + 1;
    D_8025F588 = frames;
    func_80208328();
}
