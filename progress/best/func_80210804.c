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

s32 func_80210068();
s32 guMtxCatF();
s32 guMtxF2L();
s32 guRotateF(s32 *, f32, s32, s32, f32); /* extern */
s32 guTranslateF(s32 *, f32, f32, s32); /* extern */
extern char D_80259D04[];
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern s32 poolBEntryCount;
extern f64 D_802706D0;
extern s32 D_802A8460;
extern s32 D_802A8D7C;
extern s32 D_802B43A8;
extern u16 *D_802B4874;
extern void *D_802BA2D8;
extern s32 D_802BA504;
extern s32 D_802C0E00;
extern s32 D_802CA25C;
extern s32 gMatrixPool;

void func_80210804(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u16 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12) {
    s32 sp18;
    s32 sp58;
    void **sp9C;
    s32 spA4;
    f64 var_ft0;
    s16 temp_a0;
    s16 temp_a0_2;
    s32 var_v0;
    u32 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_v0_5;
    u32 var_a3;
    u32 var_v1;
    void *temp_a0_5;
    void *temp_a2;
    void *temp_t8;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;

    sp9C = arg0;
    spA4 = arg2;
    if (D_8025F5CC < poolBEntryCount) {
        D_802BA2D8 = *arg0;
        if (D_802CA25C & 0x2E) {
            func_80210068(&D_802BA2D8);
        }
        var_ft0 = (f64) arg11;
        if (arg11 < 0) {
            var_ft0 += D_802706D0;
        }
        guRotateF(&sp58, (f32) var_ft0 * 0.005493164f, 0, 0, 1.0f);
        guTranslateF(&sp18, (f32) arg5, (f32) arg6, 0);
        guMtxCatF(&sp58, &sp18, &sp18);
        guMtxF2L(&sp18, D_802A8460 + (D_8025F5CC << 6));
        temp_v1 = D_802BA2D8;
        temp_v0 = D_802B43A8 + (D_802C0E00 * 0x10);
        D_802BA2D8 = temp_v1 + 8;
        D_802BA2D8 = temp_v1 + 0x10;
        D_802BA2D8 = temp_v1 + 0x18;
        D_802BA2D8 = temp_v1 + 0x20;
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE7000000;
        D_802BA2D8 = temp_v1 + 0x28;
        D_802BA2D8 = temp_v1 + 0x30;
        D_802BA2D8 = temp_v1 + 0x38;
        D_802BA2D8 = temp_v1 + 0x40;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xDA380007;
        M2C_FIELD(temp_v1, s32 *, 4) = (s32) (gMatrixPool + 0x940);
        M2C_FIELD(temp_v1, s32 *, 8) = 0xDA380003;
        M2C_FIELD(temp_v1, s32 *, 0xC) = (s32) (D_802A8460 + (D_8025F5CC << 6));
        M2C_FIELD(temp_v1, s32 *, 0x10) = 0xD9FEF9FE;
        M2C_FIELD(temp_v1, s32 *, 0x14) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x20) = 0xE3000A01;
        M2C_FIELD(temp_v1, s32 *, 0x24) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x28) = 0xE200001C;
        M2C_FIELD(temp_v1, s32 *, 0x2C) = 0x504240;
        M2C_FIELD(temp_v1, s32 *, 0x30) = 0xFC121824;
        M2C_FIELD(temp_v1, s32 *, 0x34) = 0xFF33FFFF;
        M2C_FIELD(temp_v1, s32 *, 0x38) = 0xE3001201;
        M2C_FIELD(temp_v1, s32 *, 0x3C) = 0x3000;
        temp_a0 = arg3 << 6;
        D_8025F5CC += 1;
        M2C_FIELD(temp_v0, u16 *, 0) = arg7;
        M2C_FIELD(temp_v0, s16 *, 2) = (s16) arg8;
        M2C_FIELD(temp_v0, s16 *, 4) = -5;
        M2C_FIELD(temp_v0, s16 *, 8) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
        M2C_FIELD(temp_v0, s16 *, 6) = 0;
        M2C_FIELD(temp_v0, u8 *, 0xE) = 0xFF;
        M2C_FIELD(temp_v0, u8 *, 0xD) = 0xFF;
        M2C_FIELD(temp_v0, u8 *, 0xC) = 0xFF;
        M2C_FIELD(temp_v0, s8 *, 0xF) = (s8) arg12;
        temp_v0_2 = temp_v0 + 0x10;
        M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) arg9;
        M2C_FIELD(temp_v0_2, s16 *, 2) = (s16) arg8;
        M2C_FIELD(temp_v0_2, s16 *, 4) = -5;
        M2C_FIELD(temp_v0_2, s16 *, 8) = temp_a0;
        M2C_FIELD(temp_v0_2, s16 *, 0xA) = 0;
        M2C_FIELD(temp_v0_2, s16 *, 6) = 0;
        M2C_FIELD(temp_v0_2, u8 *, 0xE) = 0xFF;
        M2C_FIELD(temp_v0_2, u8 *, 0xD) = 0xFF;
        M2C_FIELD(temp_v0_2, u8 *, 0xC) = 0xFF;
        M2C_FIELD(temp_v0_2, s8 *, 0xF) = (s8) arg12;
        temp_v0_3 = temp_v0_2 + 0x10;
        M2C_FIELD(temp_v0_3, s16 *, 8) = temp_a0;
        temp_a0_2 = (arg4 << 6) - 0x40;
        M2C_FIELD(temp_v0_2, s16 *, 0x10) = (s16) arg9;
        M2C_FIELD(temp_v0_3, s16 *, 2) = (s16) arg10;
        M2C_FIELD(temp_v0_3, s16 *, 4) = -5;
        M2C_FIELD(temp_v0_3, s16 *, 0xA) = temp_a0_2;
        M2C_FIELD(temp_v0_3, s16 *, 6) = 0;
        M2C_FIELD(temp_v0_3, u8 *, 0xE) = 0xFF;
        M2C_FIELD(temp_v0_3, u8 *, 0xD) = 0xFF;
        M2C_FIELD(temp_v0_3, u8 *, 0xC) = 0xFF;
        M2C_FIELD(temp_v0_3, s8 *, 0xF) = (s8) arg12;
        temp_v0_4 = temp_v0_3 + 0x10;
        M2C_FIELD(temp_v0_3, u16 *, 0x10) = arg7;
        M2C_FIELD(temp_v0_4, s16 *, 2) = (s16) arg10;
        M2C_FIELD(temp_v0_4, s16 *, 4) = -5;
        M2C_FIELD(temp_v0_4, s16 *, 8) = 0;
        M2C_FIELD(temp_v0_4, s16 *, 0xA) = temp_a0_2;
        M2C_FIELD(temp_v0_4, s16 *, 6) = 0;
        M2C_FIELD(temp_v0_4, u8 *, 0xE) = 0xFF;
        M2C_FIELD(temp_v0_4, u8 *, 0xD) = 0xFF;
        M2C_FIELD(temp_v0_4, u8 *, 0xC) = 0xFF;
        M2C_FIELD(temp_v0_4, s8 *, 0xF) = (s8) arg12;
        temp_a2 = D_802BA2D8;
        D_802BA2D8 = temp_a2 + 8;
        M2C_FIELD(temp_a2, s32 *, 0) = 0xFD500000;
        D_802BA2D8 = temp_a2 + 0x10;
        M2C_FIELD(temp_a2, s32 *, 4) = arg1;
        M2C_FIELD(temp_a2, s32 *, 8) = 0xF5500000;
        D_802BA2D8 = temp_a2 + 0x18;
        M2C_FIELD(temp_a2, s32 *, 0x10) = 0xE6000000;
        D_802BA2D8 = temp_a2 + 0x20;
        M2C_FIELD(temp_a2, s32 *, 0x18) = 0xF3000000;
        M2C_FIELD(temp_a2, s32 *, 0x14) = 0;
        temp_v0_5 = (arg3 + 7) & ~7;
        M2C_FIELD(temp_a2, s32 *, 0xC) = (s32) (((*(D_80259D04 + arg4) & 0xF) << 0xE) | (((*(D_80259D04 + arg3) & 0xF) * 0x10) | 0x07040100));
        temp_a0_3 = temp_v0_5 >> 4;
        var_a3 = 0x800;
        if (temp_a0_3 != 0) {
            var_a3 = temp_a0_3 + 0x7FF;
        }
        var_v1 = ((u32) (temp_v0_5 * arg4) >> 2) - 1;
        if (var_v1 >= 0x800U) {
            var_v1 = 0x7FF;
        }
        if (temp_a0_3 != 0) {
            var_v0 = (var_a3 / temp_a0_3) & 0xFFF;
        } else {
            var_v0 = var_a3 & 0xFFF;
        }
        M2C_FIELD(temp_a2, s32 *, 0x1C) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000 | var_v0);
        temp_t8 = D_802BA2D8;
        D_802BA2D8 = temp_t8 + 8;
        D_802BA2D8 = temp_t8 + 0x10;
        temp_a0_4 = (arg3 + 7) & ~7;
        M2C_FIELD(temp_t8, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_t8, s32 *, 4) = 0;
        M2C_FIELD(temp_t8, s32 *, 8) = (s32) (((((u32) ((temp_a0_4 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000);
        D_802BA2D8 = temp_t8 + 0x18;
        M2C_FIELD(temp_t8, s32 *, 0x10) = 0xF2000000;
        D_802BA2D8 = temp_t8 + 0x20;
        M2C_FIELD(temp_t8, s32 *, 0x14) = (s32) (((((temp_a0_4 - 1) * 4) & 0xFFF) << 0xC) | (((arg4 - 1) * 4) & 0xFFF));
        M2C_FIELD(temp_t8, s32 *, 0x18) = 0xFD100000;
        D_802BA2D8 = temp_t8 + 0x28;
        M2C_FIELD(temp_t8, s32 *, 0x1C) = spA4;
        M2C_FIELD(temp_t8, s32 *, 0x20) = 0xE8000000;
        D_802BA2D8 = temp_t8 + 0x30;
        M2C_FIELD(temp_t8, s32 *, 0x2C) = 0x07000000;
        D_802BA2D8 = temp_t8 + 0x38;
        M2C_FIELD(temp_t8, s32 *, 0x30) = 0xE6000000;
        D_802BA2D8 = temp_t8 + 0x40;
        M2C_FIELD(temp_t8, s32 *, 0x38) = 0xF0000000;
        D_802BA2D8 = temp_t8 + 0x48;
        D_802BA2D8 = temp_t8 + 0x50;
        M2C_FIELD(temp_t8, s32 *, 0x24) = 0;
        M2C_FIELD(temp_t8, s32 *, 0x28) = 0xF5000100;
        M2C_FIELD(temp_t8, s32 *, 0x34) = 0;
        M2C_FIELD(temp_t8, s32 *, 0x3C) = 0x073FC000;
        M2C_FIELD(temp_t8, s32 *, 0x40) = 0xE7000000;
        M2C_FIELD(temp_t8, s32 *, 0x44) = 0;
        M2C_FIELD(temp_t8, s32 *, 0x48) = 0x01004008;
        M2C_FIELD(temp_t8, s32 *, 0xC) = (s32) (((*(D_80259D04 + arg4) & 0xF) << 0xE) | (((*(D_80259D04 + arg3) & 0xF) * 0x10) | 0x40100));
        M2C_FIELD(temp_t8, s32 *, 0x4C) = (s32) (D_802B43A8 + (D_802C0E00 * 0x10));
        D_802BA2D8 = temp_t8 + 0x58;
        D_802BA2D8 = temp_t8 + 0x60;
        D_802BA2D8 = temp_t8 + 0x68;
        D_802BA2D8 = temp_t8 + 0x70;
        M2C_FIELD(temp_t8, s32 *, 0x68) = 0xDB0E0000;
        D_802C0E00 += 4;
        M2C_FIELD(temp_t8, s32 *, 0x50) = 0x06000204;
        M2C_FIELD(temp_t8, s32 *, 0x54) = 0x40600;
        M2C_FIELD(temp_t8, s32 *, 0x58) = 0xDA380007;
        M2C_FIELD(temp_t8, s32 *, 0x60) = 0xDA380005;
        M2C_FIELD(temp_t8, s32 *, 0x5C) = (s32) D_802BA504;
        M2C_FIELD(temp_t8, s32 *, 0x64) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x980));
        D_802BA2D8 = temp_t8 + 0x78;
        M2C_FIELD(temp_t8, s32 *, 0x70) = 0xD9FFFFFF;
        M2C_FIELD(temp_t8, s32 *, 0x74) = 0x200205;
        D_802BA2D8 = temp_t8 + 0x80;
        M2C_FIELD(temp_t8, s32 *, 0x78) = 0xE7000000;
        M2C_FIELD(temp_t8, s32 *, 0x7C) = 0;
        M2C_FIELD(temp_t8, s32 *, 0x6C) = (s32) *D_802B4874;
        if (D_802A8D7C != 0) {
            D_802BA2D8 = temp_t8 + 0x88;
            M2C_FIELD(temp_t8, s32 *, 0x80) = 0xE3000A01;
            M2C_FIELD(temp_t8, s32 *, 0x84) = 0;
        } else {
            M2C_FIELD(temp_t8, s32 *, 0x80) = 0xE3000A01;
            D_802BA2D8 = temp_t8 + 0x88;
            M2C_FIELD(temp_t8, s32 *, 0x84) = 0x100000;
        }
        temp_v1_2 = D_802BA2D8;
        D_802BA2D8 = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE200001C;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0x552230;
        M2C_FIELD(temp_v1_2, s32 *, 8) = 0xFC127E24;
        M2C_FIELD(temp_v1_2, s32 *, 0xC) = -0x604;
        temp_a0_5 = temp_v1_2 + 0x10;
        D_802BA2D8 = temp_a0_5;
        *sp9C = temp_a0_5;
        D_802CA25C = 0;
    }
}
