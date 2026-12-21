/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gScissorUly;
extern s32 gScissorLrx;
extern s32 gScissorLry;
extern s32 gScissorUlx;

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
void func_8020B5C4(void **arg0) {
    void *temp_a2;

    { Gfx *gfx = (*(Gfx **) arg0);
        gRawWords(gfx++, (((s32) ((f32) gScissorUlx * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) gScissorUly * 4.0f) & 0xFFF) | 0xED000000, (((s32) ((f32) (gScissorLrx - 1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) gScissorLry * 4.0f) & 0xFFF));
        (*(Gfx **) arg0) = gfx; }
}
