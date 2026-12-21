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

extern M2C_UNK D_802A846E;
extern M2C_UNK D_802A8D7E;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPLoadSync
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#endif
#ifndef gDPLoadTLUTCmd
#define gDPLoadTLUTCmd(pkt, tile, count) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF0, 24, 8); _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gSetImage
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#endif
#ifndef gDPSetTextureImage
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#endif
#ifndef gDPSetTile
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#endif
#ifndef gDPLoadTileGeneric
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#endif
#ifndef gDPSetTileSize
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, t, uls, ult, lrs, lrt)
#endif
#ifndef gDPTileSync
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
extern Gfx *D_802BA2D8;
extern s32 D_802CA25C;

void func_8020E2E8(s32 **arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 *_cur1;
    s32 **sp4;
    s32 spC;
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp4C;
    s16 temp_s3;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a1;
    s32 *temp_a1_4;
    s32 *temp_a1_5;
    s32 *temp_a2;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 *temp_v1_6;
    s32 *var_a0;
    s32 *var_a0_2;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2_2;
    s32 temp_fp;
    s32 temp_lo;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_t2;
    s32 var_t4;
    s32 var_t6;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 temp_v1_4;
    u16 var_t0;
    u16 var_t5;
    u16 var_t8;
    u32 temp_lo_2;

    var_t6 = arg6;
    sp4 = arg0;
    temp_a1 = *arg0;
    D_802BA2D8 = temp_a1 + 8;
    M2C_FIELD(temp_a1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_a1, s32 *, 4) = 0;
    if (D_802CA25C & 0x20) {
        D_802BA2D8 = temp_a1 + 0x10;
        M2C_FIELD(temp_a1, s32 *, 0xC) = 0x200000;
        M2C_FIELD(temp_a1, s32 *, 8) = 0xE3000A01;
        D_802BA2D8 = temp_a1 + 0x18;
        M2C_FIELD(temp_a1, s32 *, 0x10) = 0xE200001C;
        M2C_FIELD(temp_a1, s32 *, 0x14) = 0;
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
        gSPSetOtherMode(D_802BA2D8++, 0xe2, 0, 2, 1);
    }
    gDPSetTextureImage(D_802BA2D8++, 0, 2, 1, arg2);
    gDPTileSync(D_802BA2D8++);
    gDPSetTile(D_802BA2D8++, 0, 0, 0, 0x100, 7, 0, 0, 0, 0, 0, 0, 0);
    gDPLoadSync(D_802BA2D8++);
    gDPLoadTLUTCmd(D_802BA2D8++, 7, 0xff);
    gDPPipeSync(D_802BA2D8++);
    if (!(arg7 & 1)) {
        var_t8 = *(&D_802A8D7E + ((arg3 >> 2) * 2));
    } else {
        var_v0 = arg3;
        if (arg3 < 0) {
            var_v0 = arg3 + 0xF;
        }
        var_t8 = *(&D_802A846E + ((var_v0 >> 4) * 2));
    }
    var_t5 = arg4;
    if ((s16) var_t8 < (s16) (s32) arg4) {
        if (arg7 & 1) {
            gRawWords(D_802BA2D8++, (2 << 0x15) | 0xF5100000, 0x07080200);
            gRawWords(D_802BA2D8++, (2 << 0x15) | ((((s32) ((arg3 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5000000, 0x80200);
            gDPSetTileSize(D_802BA2D8++, 0, 0, 0, (arg3 - 1) * 4, ((s16) var_t8 - 1) * 4);
        } else {
         gDPSetTile(D_802BA2D8++, 2, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
         gDPSetTile(D_802BA2D8++, 2, 1, (s32) (arg3 + 7) >> 3, 0, 0, 0, 2, 0, 0, 2, 0, 0);
         gDPSetTileSize(D_802BA2D8++, 0, 0, 0, (arg3 - 1) * 4, ((s16) var_t8 - 1) * 4); }
        
    }
    if ((var_t5 << 0x10) > 0) {
        temp_fp = arg7 & 1;
        temp_s4 = 2 << 0x15;
        temp_s7 = temp_s4 | 0xFD100000;
        temp_s6 = (((arg3 - 1) * 4) & 0xFFF) << 0xC;
        temp_s5 = arg5 + arg3;
        temp_v1_3 = temp_s5 * 4;
        sp1C = arg5 >= 0xC;
        temp_a1_3 = arg5 + 1;
        sp4C = temp_s5;
        temp_s5_2 = temp_a1_3 * 4;
        sp24 = (temp_v1_3 & 0xFFF) << 0xC;
        sp34 = (temp_s5_2 & 0xFFF) << 0xC;
        sp2C = temp_s5_2;
        temp_s3 = temp_a1_3 * 4;
        var_t4 = var_t6 + 1;
        temp_lo = arg3 * (s16) var_t8;
        var_t2 = (var_t6 * 4) + 4;
        sp3C = (temp_v1_3 & ((s32) ~(s16) (temp_s5 * 4) >> 0x1F) & 0xFFC) << 0xC;
        sp44 = temp_s3 << 0xC;
        spC = (s32) (temp_lo + 3) >> 2;
        sp14 = (s32) (temp_lo + 1) >> 1;
        do {
            if ((s16) var_t8 < (s16) var_t5) {
                var_t0 = var_t8;
                if (temp_fp != 0) {
                    var_a0_2 = D_802BA2D8;
                    var_a1 = spC - 1;
                    temp_lo_2 = ((s32) arg4 - (s16) var_t5) * arg3;
                    D_802BA2D8 = var_a0_2 + 8;
                    D_802BA2D8 = var_a0_2 + 0x10;
                    M2C_FIELD(var_a0_2, s32 *, 0) = temp_s7;
                    M2C_FIELD(var_a0_2, s32 *, 8) = 0xE6000000;
                    M2C_FIELD(var_a0_2, s32 *, 0xC) = 0;
                    D_802BA2D8 = var_a0_2 + 0x18;
                    M2C_FIELD(var_a0_2, s32 *, 0x10) = 0xF3000000;
                    var_v1_2 = (s32) (temp_lo_2 + (temp_lo_2 >> 0x1F)) >> 1;
                } else {
                    var_a0_2 = D_802BA2D8;
                    var_a1 = sp14 - 1;
                    D_802BA2D8 = var_a0_2 + 8;
                    var_v1_2 = ((s32) arg4 - (s16) var_t5) * arg3;
                    M2C_FIELD(var_a0_2, s32 *, 0) = 0xFD500000;
                    D_802BA2D8 = var_a0_2 + 0x10;
                    M2C_FIELD(var_a0_2, s32 *, 8) = 0xE6000000;
                    M2C_FIELD(var_a0_2, s32 *, 0xC) = 0;
                    D_802BA2D8 = var_a0_2 + 0x18;
                    M2C_FIELD(var_a0_2, s32 *, 0x10) = 0xF3000000;
                }
                M2C_FIELD(var_a0_2, s32 *, 4) = (s32) (arg1 + var_v1_2);
                if (var_a1 >= 0x800) {
                    var_a1 = 0x7FF;
                }
                M2C_FIELD(var_a0_2, s32 *, 0x14) = (s32) (((var_a1 & 0xFFF) << 0xC) | 0x07000000);
                D_802BA2D8 = var_a0_2 + 0x20;
                M2C_FIELD(var_a0_2, s32 *, 0x18) = 0xE7000000;
                M2C_FIELD(var_a0_2, s32 *, 0x1C) = 0;
            } else {
                var_t0 = var_t5;
                if (temp_fp != 0) {
                    var_v1_3 = ((s32) ((arg3 * (s16) var_t5) + 3) >> 2) - 1;
                    if (var_v1_3 >= 0x800) {
                        var_v1_3 = 0x7FF;
                    }
                    gRawWords(D_802BA2D8++, temp_s7, arg1 + ((s32) (((s32) arg4 - (s16) var_t5) * arg3) / 2));
                    gRawWords(D_802BA2D8++, temp_s4 | 0xF5100000, 0x07080200);
                    gDPLoadSync(D_802BA2D8++);
                    gRawWords(D_802BA2D8++, 0xF3000000, ((var_v1_3 & 0xFFF) << 0xC) | 0x07000000);
                    gDPPipeSync(D_802BA2D8++);
                    gRawWords(D_802BA2D8++, temp_s4 | ((((s32) ((arg3 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5000000, 0x80200);
                    gRawWords(D_802BA2D8++, 0xF2000000, temp_s6 | ((((s16) var_t5 - 1) * 4) & 0xFFF));
                } else {
                    var_v1_4 = ((s32) ((arg3 * (s16) var_t5) + 1) >> 1) - 1;
                    if (var_v1_4 >= 0x800) {
                        var_v1_4 = 0x7FF;
                    }
                    gDPSetTextureImage(D_802BA2D8++, 2, 2, 1, arg1 + (((s32) arg4 - (s16) var_t5) * arg3));
                    gDPSetTile(D_802BA2D8++, 2, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
                    gDPLoadSync(D_802BA2D8++);
                    gRawWords(D_802BA2D8++, 0xF3000000, ((var_v1_4 & 0xFFF) << 0xC) | 0x07000000);
                    gDPPipeSync(D_802BA2D8++);
                    gDPSetTile(D_802BA2D8++, 2, 1, (s32) (arg3 + 7) >> 3, 0, 0, 0, 2, 0, 0, 2, 0, 0);
                    gRawWords(D_802BA2D8++, 0xF2000000, temp_s6 | ((((s16) var_t5 - 1) * 4) & 0xFFF));
                }
            }
            if ((sp1C & (var_t6 >= 0xC)) && (sp4C < (gScreenWidth - 0xC)) && (temp_a2_2 = var_t6 + (s16) var_t0, ((temp_a2_2 < (gScreenHeight - 0xC)) != 0))) {
                gRawWords(D_802BA2D8++, sp24 | ((temp_a2_2 * 4) & 0xFFF) | 0xE4000000, sp34 | (var_t2 & 0xFFF));
                gRawWords(D_802BA2D8++, 0xE1000000, 0);
                gRawWords(D_802BA2D8++, 0xF1000000, 0x10000400);
            } else {
                temp_a0_2 = D_802BA2D8;
                temp_v0_3 = var_t0 + var_t6;
                temp_a1_5 = temp_a0_2 + 8;
                M2C_FIELD(temp_a0_2, s32 *, 0) = sp3C | (((temp_v0_3 * 4) & ((s32) ~(s16) (temp_v0_3 * 4) >> 0x1F) & 0xFFC) | 0xE4000000);
                D_802BA2D8 = temp_a1_5;
                D_802BA2D8 = (s8 *) temp_a0_2 + 0x10;
                M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) (((sp2C & ((s32) ~temp_s3 >> 0x1F) & 0xFFC) << 0xC) | (var_t2 & ((s32) ~(s16) (var_t4 * 4) >> 0x1F) & 0xFFF));
                M2C_FIELD(temp_a0_2, s32 *, 8) = 0xE1000000;
                if (temp_s3 < 0) {
                    temp_v1_5 = sp44 >> 7;
                    var_a0_3 = (temp_v1_5 & -(temp_v1_5 < 1)) * -0x10000;
                } else {
                    var_a0_3 = 0;
                }
                M2C_FIELD(temp_a1_5, s32 *, 4) = var_a0_3;
                if (var_t2 < 0) {
                    temp_v0_4 = (s32) (var_t4 << 0x12) >> 0xD;
                    M2C_FIELD(temp_a1_5, s32 *, 4) = (s32) (var_a0_3 | (-(temp_v0_4 & -(temp_v0_4 < 1)) & 0xFFFF));
                }
                temp_v1_6 = D_802BA2D8;
                D_802BA2D8 = temp_v1_6 + 8;
                M2C_FIELD(temp_v1_6, s32 *, 0) = 0xF1000000;
                M2C_FIELD(temp_v1_6, s32 *, 4) = 0x10000400;
            }
            var_t2 += (s16) var_t8 * 4;
            var_t4 += (s16) var_t8;
            var_t6 += (s16) var_t8;
            temp_v1_4 = var_t5 - var_t8;
            var_t5 = temp_v1_4;
            gDPTileSync(D_802BA2D8++);
        } while ((temp_v1_4 << 0x10) > 0);
    }
    _cur1 = D_802BA2D8;
    *sp4 = _cur1;
    D_802CA25C = 4;
}
