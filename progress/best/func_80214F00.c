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

M2C_UNK addVec2(M2C_UNK *, s32, M2C_UNK *);   /* extern */
M2C_UNK vec2Sub(M2C_UNK *, void *, M2C_UNK *); /* extern */
M2C_UNK vec2Scale(M2C_UNK *, f32);          /* extern */
M2C_UNK vec2Normalize(M2C_UNK *);                   /* extern */
extern u32 cellCount;
extern void *cellTable;

void func_80214F00(void) {
    int named_sum;
    u8 sp10[0x8];
    u8 sp18[0x8];
    u8 sp20[0x28];
    M2C_UNK *var_s1_2;
    s32 temp_a2;
    s32 temp_s3;
    s32 var_s1;
    s32 var_s2;
    u32 var_a1;
    u32 var_a1_2;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s5;
    void *var_s6;

    var_s6 = cellTable;
    var_s5 = 0;
    if (cellCount != 0) {
        do {
            temp_s3 = M2C_FIELD(var_s6, s32 *, 0x9C);
            var_s0 = 0;
            var_a1 = 3;
            var_s1 = 0x60;
loop_3:
            temp_a2 = var_a1 * 8;
            vec2Sub(sp20 + temp_a2, temp_s3 + var_s1, temp_s3 + (named_sum = temp_a2 + 0x60));
            var_a1 = var_s0;
            var_s0 += 1;
            var_s1 += 8;
            if (var_s0 < 4U) {
                goto loop_3;
            }
            var_s0_2 = 0;
            var_a1_2 = 3;
            var_s2 = 0x60;
            var_s1_2 = sp20;
loop_5:
            vec2Sub(sp10, sp20 + (var_a1_2 * 8), var_s1_2);
            vec2Normalize(sp10);
            vec2Scale(sp10, 70.0f);
            addVec2(sp18, temp_s3 + var_s2, sp10);
            var_a1_2 = var_s0_2;
            var_s0_2 += 1;
            var_s2 += 8;
            var_s1_2 += 2;
            if (var_s0_2 < 4U) {
                goto loop_5;
            }
            var_s5 += 1;
            var_s6 += 0xA0;
        } while (var_s5 < (u32) cellCount);
    }
}
