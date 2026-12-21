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

s32 func_80207B84();
s32 func_80207C80();
s32 func_80207D7C();
s32 func_80207E30();
s32 func_80208018();
s32 func_80208200();
extern char D_8025EAE0[];
extern char sNamedEntryTable[];
extern u32 sNamedEntryTableEnd;
extern s32 gCycleDisabled;

void func_80208328(void) {
    s32 *var_s2;
    s32 temp_s0;
    s32 temp_v1;
    s32 var_v0;
    u32 temp_a1;
    u8 temp_a1_2;
    void *var_s1;

    if (gCycleDisabled == 0) {
        var_s2 = sNamedEntryTable;
        if ((u32) &sNamedEntryTable < (u32) sNamedEntryTableEnd) {
            var_s1 = sNamedEntryTable + 0x20;
            do {
                if (M2C_FIELD(var_s1, s32 *, -0x10) & 0x70000000) {
                    temp_a1 = M2C_FIELD(var_s1, u32 *, 0);
                    temp_s0 = M2C_FIELD(var_s1, s32 *, -8);
                    temp_v1 = M2C_FIELD(var_s1, s32 *, -0x10) & 0x70000000;
                    M2C_FIELD(var_s1, u32 *, 0) = (u32) (temp_a1 + 1);
                    if (temp_v1 != 0x40000000) {
                        if (temp_v1 <= 0x40000000) {
                            if (temp_v1 != 0x20000000) {
                                if (temp_v1 <= 0x20000000) {
                                    if (temp_v1 != 0x10000000) {

                                    } else {
                                        if ((temp_a1 == 0) || (temp_a1 == 4) || (temp_a1 == 8) || (temp_a1 == 0xC)) {
                                            func_80207C80(temp_s0, temp_a1);
                                        }
                                        var_v0 = (u32) M2C_FIELD(var_s1, u32 *, 0) < 0x10U;
                                        goto block_33;
                                    }
                                } else if (temp_v1 != 0x30000000) {

                                } else {
                                    func_80207D7C(temp_s0, 0x10);
                                }
                            } else {
                                if (temp_a1 == 0) {
                                    func_80207E30(temp_s0, temp_a1);
                                }
                                var_v0 = (u32) M2C_FIELD(var_s1, u32 *, 0) < 0xAU;
                                goto block_33;
                            }
                        } else if (temp_v1 != 0x60000000) {
                            if (temp_v1 <= 0x60000000) {
                                if (temp_v1 != 0x50000000) {

                                } else {
                                    func_80208018(temp_s0, temp_a1);
                                    func_80207C80(temp_s0);
                                }
                            } else if (temp_v1 != 0x70000000) {

                            } else {
                                func_80207B84(temp_s0, temp_a1);
                            }
                        } else {
                            temp_a1_2 = *(D_8025EAE0 + temp_a1);
                            if (temp_a1_2 != 0) {
                                func_80208200(temp_s0, temp_a1_2);
                            }
                            var_v0 = (u32) M2C_FIELD(var_s1, u32 *, 0) < 0x2AU;
block_33:
                            if (var_v0 == 0) {
                                M2C_FIELD(var_s1, u32 *, 0) = 0U;
                            }
                        }
                    } else {
                        func_80207D7C(temp_s0, 0x40);
                    }
                }
                var_s2 += 0x24;
                var_s1 += 0x24;
            } while ((u32) var_s2 < (u32) sNamedEntryTableEnd);
        }
    }
}
