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

M2C_UNK func_801EA7B4(s32, f32, f32, f32, M2C_UNK, s32, f32, s32, s32, s32, s32); /* extern */
extern s32 gScreenWidth;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gScreenHeight;

void func_801EAC88(void *arg0, f32 arg1, f32 arg2, M2C_UNK arg3, s32 arg4, f32 arg5, s32 arg8, s32 arg9) {
    s32 temp_fa0;

    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) & 0x10)) {
        temp_fa0 = (s32) (M2C_FIELD(arg0, f32 *, 0x1C) * gHudScaleX);
        func_801EA7B4(temp_fa0, arg5, (f32) (s32) ((f32) ((s32) ((f32) temp_fa0 + (arg1 * gHudScaleX)) + ((s32) gScreenWidth >> 1)) + (M2C_FIELD(arg0, f32 *, 0x24) + 1.0f)), (f32) (s32) ((f32) (((s32) gScreenHeight >> 1) - (s32) ((f32) (s32) (M2C_FIELD(arg0, f32 *, 0x20) * gHudScaleY) + (arg2 * gHudScaleY))) + (M2C_FIELD(arg0, f32 *, 0x28) + 1.0f)), arg3, arg4, arg5, 0, 0, arg8, arg9);
    }
}
