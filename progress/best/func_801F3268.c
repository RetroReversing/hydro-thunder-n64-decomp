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

void func_801F3268(void *arg0, s32 arg1) {
    u32 temp_a1;
    void *temp_v1;
    void *temp_v1_2;
    void *var_a0;

    var_a0 = arg0;
    if ((var_a0 != NULL) && (arg1 != 0) && (arg1 != 0)) {
        temp_a1 = (arg1 * 0x14) + var_a0;
        __repair_rows: {
            if (!(M2C_FIELD(var_a0, s32 *, 0) & 2)) {
                temp_v1 = M2C_FIELD(var_a0, M2C_UNK **, 0xC);
                if ((temp_v1 != NULL) && (M2C_FIELD(temp_v1, M2C_UNK **, 0x10) == NULL)) {
                    M2C_FIELD(temp_v1, M2C_UNK **, 0x10) = var_a0;
                }
            }
            if (!(M2C_FIELD(var_a0, s32 *, 0) & 1)) {
                temp_v1_2 = M2C_FIELD(var_a0, M2C_UNK **, 0x10);
                if ((temp_v1_2 != NULL) && (M2C_FIELD(temp_v1_2, M2C_UNK **, 0xC) == NULL)) {
                    M2C_FIELD(temp_v1_2, M2C_UNK **, 0xC) = var_a0;
                }
            }
            var_a0 += 0x14;
        }
if ((u32) var_a0 < temp_a1) goto __repair_rows;
    }
}
