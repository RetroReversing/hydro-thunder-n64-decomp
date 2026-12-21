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

M2C_UNK Amemset(s32, s32, s32, s32);          /* extern */
extern M2C_UNK D_80259BC8;
extern M2C_UNK D_80259BCC;
extern M2C_UNK D_80259BD0;
extern void *workHeapStart;
extern s32 gCourseIndex;

void func_801E64B8(s8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    f32 temp_ft0;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_t0;
    s32 var_a2;
    s32 var_a3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s8 *var_s7;
    u32 temp_a0;
    u8 *var_s0;
    u8 temp_v0;
    u8 temp_v1;
    u8 var_v0;
    void *temp_fp;
    void *var_a0;
    void *var_s5;

    temp_t0 = gCourseIndex * 0x3;
    temp_ft0 = *(&D_80259BD0 + temp_t0);
    var_s0 = arg1;
    var_s7 = arg0;
    temp_fp = workHeapStart;
    temp_s3 = (s32) ((f32) arg2 * temp_ft0) - 0x20;
    temp_a0 = (s32) ((f32) arg3 * temp_ft0) - 0x20;
    if ((temp_s3 >= 0) && (((temp_s3 >= (*(&D_80259BC8 + temp_t0) - 0x40)) | (temp_a0 >> 0x1F)) == 0) && ((s32) temp_a0 < (*(&D_80259BCC + temp_t0) - 0x40))) {
        var_s2 = 0;
        if ((s32) temp_a0 > 0) {
            do {
loop_6:
                var_s0 += 1;
                if (*var_s0 != 0) {
                    var_s0 += 1;
                    goto loop_6;
                }
                var_s2 += 1;
            } while (var_s2 < (s32) temp_a0);
        }
        var_s2_2 = 0;
        temp_s4 = temp_s3 + 0x40;
        var_s5 = temp_fp;
        do {
            var_v0 = *var_s0;
            var_s1 = 0;
            var_s0 += 1;
            if (var_v0 != 0) {
                do {
                    var_a3 = var_s1;
                    var_s1 += var_v0;
                    var_a2 = var_s1;
                    if ((var_s1 >= temp_s3)) { if ((var_a3 < temp_s4)) {
                        if (var_a3 < temp_s3) {
                            var_a3 = temp_s3;
                        }
                        if (var_s1 >= temp_s4) {
                            var_a2 = temp_s4;
                        }
                        Amemset((var_s5 + var_a3) - temp_s3, M2C_FIELD(var_s0, u8 *, 0) & 0xFF, var_a2 - var_a3, var_a3);
                    } }
                    var_v0 = M2C_FIELD(var_s0, u8 *, 1);
                    var_s0 = var_s0 + 1 + 1;
                } while (var_v0 != 0);
            }
            var_s2_2 += 1;
            var_s5 += 0x40;
        } while (var_s2_2 < 0x40);
        var_a0 = temp_fp;
        var_s2_3 = 0;
        var_s1_2 = 0;
        do {
loop_21:
            temp_v0 = M2C_FIELD(var_a0, u8 *, 0);
            temp_v1 = M2C_FIELD(var_a0, u8 *, 1);
            var_a0 += 2;
            var_s1_2 += 1;
            *var_s7 = temp_v1 | (temp_v0 * 0x10);
            var_s7 += 1;
            if (var_s1_2 < 0x20) {
                goto loop_21;
            }
            var_s2_3 += 1;
            var_s1_2 = 0;
        } while (var_s2_3 < 0x40);
    }
}
