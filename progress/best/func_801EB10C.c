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

extern M2C_UNK gCycleSlots;
extern void *gCycleCurrent;
extern s32 D_802B4878;

u32 func_801EB10C(u32 arg0) {
    s32 temp_a0;
    s32 var_a0;
    void *temp_v0;

    temp_v0 = *((M2C_UNK *)((s8 *)&gCycleSlots + ((arg0 & 0xF) * 4)));
    gCycleCurrent = temp_v0;
    if (temp_v0 != NULL) {
        temp_a0 = M2C_FIELD(temp_v0, s32 *, 8);
        D_802B4878 = temp_a0;
        var_a0 = ((arg0 >> 1) & 0x7F7F7F00) + *(s32 *)(((arg0 >> 1) & 0x38) + temp_a0);
        if (var_a0 & 0x80808000) {
            if (var_a0 < 0) {
                var_a0 |= 0xFF000000;
            }
            if (var_a0 & 0x800000) {
                var_a0 |= 0xFF0000;
            }
            if (var_a0 & 0x8000) {
                var_a0 |= 0xFF00;
            }
        }
        return (var_a0 * 2) & 0xFEFEFE00;
    }
    return arg0;
}
