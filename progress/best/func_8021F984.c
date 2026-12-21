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

s32 initObjectList();
s32 vec2Sub();
s32 vec2Normalize();
s32 func_802141C0();
s32 func_80214F00();
s32 func_8021E52C();
extern s32 cellQueryStamp;
extern f32 *D_802A8740;
extern u32 cellCount;
extern f32 **cellTable;

void func_8021F984(void) {
    f32 **var_fp;
    f32 **var_s5;
    f32 *temp_v0;
    char *var_s0_2;
    char *var_s3;
    char *var_s4;
    char *var_s6;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s0_3;
    s32 var_s2;
    s32 var_s2_2;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s7;
    void *temp_a0;
    void *temp_v1;

    var_s6 = D_802A8740;
    var_fp = cellTable;
    var_s7 = 0;
    if (cellCount != 0) {
        var_s4 = var_s6 + 0xD4;
        var_s5 = var_fp + 0x9C;
        do {
            temp_v0 = *var_fp;
            temp_v1 = M2C_FIELD(var_s5, s32 **, -0x98);
            M2C_FIELD(var_s4, f32 *, -0x74) = (f32) (M2C_FIELD(temp_v0, f32 *, 0) + (M2C_FIELD(temp_v0, f32 *, 8) * M2C_FIELD(var_s5, f32 *, -0x7C)));
            M2C_FIELD(var_s4, f32 *, -0x70) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) + (M2C_FIELD(temp_v0, f32 *, 0xC) * M2C_FIELD(var_s5, f32 *, -0x7C)));
            M2C_FIELD(var_s4, f32 *, -0x5C) = (f32) (M2C_FIELD(temp_v0, f32 *, 0) + (M2C_FIELD(temp_v0, f32 *, 8) * M2C_FIELD(var_s5, f32 *, -0x78)));
            M2C_FIELD(var_s4, f32 *, -0x58) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) + (M2C_FIELD(temp_v0, f32 *, 0xC) * M2C_FIELD(var_s5, f32 *, -0x78)));
            M2C_FIELD(var_s4, f32 *, -0x6C) = (f32) (M2C_FIELD(temp_v1, f32 *, 0) + (M2C_FIELD(temp_v1, f32 *, 8) * M2C_FIELD(var_s5, f32 *, -0x74)));
            M2C_FIELD(var_s4, f32 *, -0x68) = (f32) (M2C_FIELD(temp_v1, f32 *, 4) + (M2C_FIELD(temp_v1, f32 *, 0xC) * M2C_FIELD(var_s5, f32 *, -0x74)));
            M2C_FIELD(var_s4, f32 *, -0x64) = (f32) (M2C_FIELD(temp_v1, f32 *, 0) + (M2C_FIELD(temp_v1, f32 *, 8) * M2C_FIELD(var_s5, f32 *, -0x70)));
            M2C_FIELD(var_s4, f32 *, -0x60) = (f32) (M2C_FIELD(temp_v1, f32 *, 4) + (M2C_FIELD(temp_v1, f32 *, 0xC) * M2C_FIELD(var_s5, f32 *, -0x70)));
            *(f32 *)var_s6 = M2C_FIELD(temp_v0, f32 *, 0) + (M2C_FIELD(temp_v0, f32 *, 8) * M2C_FIELD(var_s5, f32 *, -0x6C));
            M2C_FIELD(var_s4, f32 *, -0xD0) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) + (M2C_FIELD(temp_v0, f32 *, 0xC) * M2C_FIELD(var_s5, f32 *, -0x6C)));
            M2C_FIELD(var_s4, f32 *, -0xBC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0) + (M2C_FIELD(temp_v0, f32 *, 8) * M2C_FIELD(var_s5, f32 *, -0x68)));
            M2C_FIELD(var_s4, f32 *, -0xB8) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) + (M2C_FIELD(temp_v0, f32 *, 0xC) * M2C_FIELD(var_s5, f32 *, -0x68)));
            M2C_FIELD(var_s4, f32 *, -0xCC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0) + (M2C_FIELD(temp_v1, f32 *, 8) * M2C_FIELD(var_s5, f32 *, -0x64)));
            M2C_FIELD(var_s4, f32 *, -0xC8) = (f32) (M2C_FIELD(temp_v1, f32 *, 4) + (M2C_FIELD(temp_v1, f32 *, 0xC) * M2C_FIELD(var_s5, f32 *, -0x64)));
            M2C_FIELD(var_s4, f32 *, -0xC4) = (f32) (M2C_FIELD(temp_v1, f32 *, 0) + (M2C_FIELD(temp_v1, f32 *, 8) * M2C_FIELD(var_s5, f32 *, -0x60)));
            var_s0 = 0;
            var_s1 = 0;
            var_s3 = var_s6;
            var_s2 = 0x20;
            M2C_FIELD(var_s4, f32 *, -0xC0) = (f32) (M2C_FIELD(temp_v1, f32 *, 4) + (M2C_FIELD(temp_v1, f32 *, 0xC) * M2C_FIELD(var_s5, f32 *, -0x60)));
loop_3:
            temp_s0 = var_s0 + 1;
            var_s0 = temp_s0 & -(temp_s0 != 4);
            vec2Sub(var_s6 + var_s2, var_s6 + (var_s0 * 8), var_s3);
            var_s3 += 8;
            var_s1 += 1;
            var_s2 += 8;
            if (var_s1 < 4U) {
                goto loop_3;
            }
            var_s1_2 = 0;
            var_s2_2 = 0x40;
            var_s0_2 = var_s6;
loop_5:
            temp_a0 = var_s6 + var_s2_2;
            var_s2_2 += 8;
            var_s1_2 += 1;
            M2C_FIELD(var_s0_2, f32 *, 0x40) = (f32) M2C_FIELD(var_s0_2, f32 *, 0x24);
            M2C_FIELD(var_s0_2, f32 *, 0x44) = (f32) -M2C_FIELD(var_s0_2, f32 *, 0x20);
            vec2Normalize(temp_a0);
            var_s0_2 += 8;
            if (var_s1_2 < 4U) {
                goto loop_5;
            }
            func_802141C0(4, var_s6, var_s6 + 0x88, var_s6 + 0x80);
            var_s1_3 = 0;
            var_s0_3 = 0xA0;
loop_7:
            initObjectList(var_s6 + var_s0_3, 0);
            var_s1_3 += 1;
            var_s0_3 += 0x10;
            if (var_s1_3 < 3U) {
                goto loop_7;
            }
            M2C_FIELD(var_s4, s32 *, -0x48) = 0;
            M2C_FIELD(var_s4, s32 *, -0x44) = 0;
            M2C_FIELD(var_s4, s32 *, -4) = 0;
            initObjectList(var_s4, 0x1C);
            var_s7 += 1;
            M2C_FIELD(var_s5, f32 **, 0) = var_s6;
            var_s5 += 0xA0;
            var_fp += 0xA0;
            var_s4 += 0xF8;
            var_s6 += 0xF8;
        } while (var_s7 < (u32) cellCount);
    }
    func_80214F00();
    func_8021E52C();
    cellQueryStamp = 0;
}
