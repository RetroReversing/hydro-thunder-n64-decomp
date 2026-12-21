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

void func_801F2F24(void *, s32, s32, s32, f32, f32); /* matched callee */
M2C_UNK initObjectList(void *, M2C_UNK);             /* extern */
M2C_UNK appendToPool(M2C_UNK *, void *);           /* extern */
void *func_801E95CC(s32 *);                         /* extern */
s32 loadNamedModel(s32);                             /* extern */
extern s32 D_8027DFFC;
extern M2C_UNK D_8027E000;

void *func_801F1A08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6, s32 arg8) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs3;
    s32 temp_v0;
    void *temp_a0;
    void *temp_v0_2;
    void *var_v0;

    if (D_8027DFFC != 0) {
        temp_v0 = loadNamedModel(arg4);
        var_v0 = NULL;
        if (temp_v0 != 0) {
            temp_v0_2 = func_801E95CC(&D_8027DFFC - 0xC);
            if (temp_v0_2 == NULL) {
                goto block_3;
            }
            appendToPool(&D_8027E000, temp_v0_2);
            M2C_FIELD(temp_v0_2, s32 *, 0) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 4) = arg3;
            M2C_FIELD(temp_v0_2, s32 *, 8) = arg2;
            M2C_FIELD(temp_v0_2, s32 *, 0xB4) = temp_v0;
            M2C_FIELD(temp_v0_2, s32 *, 0xB8) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0xBC) = arg0;
            M2C_FIELD(temp_v0_2, s32 *, 0xC0) = arg1;
            initObjectList(temp_v0_2 + 0xC8, 0x20);
            temp_fs0 = arg5 * 0.5f;
            temp_a0 = temp_v0_2 + 0xC;
            temp_fs3 = arg6 * 0.5f;
            if (arg8 != 0) {
                temp_fs1 = -temp_fs3;
                func_801F2F24(temp_a0, M2C_BITWISE(s32, temp_fs0), M2C_BITWISE(s32, temp_fs1), 0, 0.0f, 0.0f);
                temp_fs0_2 = -temp_fs0;
                func_801F2F24(temp_v0_2 + 0x20, M2C_BITWISE(s32, temp_fs0), M2C_BITWISE(s32, temp_fs3), 0, 0.0f, 0.0f);
                func_801F2F24(temp_v0_2 + 0x34, M2C_BITWISE(s32, temp_fs0_2), M2C_BITWISE(s32, temp_fs1), 0, 0.0f, 0.0f);
                func_801F2F24(temp_v0_2 + 0x48, M2C_BITWISE(s32, temp_fs0_2), M2C_BITWISE(s32, temp_fs3), 0, 0.0f, 0.0f);
            } else {
                func_801F2F24(temp_a0, M2C_BITWISE(s32, temp_fs0), 0, 0, 0.0f, 0.0f);
                temp_fs0_3 = -temp_fs0;
                func_801F2F24(temp_v0_2 + 0x20, M2C_BITWISE(s32, temp_fs0), M2C_BITWISE(s32, arg6), 0, 0.0f, 0.0f);
                func_801F2F24(temp_v0_2 + 0x34, M2C_BITWISE(s32, temp_fs0_3), 0, 0, 0.0f, 0.0f);
                func_801F2F24(temp_v0_2 + 0x48, M2C_BITWISE(s32, temp_fs0_3), M2C_BITWISE(s32, arg6), 0, 0.0f, 0.0f);
            }
            var_v0 = temp_v0_2;
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    }
block_3:
    return NULL;
}
