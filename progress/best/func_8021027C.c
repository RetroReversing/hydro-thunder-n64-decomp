/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8020F8BC(s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
M2C_UNK emitSetScissor(s32 **, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_8025E980;
extern M2C_UNK D_8025E9C0;
extern M2C_UNK D_8025EA80;
extern f32 D_8025F678;
extern s32 D_8025F67C;
extern M2C_UNK D_8025F688;
extern M2C_UNK D_8025F880;
extern M2C_UNK D_8025FAC0;
extern M2C_UNK D_8025FD48;
extern M2C_UNK D_80260060;
extern M2C_UNK D_80260138;
extern M2C_UNK D_80260210;
extern M2C_UNK D_802605B8;
extern f64 D_802706C8;
extern s32 gCycleDisabled;
extern s32 gScreenWidth;
extern s32 D_802B2A10;
extern s32 gScreenHeight;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPFillRectangle
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
#ifndef gSPTexture
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
#endif
extern Gfx *gGfxCursor;
extern s32 D_802CBBEC;

void func_8021027C(void) {
    M2C_UNK *var_a2_2;
    M2C_UNK *var_a2_3;
    M2C_UNK *var_a2_4;
    M2C_UNK *var_a2_5;
    M2C_UNK *var_a2_6;
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    s32 *temp_a2;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 *var_v1_2;
    s32 var_a3;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;

    var_s0 = (s32) ((f64) D_8025F678 * D_802706C8);
    if (gCycleDisabled != 0) {
        var_s0 = 0xC0;
    }
    if (var_s0 >= 0xD) {
        if (var_s0 >= 0x100) {
            var_s0 = 0xFF;
        }
        gDPPipeSync(gGfxCursor++);
        if (D_8025F67C != 0) {
            var_a1 = 0;
            var_a2 = 0;
            var_a3 = gScreenWidth - 1;
            var_v0 = gScreenHeight - 1;
        } else {
            var_a1 = 0xC;
            var_a2 = 0xC;
            var_a3 = gScreenWidth - 0xC;
            var_v0 = gScreenHeight - 0xC;
        }
        emitSetScissor(&gGfxCursor, var_a1, var_a2, var_a3, var_v0);
        if (var_s0 == 0xFF) {
            var_v1 = 0x0F0A4000;
        } else {
            var_v1 = 0x504240;
        }
        gSPSetOtherMode(gGfxCursor++, 0xe3, 20, 2, 0);
        gDPSetCombine(gGfxCursor++, 0xffffff, 0xFFFDF6FB);
        gSPSetOtherMode(gGfxCursor++, 0xe2, 3, 29, var_v1);
        if (D_8025F67C != 0) {
            gDPSetPrimColor(gGfxCursor++, 0, 0, 0, 0, 0, var_s0);
        } else {
         gRawWords(gGfxCursor++, 0xFA000000, var_s0 | ~0xFF); }
        
        gRawWords(gGfxCursor++, 0xD9C0F9FA, 0);
        gRawWords(gGfxCursor++, 0xD9FFFFFF, 0x200004);
        gDPPipeSync(gGfxCursor++);
        gSPSetOtherMode(gGfxCursor++, 0xe3, 14, 2, 0x8000);
        gSPTexture(gGfxCursor++, 0x8000, 0x8000, 0, 0, 1);
        gDPFillRectangle(gGfxCursor++, 0, 0, gScreenWidth, gScreenHeight);
        if (gCycleDisabled != 0) {
            if (D_802CBBEC == 1) {
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_8025F688, (s32) &D_8025E980, 0x38, 9, 0x84, 0x41, 0);
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_802605B8, (s32) &D_8025E980, 0x70, 9, 0x68, 0x64, 0);
                goto block_34;
            }
            if (D_802CBBEC >= 2) {
                if (D_802CBBEC != 2) {
                    return;
                }
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_8025F688, (s32) &D_8025E980, 0x38, 9, 0x84, 0x41, 0);
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_8025FD48, (s32) &D_8025E980, 0x58, 9, 0x76, 0x64, 0);
block_34:
                var_a2_2 = &D_8025E9C0;
                if (D_802B2A10 == 0) {
                    var_a2_2 = &D_8025EA80;
                }
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_80260138, (s32) var_a2_2, 0x18, 9, 0x98, 0x78, 0);
                var_a2_3 = &D_8025E9C0;
                if (D_802B2A10 == 1) {
                    var_a2_3 = &D_8025EA80;
                }
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_80260060, (s32) var_a2_3, 0x18, 9, 0x94, 0x8C, 0);
            } else {
                if (D_802CBBEC != 0) {
                    return;
                }
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_8025F688, (s32) &D_8025E980, 0x38, 9, 0x84, 0x41, 0);
                var_a2_4 = &D_8025E9C0;
                if (D_802B2A10 == 0) {
                    var_a2_4 = &D_8025EA80;
                }
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_8025F880, (s32) var_a2_4, 0x40, 9, 0x7F, 0x64, 0);
                var_a2_5 = &D_8025E9C0;
                if (D_802B2A10 == 1) {
                    var_a2_5 = &D_8025EA80;
                }
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_80260210, (s32) var_a2_5, 0x68, 9, 0x6C, 0x78, 0);
                var_a2_6 = &D_8025E9C0;
                if (D_802B2A10 == 2) {
                    var_a2_6 = &D_8025EA80;
                }
                func_8020F8BC((s32) &gGfxCursor, (s32) &D_8025FAC0, (s32) var_a2_6, 0x48, 9, 0x7C, 0x8C, 0);
            }
        }
    }
}
