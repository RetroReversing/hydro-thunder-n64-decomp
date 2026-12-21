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

M2C_UNK func_801B24A0(s32, void *, u32);            /* extern */
M2C_UNK initFixedNode(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPopN(M2C_UNK);                     /* extern */

void func_801B6CA8(void *arg0) {
    M2C_UNK sp10;
    u16 *temp_a0;
    u16 *temp_a0_2;
    u16 *temp_a0_3;
    u16 *temp_a0_4;
    u16 *temp_a0_5;
    u16 *temp_a0_6;
    u16 *temp_a0_7;
    u16 *temp_a0_8;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u32 temp_s0;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_s0_4;
    u32 var_s0_5;
    u32 var_s0_6;
    u32 var_s0_7;
    u32 var_s0_8;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_s1, M2C_FIELD(temp_s1, u32 *, 0x34));
    temp_s0 = M2C_FIELD(temp_s1, u32 *, 0x34);
    initFixedNode(&sp10, 0x41700000, 0, 0xC1A00000);
    matrixPushConcat(&sp10);
    temp_a0 = M2C_FIELD(temp_s1, u16 **, 0);
    var_s0 = temp_s0 + 8;
    if (var_s0 >= (u16) *temp_a0) {
        __repair_rows: {
            temp_v1 = *temp_a0;
            {
                u32 span = var_s0 + 1;
                var_s0 = span - temp_v1;
            }
        }
if (var_s0 >= temp_v1) goto __repair_rows;
    }
    func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_s1, var_s0);
    matrixPushConcat(&sp10);
    temp_a0_2 = M2C_FIELD(temp_s1, u16 **, 0);
    var_s0_2 = var_s0 + 3;
    if (var_s0_2 >= (u16) *temp_a0_2) {
        do {
            temp_v1_2 = *temp_a0_2;
            {
                u32 span = var_s0_2 + 1;
                var_s0_2 = span - temp_v1_2;
            }
        } while (var_s0_2 >= temp_v1_2);
    }
    func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_s1, var_s0_2);
    matrixPushConcat(&sp10);
    temp_a0_3 = M2C_FIELD(temp_s1, u16 **, 0);
    var_s0_3 = var_s0_2 + 9;
    if (var_s0_3 >= (u16) *temp_a0_3) {
        do {
            temp_v1_3 = *temp_a0_3;
            {
                u32 span = var_s0_3 + 1;
                var_s0_3 = span - temp_v1_3;
            }
        } while (var_s0_3 >= temp_v1_3);
    }
    func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_s1, var_s0_3);
    matrixPushConcat(&sp10);
    temp_a0_4 = M2C_FIELD(temp_s1, u16 **, 0);
    var_s0_4 = var_s0_3 + 6;
    if (var_s0_4 >= (u16) *temp_a0_4) {
        do {
            temp_v1_4 = *temp_a0_4;
            {
                u32 span = var_s0_4 + 1;
                var_s0_4 = span - temp_v1_4;
            }
        } while (var_s0_4 >= temp_v1_4);
    }
    func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_s1, var_s0_4);
    matrixPopN(4);
    initFixedNode(&sp10, 0xC1700000, 0x3F800000, 0xC1A00000);
    matrixPushConcat(&sp10);
    temp_a0_5 = M2C_FIELD(temp_s1, u16 **, 0);
    var_s0_5 = var_s0_4 + 2;
    if (var_s0_5 >= (u16) *temp_a0_5) {
        do {
            temp_v1_5 = *temp_a0_5;
            {
                u32 span = var_s0_5 + 1;
                var_s0_5 = span - temp_v1_5;
            }
        } while (var_s0_5 >= temp_v1_5);
    }
    func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_s1, var_s0_5);
    initFixedNode(&sp10, 0xC1700000, 0xBF800000, 0xC1A00000);
    matrixPushConcat(&sp10);
    temp_a0_6 = M2C_FIELD(temp_s1, u16 **, 0);
    var_s0_6 = var_s0_5 + 9;
    if (var_s0_6 >= (u16) *temp_a0_6) {
        do {
            temp_v1_6 = *temp_a0_6;
            {
                u32 span = var_s0_6 + 1;
                var_s0_6 = span - temp_v1_6;
            }
        } while (var_s0_6 >= temp_v1_6);
    }
    func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_s1, var_s0_6);
    initFixedNode(&sp10, 0xC1700000, 0x3F800000, 0xC1A00000);
    matrixPushConcat(&sp10);
    temp_a0_7 = M2C_FIELD(temp_s1, u16 **, 0);
    var_s0_7 = var_s0_6 + 0xD;
    if (var_s0_7 >= (u16) *temp_a0_7) {
        do {
            temp_v1_7 = *temp_a0_7;
            {
                u32 span = var_s0_7 + 1;
                var_s0_7 = span - temp_v1_7;
            }
        } while (var_s0_7 >= temp_v1_7);
    }
    func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_s1, var_s0_7);
    initFixedNode(&sp10, 0xC1700000, 0xBF800000, 0xC1A00000);
    matrixPushConcat(&sp10);
    temp_a0_8 = M2C_FIELD(temp_s1, u16 **, 0);
    var_s0_8 = var_s0_7 + 6;
    if (var_s0_8 >= (u16) *temp_a0_8) {
        do {
            temp_v1_8 = *temp_a0_8;
            {
                u32 span = var_s0_8 + 1;
                var_s0_8 = span - temp_v1_8;
            }
        } while (var_s0_8 >= temp_v1_8);
    }
    func_801B24A0(M2C_FIELD(arg0, s32 *, 0xC), temp_s1, var_s0_8);
    matrixPopN(4);
}
