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

extern M2C_UNK D_80259FA4;
extern f32 D_8027B524;
extern void *D_802B2828;
extern s32 gSineIndex;

void func_801EC4CC(void *arg0, void *arg1, void **arg2) {
    f32 temp_fv0;
    s32 i;
    s32 t6;
    s32 t5;
    s32 t4;
    s32 a0v;
    s32 temp_a3;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_t0_2;
    u16 *var_a1;
    u16 *src;
    u16 *tp;
    u16 *dst;
    u16 var_a0_2;
    void *temp_a1;
    void *temp_v0;
    void *var_a2;

    var_a2 = *arg2;
    src = (u16 *) (M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg1, s32 *, 0x18) * 8));
    t6 = (s32) M2C_FIELD(arg1, f32 *, 8);
    t5 = (s32) M2C_FIELD(arg1, f32 *, 0xC);
    t4 = (s32) M2C_FIELD(arg1, f32 *, 0x10);
    i = 0;
    if (M2C_FIELD(arg1, u32 *, 0x1C) != 0) {
        dst = (u16 *) D_802B2828;
        tp = src + 1;
        do {
            dst[0] = (u16) (t6 - src[0]);
            dst[1] = (u16) (-(s32) tp[0] - t5);
            dst[2] = (u16) (tp[1] - t4);
            temp_fv0 = (f32) (s16) tp[0] - D_8027B524;
            if (temp_fv0 > 10.0f) {
                a0v = ((u16 *) &D_80259FA4)[((s16) src[0] + gSineIndex) & 0x1F];
                if (temp_fv0 < 100.0f) {
                    a0v = (s16) a0v >> 2;
                }
                dst[0] = (u16) (dst[0] + a0v);
                dst[2] = (u16) (dst[2] + a0v);
            }
            tp += 4;
            src += 4;
            dst += 6;
            i += 1;
        } while (i < (s32) M2C_FIELD(arg1, u32 *, 0x1C));
    }
    temp_a1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    var_a0_2 = M2C_FIELD(temp_a1, u16 *, 4);
    var_a1 = temp_a1 + 4 + 2;
    if (var_a0_2 != 0) {
        do {
            temp_v1 = var_a0_2 & 0xC000;
            if (temp_v1 != 0x8000) {
                if (temp_v1 <= 0x8000) {
                    temp_a3 = var_a0_2 & 0xFFF;
                    if (temp_v1 != 0x4000) {

                    } else {
                        var_t0_2 = 0;
                        if (temp_a3 != 0) {
                            do {
                                temp_v0 = (*var_a1 * 0xC) + D_802B2828;
                                temp_v1_2 = M2C_FIELD(temp_v0, s32 *, 4);
                                temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0);
                                var_a1 += 4;
                                var_t0_2 += 1;
                                M2C_FIELD(var_a2, s32 *, 0) = temp_v0_2;
                                M2C_FIELD(var_a2, s32 *, 4) = temp_v1_2;
                                var_a2 += 0x10;
                            } while (var_t0_2 < temp_a3);
                        }
                    }
                } else if (temp_v1 != 0xC000) {

                } else if (var_a0_2 & 0x800) {
                    var_a1 += 2;
                }
            } else {
                var_a1 += (var_a0_2 & 0xFFF) * 2;
            }
            var_a0_2 = *var_a1;
            var_a1 += 2;
        } while (var_a0_2 != 0);
    }
}
