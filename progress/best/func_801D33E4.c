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

M2C_UNK func_801F5D9C();    /* extern */
M2C_UNK func_802009F0(void *, s32);                 /* extern */

void func_801D33E4(void *arg0, void *arg1) {
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u8 temp_a0;
    u8 temp_v1;
    u8 temp_v1_2;

    if (M2C_FIELD(arg1, f32 *, 0x1C) > 0.0f) {
        temp_v1 = M2C_FIELD(arg0, u8 *, 8);
        if (temp_v1 != 3) {
            if (temp_v1 != 1) {
                if (((s32) temp_v1 < 2) && (temp_v1 == 0)) {
                    M2C_FIELD(arg0, u8 *, 8) = 1U;
                    M2C_FIELD(arg0, u16 *, 0xA) = 0U;
                    M2C_FIELD(arg0, s8 *, 0xA1) = 0;
                    func_801F5D9C(arg1 + 0xE4, 1);
                    M2C_FIELD(arg0, u8 *, 9) = 1U;
                }
            } else {
                temp_a0 = M2C_FIELD(arg0, u8 *, 9);
                M2C_FIELD(arg0, s8 *, 0xA1) = 2;
                if (temp_a0 != temp_v1) { if (temp_a0 == 2) {
                    
                    temp_v0 = M2C_FIELD(arg0, u16 *, 0xA) + 1;
                    M2C_FIELD(arg0, u16 *, 0xA) = temp_v0;
                    if ((u32) (temp_v0 & 0xFFFF) >= (u16) M2C_FIELD(arg0, u16 *, 0x36)) {
                        M2C_FIELD(arg0, u8 *, 9) = 3U;
                        M2C_FIELD(arg0, u16 *, 0xA) = 0U;
                        M2C_FIELD(arg0, u8 *, 8) = 2U;
                        func_802009F0(arg1 + 0x18, M2C_FIELD(arg1, s32 *, 0) & 2);
                        func_801F5D9C(arg1 + 0xE4, 2);
                    } } } else {
                    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xA) + 1;
                    M2C_FIELD(arg0, u16 *, 0xA) = temp_v0_2;
                    if ((u32) (temp_v0_2 & 0xFFFF) >= (u16) M2C_FIELD(arg0, u16 *, 0x34)) {
                        M2C_FIELD(arg0, u8 *, 9) = 2U;
                        M2C_FIELD(arg0, u16 *, 0xA) = 0U;
                    }
                }
            }
        } else {
            goto block_14;
        }
    } else {
block_14:
        if ((s32) M2C_FIELD(arg0, u8 *, 8) != 2) {
            if ((s32) M2C_FIELD(arg0, u8 *, 8) >= 3) {
                if ((s32) M2C_FIELD(arg0, u8 *, 8) != 3) {
                    return;
                }
                temp_v1_2 = M2C_FIELD(arg0, u8 *, 9);
                switch (temp_v1_2) {
                    case 1:
                        temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xA) - 1;
                        M2C_FIELD(arg0, u16 *, 0xA) = temp_v0_4;
                        if (!(temp_v0_4 & 0xFFFF)) {
                            M2C_FIELD(arg0, u8 *, 9) = 0U;
                            M2C_FIELD(arg0, u16 *, 0xA) = 0U;
                            M2C_FIELD(arg0, u8 *, 8) = 0U;
                            func_801F5D9C(arg1 + 0xE4, 0);
                        }
                        break;
                    case 2:
                        temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xA) - 1;
                        M2C_FIELD(arg0, u16 *, 0xA) = temp_v0_3;
                        if (!(temp_v0_3 & 0xFFFF)) {
                            M2C_FIELD(arg0, u8 *, 9) = 1U;
                            M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0x34) - 1);
                        }
                        break;
                }
            }
        } else {
            M2C_FIELD(arg0, u8 *, 8) = 3U;
            M2C_FIELD(arg0, u8 *, 9) = 2U;
            M2C_FIELD(arg0, s8 *, 0xA1) = 3;
            M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0x36) - 1);
            func_801F5D9C(arg1 + 0xE4, 3, 3);
        }
    }
}
