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

extern M2C_UNK D_80268820;
extern M2C_UNK D_80268824;
extern M2C_UNK D_80268828;
extern s32 gOrbitSpeed;
extern M2C_UNK gSineTable;

void func_801B6FA8(void *arg0) {
    f32 temp_ft1;
    s32 temp_v1;
    s32 var_a2;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u32 var_a3;
    u32 var_v0;
    void *var_a0;
    void *var_a1;

    var_a3 = 0;
    var_a2 = 0;
    var_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_v1 = gOrbitSpeed * 0x375;
    var_a1 = var_a0;
    __repair_rows: {
        if (var_a3 & 1) {
          u32 var_v0_1;
            temp_v0 = M2C_FIELD(var_a0, u16 *, 0x5E) - temp_v1;
            M2C_FIELD(var_a0, u16 *, 0x5E) = temp_v0;
            var_v0_1 = temp_v0 >> 2;
          temp_ft1 = *(s32 *)((var_v0_1 & 0x3FFC) + &gSineTable);
        } else {
          u32 var_v0_2;
            temp_v0_2 = M2C_FIELD(var_a0, u16 *, 0x5E) + temp_v1;
            M2C_FIELD(var_a0, u16 *, 0x5E) = temp_v0_2;
            var_v0_2 = (u32) ((s32) (-(temp_v0_2 & 0xFFFF) + 0x4000) >> 2);
          temp_ft1 = *(s32 *)((var_v0_2 & 0x3FFC) + &gSineTable);
        }
        
        M2C_FIELD(var_a1, f32 *, 0x38) = (f32) ((temp_ft1 * 52.0f) + *(&D_80268824 + var_a2));
        M2C_FIELD(var_a1, f32 *, 0x3C) = (f32) ((temp_ft1 * 50.0f) + *(&D_80268828 + var_a2));
        M2C_FIELD(var_a1, f32 *, 0x34) = (f32) ((*((((u32) (M2C_FIELD(var_a0, u16 *, 0x5E) + 0x4000) >> 2) & 0x3FFC) + &gSineTable) * 50.0f) + *(&D_80268820 + var_a2));
        temp_v0_3 = M2C_FIELD(var_a0, u16 *, 0x58) + 1;
        M2C_FIELD(var_a0, u16 *, 0x58) = temp_v0_3;
        if ((u32) (temp_v0_3 & 0xFFFF) >= 0xDU) {
            M2C_FIELD(var_a0, u16 *, 0x58) = 0U;
        }
        var_a0 += 2;
        var_a1 += 0xC;
        var_a3 += 1;
        var_a2 += 0xC;
    }
if (var_a3 < 3U) goto __repair_rows;
}
