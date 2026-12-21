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

void func_8020AEB4(void *, s32, s32, s32, f32); /* matched callee */
void func_8020AF10(s32, s32); /* matched callee */
float mathCosf(float); /* matched callee */
float mathSinf(float); /* matched callee */
void guOrtho(void *, float, float, float, float, float, float, float); /* matched callee */
M2C_UNK func_8020A5A8(void **);                     /* extern */
M2C_UNK func_8020A8C4();                            /* extern */
M2C_UNK buildEulerRotation(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK emitSetScissor(void **, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK guLookAt(void *, f32, f32, f32, s32, s32, s32, s32, f32, s32); /* extern */
M2C_UNK guMtxCatF(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, s32);                   /* extern */
M2C_UNK guMtxIdent(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK guPerspective(void *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, f32, f32); /* extern */
s32 osGetTime();                                    /* extern */
extern M2C_UNK D_1000000;
extern M2C_UNK D_1000020;
extern M2C_UNK D_2D1CA0;
extern s32 D_8025F51C;
extern M2C_UNK D_8025F520;
extern s32 D_8025F59C;
extern s32 D_8025F5A0;
extern s32 D_8025F5C4;
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern f32 gCameraAngleX;
extern f32 gCameraAngleY;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern s16 D_8025F628;
extern s16 D_8025F62A;
extern s16 D_8025F630;
extern s16 D_8025F632;
extern s32 D_80260D90;
extern s32 D_80260D94;
extern f64 D_80270698;
extern f64 D_802706A0;
extern f64 D_802706A8;
extern f64 D_802706B0;
extern s32 D_802A8460;
extern s32 D_802A8D7C;
extern M2C_UNK D_802AB230;
extern s32 gScreenWidth;
extern M2C_UNK poolAStart;
extern s32 D_802B43A8;
extern M2C_UNK poolBStart;
extern M2C_UNK D_802B4682;
extern M2C_UNK D_802B4684;
extern s32 D_802B476C;
extern s32 gScreenHeight;
extern s32 gSubDlCursor;
extern s32 D_802C0E00;
extern s32 D_802C1854;
extern M2C_UNK sPoolBase;
extern s32 D_802C8BA0;
extern u32 D_802C8BA4;
extern s32 gSubDlHead;
extern s32 D_802CA25C;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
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
extern M2C_UNK D_802CB968;
extern void *gMatrixPool;

typedef struct { int value; } __repair_field_0;
void func_8020B978(s32 arg0) {
    void *_cur1;
    M2C_UNK sp28;
    M2C_UNK sp68;
    M2C_UNK spA8;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs4;
    f32 temp_fs4_2;
    f32 var_fs4;
    f32 var_fv0;
    f32 var_fv1;
    f64 temp_fs0;
    s32 temp_a1;
    s32 temp_ret;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    u32 temp_v1;
    void *temp_t0;
    void *temp_t2;
    void *temp_v0_2;
    void *temp_v1_2;
    void *temp_v1_3;

    var_fs4 = D_8025F604;
    var_v0 = 1;
    if (!(var_fs4 > -1.0f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(var_fs4 < 1.0f)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        var_fs4 = 1.0f;
    }
    gCameraAngleY = 0.0f;
    gCameraAngleX = 0.0f;
    temp_fs0 = D_80270698;
    temp_fs2 = mathCosf(-0.0f) * 0.0f;
    temp_fs2_2 = temp_fs2 + (var_fs4 * mathSinf((f32) ((f64) -gCameraAngleY / temp_fs0)));
    temp_fs1 = var_fs4 * mathCosf((f32) ((f64) -gCameraAngleY / temp_fs0));
    temp_fs4 = temp_fs1 - (mathSinf((f32) ((f64) -gCameraAngleY / temp_fs0)) * 0.0f);
    temp_fs1_2 = mathCosf((f32) ((f64) -gCameraAngleX / temp_fs0)) * 0.0f;
    temp_fs1_3 = temp_fs1_2 + (temp_fs4 * mathSinf((f32) ((f64) -gCameraAngleX / temp_fs0)));
    temp_fs0_2 = temp_fs4 * mathCosf((f32) ((f64) -gCameraAngleX / temp_fs0));
    temp_fs4_2 = temp_fs0_2 - (mathSinf((f32) ((f64) -gCameraAngleX / temp_fs0)) * 0.0f);
    temp_ret = osGetTime();
    temp_v0 = temp_ret;
    temp_v1 = (u32) (u64) temp_ret;
    temp_t0 = (D_8025F5A0 * 0x2B00) + &D_802AB230;
    temp_a1 = D_8025F5A0 * 4;
    temp_t2 = temp_t0 + 0xB00;
    *(&D_802CB968 + (D_8025F5A0 << 6)) = temp_t2;
    M2C_FIELD(temp_t0, s32 *, 0xB00) = 0xDB060000;
    M2C_FIELD(temp_t0, s32 *, 0xB04) = 0;
    M2C_FIELD(temp_t0, s32 *, 0xB08) = 0xDB060004;
    M2C_FIELD(temp_t0, M2C_UNK **, 0xB0C) = &D_2D1CA0;
    M2C_FIELD(temp_t0, s32 *, 0xB10) = 0xDB060008;
    D_802C8BA0 = temp_v0;
    D_802C8BA4 = temp_v1;
    D_8025F5C4 = 0;
    M2C_FIELD(temp_t0, s32 *, 0xB18) = 0xDE000000;
    M2C_FIELD(temp_t0, s32 *, 0xB20) = 0xDE000000;
    gGfxCursor = temp_t2;
    gGfxCursor = temp_t0 + 0xB08;
    gGfxCursor = temp_t0 + 0xB10;
    gGfxCursor = temp_t0 + 0xB18;
    gGfxCursor = temp_t0 + 0xB20;
    M2C_FIELD(temp_t0, M2C_UNK **, 0xB1C) = &D_1000000;
    gGfxCursor = temp_t0 + 0xB28;
    M2C_FIELD(temp_t0, M2C_UNK **, 0xB24) = &D_1000020;
    gMatrixPool = temp_t0;
    D_802B43A8 = *(&poolAStart + temp_a1);
    D_802C1854 = *(&sPoolBase + temp_a1);
    D_802A8460 = *(&poolBStart + temp_a1);
    M2C_FIELD(temp_t0, s32 *, 0xB14) = (s32) (*(&D_8025F520 + (D_8025F59C * 4)) - 0x80000000);
    emitSetScissor(&gGfxCursor, 0, 0, gScreenWidth, gScreenHeight);
    if (arg0 != 0) {
        func_8020A5A8(&gGfxCursor);
        func_8020A8C4();
    }
    emitSetScissor(&gGfxCursor, 0xC, 0xC, gScreenWidth - 0xC, gScreenHeight - 0xC);
    if (D_80260D94 != 0) {
        var_fv0 = D_8025F608;
        var_fv1 = 9000.0f;
    } else if (D_80260D90 != 0) {
        var_fv0 = 50.0f;
        var_fv1 = 9000.0f;
    } else {
        var_fv0 = D_8025F608;
        var_fv1 = D_8025F60C;
    }
    guPerspective(gMatrixPool, &D_802B4682, 0x428C0000, 0x3FAAAAAB, var_fv0, var_fv1, 1.0f);
    guPerspective(gMatrixPool + 0x40, &D_802B4684, 0x428C0000, 0x3FAAAAAB, (f32) ((f64) D_8025F608 + D_802706A0), 12500.0f, 1.0f);
    guPerspective(gMatrixPool + 0x80, &D_802B4684 + 2, 0x428C0000, 0x3FAAAAAB, (f32) ((f64) D_8025F608 + D_802706A8), 12750.0f, 1.0f);
    guPerspective(gMatrixPool + 0xC0, &D_802B4684 + 4, 0x428C0000, 0x3FAAAAAB, (f32) ((f64) D_8025F608 + D_802706B0), 13500.0f, 1.0f);
    D_8025F628 = 0x280;
    D_8025F62A = 0x1E0;
    D_8025F630 = 0x280;
    D_8025F632 = 0x1E0;
    if (D_8025F51C != 0) {
        D_8025F62A = 0x3C0;
        D_8025F632 = 0x3C0;
    }
    temp_v1_2 = gGfxCursor;
    gGfxCursor = temp_v1_2 + 8;
    ((__repair_field_0 *)temp_v1_2)->value = 0xDC080008;
    M2C_FIELD(temp_v1_2, s16 **, 4) = &D_8025F628;
    guOrtho(gMatrixPool + 0x900, -256.0f, 256.0f, -120.0f, 120.0f, 1.0f, 10.0f, 1.0f);
    guOrtho(gMatrixPool + 0x940, -160.0f, 160.0f, -120.0f, 120.0f, 1.0f, 10.0f, 1.0f);
    guLookAt(gMatrixPool + ((D_8025F5D0 << 6) + 0x9C0), temp_fs1_3, temp_fs2_2, temp_fs4_2, 0, 0, 0, 0, 1.0f, 0);
    func_8020AF10((s32) gMatrixPool, (s32) (&D_802B4684 - 2));
    temp_v1_3 = gGfxCursor;
    M2C_FIELD(temp_v1_3, s32 *, 8) = 0xDA380005;
    _cur1 = gMatrixPool;
    M2C_FIELD(temp_v1_3, M2C_UNK **, 4) = (void *) _cur1;
    ((__repair_field_0 *)temp_v1_3)->value = 0xDA380007;
    M2C_FIELD(temp_v1_3, M2C_UNK **, 0xC) = (void *) (_cur1 + ((D_8025F5D0 << 6) + 0x9C0));
    M2C_FIELD(temp_v1_3, s32 *, 0x10) = 0xDB0E0000;
    gGfxCursor = temp_v1_3 + 8;
    gGfxCursor = temp_v1_3 + 0x10;
    gGfxCursor = temp_v1_3 + 0x18;
    D_8025F5D0 += 1;
    M2C_FIELD(temp_v1_3, s32 *, 0x14) = (s32) M2C_FIELD(&D_802B4684, u16 *, -2);
    func_8020AEB4(&sp28, 0x3F800000, 0x3F800000, 0, 1.0f);
    buildEulerRotation(&sp68, 0, 0, 0);
    guMtxCatF(&sp68, &sp28, &spA8);
    guMtxF2L(&spA8, D_802A8460);
    D_802A8D7C = 1;
    D_802B476C = 0;
    gDPPipeSync(gGfxCursor++);
    gSPSetOtherMode(gGfxCursor++, 0xe3, 20, 2, 0);
    gSPSetOtherMode(gGfxCursor++, 0xe2, 3, 29, 0x552230);
    gRawWords(gGfxCursor++, 0xD9FFFFFF, 0x200205);
    gDPSetCombine(gGfxCursor++, 0x127e24, -0x604);
    gSPTexture(gGfxCursor++, 0x8000, 0x8000, 0, 0, 1);
    gSPSetOtherMode(gGfxCursor++, 0xe3, 14, 2, 0x8000);
    guMtxIdent(gMatrixPool + 0xAC0, 0xE3000A01, 0x552230, 0x200205);
    D_8025F5CC = 0;
    D_802C0E00 = 0;
    D_8025F5D0 = 0;
    D_802CA25C = 0;
    gSubDlHead = D_802C1854;
    gSubDlCursor = D_802C1854;
}
