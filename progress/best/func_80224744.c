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

M2C_UNK selectEffectTrack(u16, M2C_UNK);                /* extern */
extern s8 gTrackLoadFailed;
extern s8 D_802888F1;
extern s16 D_802888F2;
extern u16 D_802888F4;
extern u16 D_802888F8;
extern u16 D_802888FA;

void func_80224744(void) {
    M2C_UNK var_a1;
    s16 var_v0;
    u16 temp_v0;
    u32 temp_a0;

    if ((gTrackLoadFailed != 0) && (D_802888F2 != -1)) {
        if (D_802888F8 != 0x11) {
            if (((s32) D_802888F8 < 0x12) && (D_802888F8 == 0x10)) {
                temp_v0 = D_802888F4 + 1;
                D_802888F4 = temp_v0;
                temp_a0 = temp_v0 & 0xFFFF;
                if ((temp_v0 & 3) == 3) {
                    D_802888F1 = D_802888F1 == 0;
                }
                var_a1 = 1;
                if (((temp_a0 == 0x7D) | (temp_a0 == 0x177)) != 0) {
                    var_v0 = 2;
                    goto block_13;
                }
                if (temp_a0 == 0xFA) {
                    var_a1 = 0;
                    var_v0 = 1;
                    goto block_13;
                }
                if (temp_a0 == 0x1F4) {
                    var_a1 = 2;
                    var_v0 = 3;
block_13:
                    D_802888F2 = var_v0;
                    selectEffectTrack(D_802888FA, var_a1);
                    return;
                }
                if (temp_a0 >= 0x271U) {
                    D_802888F2 = -1;
                }
            }
        } else {
            D_802888F4 += 1;
        }
    }
}
