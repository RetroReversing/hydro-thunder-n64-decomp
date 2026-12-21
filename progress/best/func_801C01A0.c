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

extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern void *D_802769B4;

struct __rows_D_802769B4_8 { char pad[0x10]; struct { f32 m0; char p4[0x4]; } e[1]; };
s32 func_801C01A0(s32 arg0, f32 *arg1) {
    s32 var_v0;
    u32 temp_a0;

    temp_a0 = arg0 & 0xBFFFFFFF;
    if (slotSystemEnabled != 0) {
        if ((slotUpdateFlagA != 0) || (var_v0 = 0, (slotUpdateFlagB != 0))) {
            if (temp_a0 >= (u32) M2C_FIELD(D_802769B4, u32 *, 8)) {
                goto block_4;
            }
            var_v0 = 1;
            *arg1 = (((struct __rows_D_802769B4_8 *)D_802769B4)->e[temp_a0].m0);
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    }
block_4:
    return 0;
}
