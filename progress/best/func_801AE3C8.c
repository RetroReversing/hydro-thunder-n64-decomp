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

void drawPartByIndex(s32, s32, s32); /* matched callee */
M2C_UNK func_801B24A0(s32, void *, s32);            /* extern */

void func_801AE3C8(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    u32 var_s1;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_s2;
    void *var_s0;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_a1 = M2C_FIELD(temp_s2, M2C_UNK **, 0x24);
    if (temp_a1 == NULL) {
        drawPartByIndex(M2C_FIELD(arg0, s32 *, 0xC), 0xF, 1);
    } else {
        func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_a1, M2C_FIELD(temp_a1, s32 *, 0x10));
    }
    temp_a0 = M2C_FIELD(temp_s2, s32 *, 0x28);
    if (temp_a0 != 0) {
        temp_a1_2 = M2C_FIELD(temp_s2, M2C_UNK **, 0x2C);
        if (temp_a1_2 == NULL) {
            drawPartByIndex(temp_a0, 0xF, 1);
        } else {
            func_801B24A0(temp_a0, temp_a1_2, M2C_FIELD(temp_a1_2, s32 *, 0x10));
        }
    }
    var_s1 = 0;
    if (M2C_FIELD(temp_s2, u32 *, 0x30) != 0) {
        var_s0 = temp_s2;
        __repair_rows: {
            temp_a0_2 = M2C_FIELD(var_s0, s32 *, 0x34);
            if (temp_a0_2 != 0) {
                temp_a1_3 = M2C_FIELD(var_s0, M2C_UNK **, 0x48);
                if (temp_a1_3 == NULL) {
                    drawPartByIndex(temp_a0_2, 0xF, 1);
                } else {
                    func_801B24A0(temp_a0_2, temp_a1_3, M2C_FIELD(temp_a1_3, s32 *, 0x10));
                }
            }
            var_s1 += 1;
            var_s0 += 4;
        }
if (var_s1 < (u32) M2C_FIELD(temp_s2, u32 *, 0x30)) goto __repair_rows;
    }
}
