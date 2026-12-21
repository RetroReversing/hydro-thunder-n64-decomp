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

s32 *allocObject(s32);                            /* extern */
M2C_UNK func_80214320(void *);                      /* extern */
extern s32 gSineIndex;

void func_8021FEF4(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 *temp_v0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 8) = arg1;
        M2C_FIELD(arg0, s32 **, 0x10) = arg2;
        M2C_FIELD(arg0, s32 *, 0) = arg3;
        M2C_FIELD(arg0, s32 *, 0xC) = arg4;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (gSineIndex - 1);
        func_80214320(arg0 + 0x1C);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        func_80214320(arg0 + 0x34);
        func_80214320(arg0 + 0x40);
        temp_v0 = allocObject(8);
        M2C_FIELD(arg0, s32 **, 0x14) = temp_v0;
        *temp_v0 = *M2C_FIELD(arg0, s32 **, 0x10);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x14), s32 **, 4) = allocObject(*M2C_FIELD(arg0, s32 **, 0x10) * 0x10);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (gSineIndex - 1);
    }
}
