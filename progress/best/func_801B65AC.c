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

s32 func_801EF820(s32, M2C_UNK *);                  /* extern */
s32 loadNamedModel(M2C_UNK *);                       /* extern */
s32 *allocObject(M2C_UNK);                        /* extern */
M2C_UNK copyVec3(void *, M2C_UNK *);           /* extern */
extern M2C_UNK D_80268820;
extern M2C_UNK func_801B6FA8;
extern M2C_UNK func_801B70E8;

s32 func_801B65AC(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    s8 sp1A;
    M2C_UNK *var_s3;
    s32 *temp_v0;
    s32 *var_s1;
    s32 *var_s1_2;
    s32 temp_s6;
    s32 temp_v0_2;
    s32 var_s2;
    s32 var_v0;
    s32 temp_v0_3;
    u16 temp_v0_4;
    u32 var_s0;
    u32 var_s0_2;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_v0 = allocObject(0x64);
        if ((temp_v0 != NULL) && (func_801EF820(M2C_FIELD(arg0, s32 *, 0xC), &sp10) != 0)) {
            var_s0 = 0;
            var_s1 = temp_v0;
loop_4:
            sp1A = var_s0 + 0x41;
            temp_v0_2 = loadNamedModel(&sp10);
            *var_s1 = temp_v0_2;
            if (temp_v0_2 != 0) {
                var_s0 += 1;
                var_s1 += 4;
                if (var_s0 >= 0xDU) {
                    temp_s6 = arg1 * 2;
                    var_s0_2 = 0;
                    var_s1_2 = temp_v0;
                    var_s3 = &D_80268820;
                    var_s2 = 0x34;
                    __repair_rows: {
                        copyVec3(temp_v0 + var_s2, var_s3);
                        temp_v0_3 = var_s0_2 + 2;
                        M2C_FIELD(var_s1_2, u16 *, 0x58) = temp_v0_3;
                        var_v0 = temp_s6 + var_s0_2;
                        if ((u32) (temp_v0_3 & 0xFFFF) >= 0xDU) {
                            do {
                                temp_v0_4 = M2C_FIELD(var_s1_2, u16 *, 0x58) - 0xD;
                                M2C_FIELD(var_s1_2, u16 *, 0x58) = temp_v0_4;
                                var_v0 = temp_s6 + var_s0_2;
                            } while ((u32) (temp_v0_4 & 0xFFFF) >= 0xDU);
                        }
                        M2C_FIELD(var_s1_2, s16 *, 0x5E) = (s16) (var_v0 * 0xD80);
                        var_s1_2 += 2;
                        var_s3 += 0xC;
                        var_s0_2 += 1;
                        var_s2 += 0xC;
                    }
if (var_s0_2 < 3U) goto __repair_rows;
                    M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &func_801B6FA8;
                    M2C_FIELD(arg0, s32 **, 0x10) = temp_v0;
                    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &func_801B70E8;
                } else {
                    goto loop_4;
                }
            }
        }
    }
    return 0;
}
