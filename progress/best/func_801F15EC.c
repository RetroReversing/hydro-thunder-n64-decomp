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

M2C_UNK guMtxF2L(f32 *, s32, M2C_UNK, M2C_UNK);     /* extern */
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern s32 D_8027E09C;
extern s32 D_802A8460;
extern u16 D_802B4684;
extern void *gSubDlCursor;
extern s32 gMatrixPool;

void func_801F15EC(void) {
    f32 sp10[16];
    void *temp_a1;
    void *temp_v1;

    temp_v1 = gSubDlCursor;
    D_8027E09C = 0;
    gSubDlCursor = temp_v1 + 8;
    gSubDlCursor = temp_v1 + 0x10;
    gSubDlCursor = temp_v1 + 0x18;
    gSubDlCursor = temp_v1 + 0x20;
    gSubDlCursor = temp_v1 + 0x28;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE200001C;
    M2C_FIELD(temp_v1, s32 *, 4) = 0x504A50;
    M2C_FIELD(temp_v1, s32 *, 8) = 0xD9FFF9FF;
    M2C_FIELD(temp_v1, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0xD9FFFFFF;
    M2C_FIELD(temp_v1, s32 *, 0x14) = 0x200005;
    M2C_FIELD(temp_v1, s32 *, 0x18) = 0xD7000002;
    M2C_FIELD(temp_v1, s32 *, 0x1C) = 0x80008000;
    M2C_FIELD(temp_v1, s32 *, 0x20) = 0xFC309661;
    M2C_FIELD(temp_v1, s32 *, 0x24) = 0x552EFF7F;
    gSubDlCursor = temp_v1 + 0x30;
    M2C_FIELD(temp_v1, s32 *, 0x28) = 0xE3001001;
    M2C_FIELD(temp_v1, s32 *, 0x2C) = 0;
    sp10[10] = 1.0f;
    sp10[5] = 1.0f;
    sp10[0] = 1.0f;
    sp10[12] = D_8025F5F4;
    sp10[15] = 1.0f;
    sp10[11] = 0.0f;
    sp10[7] = 0.0f;
    sp10[3] = 0.0f;
    sp10[13] = -D_8025F5F8;
    sp10[14] = -D_8025F5FC;
    sp10[6] = 0.0f;
    sp10[2] = 0.0f;
    sp10[9] = 0.0f;
    sp10[1] = 0.0f;
    sp10[8] = 0.0f;
    sp10[4] = 0.0f;
    M2C_FIELD(temp_v1, s32 *, 0x38) = 0xDA380005;
    M2C_FIELD(temp_v1, s32 *, 0x30) = 0xDA380007;
    M2C_FIELD(temp_v1, s32 *, 0x40) = 0xDB0E0000;
    M2C_FIELD(temp_v1, s32 *, 0x34) = (s32) (gMatrixPool + 0x40);
    M2C_FIELD(temp_v1, s32 *, 0x3C) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x980));
    gSubDlCursor = temp_v1 + 0x38;
    gSubDlCursor = temp_v1 + 0x40;
    gSubDlCursor = temp_v1 + 0x48;
    M2C_FIELD(temp_v1, s32 *, 0x44) = (s32) D_802B4684;
    guMtxF2L(sp10, D_802A8460 + (D_8025F5CC << 6), 0xD9FFF9FF, 0x200005);
    temp_a1 = gSubDlCursor;
    gSubDlCursor = temp_a1 + 8;
    M2C_FIELD(temp_a1, s32 *, 0) = 0xDA380003;
    M2C_FIELD(temp_a1, s32 *, 4) = (s32) (D_802A8460 + (D_8025F5CC << 6));
    D_8025F5CC += 1;
}
