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

s32 func_801DB398(s8, f32 *, f32, void *);
s32 func_801DBA80(u8, f32 *, f32, void *, void *, void *);
extern f32 D_8027A548;
extern u16 D_8027A6C8;
extern s32 D_8027A6D0;
extern f32 *D_802A8734;
extern f32 D_802B4CD0;
extern f32 D_802B4CD4;
extern f32 D_802B4CD8;
extern f32 D_802B4CDC;
extern void *D_802B4CE0;
extern u8 D_802B4CE4;
extern s16 D_802B5C78;
extern f32 D_802C1828;

s32 func_801DA97C(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 sp1C;
    void *sp24;
    char *var_a0;
    char *var_s1;
    char *var_s4;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 var_fs0;
    s32 temp_v0;
    s32 var_s5;
    u32 var_a1;
    u8 var_s2;
    void *var_a3;
    void *var_s3;
    void *var_v0;

    var_s2 = 0;
    sp1C = arg2;
    var_s4 = M2C_FIELD(arg1, f32 **, 4);
    var_s1 = &D_8027A548;
    var_s5 = 0;
    sp24 = arg0 + 0x24;
    if (M2C_FIELD(arg1, u32 *, 0) != 0) {
        do {
            if (sp1C != 0) {
                var_fs0 = *(f32 *)var_s4;
                var_s1 = var_s4 + 4;
            } else {
                if (var_s2 >= (u16) D_8027A6C8) {
                    var_a1 = 0;
                    var_a0 = var_s1;
                    D_8027A6C8 += 1;
                    do {
                        temp_fv0 = (M2C_FIELD(arg0, f32 *, 0x54) * ((M2C_FIELD(((void *)sp24 + var_a1 * 4), f32 *, 0xC) * M2C_FIELD(var_s4, f32 *, 0x4)) + (M2C_FIELD(((void *)sp24 + var_a1 * 4), f32 *, 0x18) * M2C_FIELD(var_s4, f32 *, 0x8)) + (M2C_FIELD(((void *)sp24 + var_a1 * 4), f32 *, 0x24) * M2C_FIELD(var_s4, f32 *, 0xC)))) + M2C_FIELD(((void *)sp24 + var_a1 * 4), f32 *, 0);
                        var_a1 += 1;
                        *(f32 *)var_a0 = temp_fv0;
                        var_a0 += 4;
                    } while (var_a1 < 3U);
                }
                var_fs0 = M2C_FIELD(arg0, f32 *, 0x54) * *(f32 *)var_s4;
            }
            temp_v0 = func_801DB398((s8) var_s2, var_s1, var_fs0, arg3);
            if (temp_v0 != 0) {
                if ((temp_v0 < 0) || (*(s32 *)(D_8027A6D0 + M2C_FIELD(arg3, u8 *, 0x19)) & 1)) {
                    temp_ft0 = ((M2C_FIELD(var_s1, f32 *, 0) * M2C_FIELD(arg3, f32 *, 4)) + (M2C_FIELD(var_s1, f32 *, 4) * M2C_FIELD(arg3, f32 *, 8)) + (M2C_FIELD(var_s1, f32 *, 8) * M2C_FIELD(arg3, f32 *, 0xC)) + M2C_FIELD(arg3, f32 *, 0x10)) - var_fs0;
                    var_s5 = 1;
                    if (temp_ft0 < D_802C1828) {
                        D_802B4CE0 = arg3;
                        D_802B4CDC = temp_ft0;
                        D_802B4CE4 = var_s2;
                        D_802B4CD0 = M2C_FIELD(var_s1, f32 *, 0) - (var_fs0 * M2C_FIELD(arg3, f32 *, 4));
                        D_802B4CD4 = M2C_FIELD(var_s1, f32 *, 4) - (var_fs0 * M2C_FIELD(arg3, f32 *, 8));
                        D_802C1828 = temp_ft0;
                        D_802B5C78 = 1;
                        D_802A8734 = &D_802B4CD0;
                        D_802B4CD8 = M2C_FIELD(var_s1, f32 *, 8) - (var_fs0 * M2C_FIELD(arg3, f32 *, 0xC));
                        var_s2 += 1;
                    } else {
                        goto block_25;
                    }
                } else {
                    if (temp_v0 != 2) {
                        if (temp_v0 >= 3) {
                            if (temp_v0 != 3) {
                                var_s5 = 1;
                            } else {
                                var_a3 = arg3 + 0x28;
                                var_v0 = arg3 + 0x34;
                                goto block_24;
                            }
                        } else if (temp_v0 != 1) {
                            var_s5 = 1;
                        } else {
                            var_a3 = arg3 + 0x34;
                            var_v0 = arg3 + 0x1C;
                            goto block_24;
                        }
                    } else {
                        var_a3 = arg3 + 0x1C;
                        var_v0 = arg3 + 0x28;
block_24:
                        func_801DBA80(var_s2, var_s1, var_fs0, var_a3, var_v0, arg3);
                        var_s5 = 1;
                    }
                    goto block_25;
                }
            } else {
block_25:
                var_s2 += 1;
            }
            var_s4 += 0x10;
            var_s1 += 0xC;
        } while (var_s2 < (u32) M2C_FIELD(arg1, u32 *, 0));
    }
    return var_s5;
}
