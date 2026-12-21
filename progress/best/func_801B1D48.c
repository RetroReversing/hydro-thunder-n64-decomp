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

void * func_801EEA04(void *, void *); /* matched callee */
void *allocObject(M2C_UNK);                       /* extern */
extern M2C_UNK func_801B1E2C;

void func_801B1D48(s32 arg0, void *arg1, u32 arg2, s32 arg3) {
  u32 guard_value;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = allocObject(0x30);
    if (temp_v0 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0xA8) = &func_801B1E2C;
        M2C_FIELD(arg1, M2C_UNK **, 0x10) = temp_v0;
        if (arg2 != 2) {
            guard_value = (arg2 < 3U);
            var_v0 = 0x888;
            if (guard_value) {
                if (arg2 != 1) {

                } else {
                    goto block_10;
                }
            } else if (arg2 != 3) {
                var_v0 = 0x6D;
                if (arg2 != 4) {

                } else {
                    goto block_10;
                }
            } else {
                var_v0 = 0xDA;
                goto block_10;
            }
        } else {
            var_v0 = 0x1B4;
block_10:
            M2C_FIELD(temp_v0, s32 *, 4) = var_v0;
        }
        M2C_FIELD(temp_v0, s32 *, 8) = arg0;
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) (arg3 * M2C_FIELD(temp_v0, s32 *, 4));
        func_801EEA04(temp_v0 + 0xC, arg1 + 0x30);
    }
}
