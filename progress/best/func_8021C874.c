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

void func_8021C708(void); /* matched callee */
M2C_UNK func_8021C728(M2C_UNK);                     /* extern */
M2C_UNK func_8021D324(s32);                         /* extern */
M2C_UNK func_8021D5E4(s32);                         /* extern */
M2C_UNK matrixPop();                            /* extern */
M2C_UNK guMtxF2L(f32 *, s32, s32, M2C_UNK);         /* extern */
extern s32 D_8025F5CC;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern M2C_UNK D_80262540;
extern s32 D_80285C88;
extern s32 gNodeList;
extern u32 gNodeCount;
extern s32 D_8028828C;
extern void *D_80288300;
extern s32 D_802A8460;
extern void *gMatrixStackSrc;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
extern Gfx *gSubDlCursor;

void func_8021C874(void) {
    void *_cur1;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp4C;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_s1;
    u32 var_s2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v1;
    void *var_s0;

    D_80288300 = gMatrixStackSrc;
    if ((D_80285C88 != 0) && (gNodeCount != 0) && (D_8028828C != 0)) {
        temp_v0 = gSubDlCursor;
        gSubDlCursor = temp_v0 + 8;
        gSubDlCursor = temp_v0 + 0x10;
        gSubDlCursor = temp_v0 + 0x18;
        gSubDlCursor = temp_v0 + 0x20;
        gSubDlCursor = temp_v0 + 0x28;
        gSubDlCursor = temp_v0 + 0x30;
        gSubDlCursor = temp_v0 + 0x38;
        M2C_FIELD(temp_v0, s32 *, 0x30) = 0xFB000000;
        gSubDlCursor = temp_v0 + 0x40;
        M2C_FIELD(temp_v0, s32 *, 0x38) = 0xFD900000;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x3C) = &D_80262540;
        gSubDlCursor = temp_v0 + 0x48;
        M2C_FIELD(temp_v0, s32 *, 0x40) = 0xF5900000;
        gSubDlCursor = temp_v0 + 0x50;
        M2C_FIELD(temp_v0, s32 *, 0x48) = 0xE6000000;
        M2C_FIELD(temp_v0, s32 *, 0) = 0xE200001C;
        M2C_FIELD(temp_v0, s32 *, 4) = 0x504A50;
        M2C_FIELD(temp_v0, s32 *, 8) = 0xD9FFF9FF;
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0xD9FFFFFF;
        M2C_FIELD(temp_v0, s32 *, 0x14) = 0x200005;
        M2C_FIELD(temp_v0, s32 *, 0x18) = 0xD7000002;
        M2C_FIELD(temp_v0, s32 *, 0x1C) = 0x80008000;
        M2C_FIELD(temp_v0, s32 *, 0x20) = 0xFC309661;
        M2C_FIELD(temp_v0, s32 *, 0x24) = 0x552EFF7F;
        M2C_FIELD(temp_v0, s32 *, 0x28) = 0xE3001001;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x34) = 0xC4C4C400;
        M2C_FIELD(temp_v0, s32 *, 0x44) = 0x07098260;
        M2C_FIELD(temp_v0, s32 *, 0x4C) = 0;
        gSubDlCursor = temp_v0 + 0x58;
        M2C_FIELD(temp_v0, s32 *, 0x50) = 0xF3000000;
        M2C_FIELD(temp_v0, s32 *, 0x54) = 0x073FF200;
        gSubDlCursor = temp_v0 + 0x60;
        M2C_FIELD(temp_v0, s32 *, 0x58) = 0xE7000000;
        gSubDlCursor = temp_v0 + 0x68;
        gSubDlCursor = temp_v0 + 0x70;
        M2C_FIELD(temp_v0, s32 *, 0x5C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x60) = 0xF5800800;
        M2C_FIELD(temp_v0, s32 *, 0x64) = 0x98260;
        M2C_FIELD(temp_v0, s32 *, 0x68) = 0xF2000000;
        M2C_FIELD(temp_v0, s32 *, 0x6C) = 0xFC0FC;
        sp38 = 1.0f;
        sp24 = 1.0f;
        sp10 = 1.0f;
        sp4C = 1.0f;
        sp3C = 0.0f;
        sp2C = 0.0f;
        sp1C = 0.0f;
        sp28 = 0.0f;
        sp18 = 0.0f;
        sp34 = 0.0f;
        sp14 = 0.0f;
        sp30 = 0.0f;
        sp20 = 0.0f;
        sp40 = D_8025F5F4;
        sp44 = -D_8025F5F8;
        sp48 = -D_8025F5FC;
        guMtxF2L(&sp10, D_802A8460 + (D_8025F5CC << 6), D_802A8460, 0x200005);
        gRawWords(gSubDlCursor++, 0xDA380003, D_802A8460 + (D_8025F5CC << 6));
        D_8025F5CC += 1;
        var_s2 = 0;
        func_8021C708();
        var_s1 = gNodeList;
        if (gNodeCount != 0) {
            var_s0 = var_s1 + 0x4C;
            do {
                _cur1 = D_80288300;
                temp_fv1 = M2C_FIELD(var_s0, f32 *, -0x44) - M2C_FIELD(_cur1, f32 *, 0x54);
                temp_fv0 = M2C_FIELD(var_s0, f32 *, -0x3C) - M2C_FIELD(_cur1, f32 *, 0x5C);
                var_s2 += 1;
                M2C_FIELD(var_s0, f32 *, 0) = (f32) ((temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0));
                func_8021D324(var_s1);
                func_8021D5E4(var_s1);
                var_s0 += 0x58;
                matrixPop();
                var_s1 += 0x58;
            } while (var_s2 < (u32) gNodeCount);
        }
        func_8021C728(0);
        gSPSetOtherMode(gSubDlCursor++, 0xe3, 14, 2, 0x8000);
    }
}
