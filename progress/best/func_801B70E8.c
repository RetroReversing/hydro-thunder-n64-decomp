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

M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80230720(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPop();                            /* extern */

void func_801B70E8(void *arg0) {
    M2C_UNK sp10;
    s32 temp_a2;
    s32 var_a1;
    s32 var_s1;
    s32 var_v0;
    u16 temp_v0;
    u32 var_s2;
    void *temp_s3;
    void *var_s0;

    var_s2 = 0;
    temp_s3 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    var_s1 = 0x34;
    var_s0 = temp_s3;
    var_v0 = 0 & 1;
    __repair_rows: {
        temp_a2 = temp_s3 + var_s1;
        if (var_v0 != 0) {
            var_a1 = -(s32) M2C_FIELD(var_s0, u16 *, 0x5E);
        } else {
            var_a1 = 0x8000 - M2C_FIELD(var_s0, u16 *, 0x5E);
        }
        var_s1 += 0xC;
        func_80230720(&sp10, var_a1, temp_a2);
        matrixPushConcat(&sp10);
        temp_v0 = M2C_FIELD(var_s0, u16 *, 0x58);
        { s32 old, add, sum; do { do { do { do { old = var_s0; } while (0); } while (0); } while (0); } while (0);add = 2;sum = old + add;do { do { var_s0 = sum; } while (0); } while (0); }
        var_s2 += 1;
        drawPartList(*(s32 *)((temp_v0 * 4) + temp_s3), 0xF, 1);
        matrixPop();
        var_v0 = var_s2 & 1;
    }
if (var_s2 < 3U) goto __repair_rows;
}
