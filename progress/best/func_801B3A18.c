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

void *allocObject(M2C_UNK);                       /* extern */
extern M2C_UNK func_801B5A30;
extern M2C_UNK drawYawRotatedPart;

s32 func_801B3A18(void *arg0, s16 arg1) {
    s16 var_v0;
    s32 temp_v1 ;
    void *temp_v0;

    temp_v0 = allocObject(8);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0xA);
        if (temp_v1 != 0x15) {
            if ((s32) temp_v1 < 0x16) {
                var_v0 = 0x17;
                if (temp_v1 != 0x14) {
                    return 2;
                }
                goto block_10;
            }
            if (temp_v1 != 0x16) {
                var_v0 = 0x1A;
                if (temp_v1 != 0x17) {
                    return 2;
                }
                goto block_10;
            }
            var_v0 = 0x19;
            goto block_10;
        }
        var_v0 = 0x18;
block_10:
        M2C_FIELD(temp_v0, s16 *, 0) = var_v0;
        M2C_FIELD(temp_v0, s16 *, 2) = arg1;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &func_801B5A30;
        M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &drawYawRotatedPart;
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_v0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) & ~0x20) | 2);
        return 0;
    }
    return 2;
}
