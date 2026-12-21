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

M2C_UNK drawPartByIndex(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_80259CF4;
extern s32 D_80259CF8;
extern s32 D_80259CFC;
extern s32 D_80259D00;
extern s32 D_8025DEE0;

void func_80200EA0(void *arg0) {
    volatile u64 scratch[5];
    s32 var_v0;

    if (*M2C_FIELD(arg0, u16 **, 0x10) & (0x10 << D_8025DEE0)) {
        D_80259CFC = 0xFF;
        D_80259CF8 = 0xFF;
        D_80259CF4 = 0xFF;
        var_v0 = 0x40;
    } else {
        var_v0 = 0xFF;
        D_80259CFC = 0xFF;
        D_80259CF8 = 0xFF;
        D_80259CF4 = 0xFF;
    }
    D_80259D00 = var_v0;
    drawPartByIndex(M2C_FIELD(arg0, s32 *, 0xC), 0xF, 1);
}
