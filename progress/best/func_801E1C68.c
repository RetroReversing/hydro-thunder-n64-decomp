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

void func_801E1F78(void **, void **);
f32 * vec3Scale(f32 *, f32 *, f32);
void * vec3Add(void *, void *);
void * func_8021481C(void *, void *);
s32 advanceAttachedChild(void *, s32, f32 *, s32);
M2C_UNK func_801ED6F8(void *, void *, s32, f32 *, s32);
s32 func_801F9C64(void *, void *, f32 *, f32 *);
M2C_UNK updateTriggerMeter(s32, s32);
M2C_UNK func_80214648(f32 *, f32 *);

s32 func_801E1C68(void *arg0, void *arg1, s32 arg2, f32 *arg3, f32 *arg4) {
    u8 sp18[0x8];
    u8 sp28[0x10];
    u8 sp38[0x10];
    s32 sp4C;
    s32 sp54;
    f32 *var_a2;
    f32 *var_a3_2;
    f32 *var_s0;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_a3;
    void **temp_s2;
    void **temp_s3;
    void *temp_s6;
    void *temp_s7;
    void *var_a0;
    void *var_a0_2;
    void *var_a1;
    void *var_v0;
    void *var_v1;

    sp4C = arg2;
    sp54 = 0;
    temp_s3 = M2C_FIELD(arg0, void ***, 0xC);
    temp_s2 = M2C_FIELD(arg1, void ***, 0xC);
    temp_s1 = M2C_FIELD(temp_s3, s32 *, 8);
    temp_s0 = M2C_FIELD(temp_s2, s32 *, 8);
    temp_s6 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), M2C_UNK **, 0x14);
    temp_s7 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), M2C_UNK **, 0x14);
    func_80214648(sp18, arg3);
    if (((temp_s1 == 6) | (temp_s0 == 6)) != 0) {
        func_801E1F78(temp_s3, temp_s2);
    } else if (temp_s1 == 0) {
        var_s0 = sp38;
        if (temp_s0 != 0) {
            vec3Scale(var_s0, arg4, -2.0f);
            var_a3 = M2C_FIELD(temp_s3, s32 *, 0x1C);
            var_a0 = arg1;
            goto block_7;
        }
    } else if (temp_s0 == 0) {
        var_s0 = sp28;
        vec3Scale(var_s0, arg4, 2.0f);
        var_a3 = M2C_FIELD(temp_s2, s32 *, 0x1C);
        var_a0 = arg0;
block_7:
        sp54 = advanceAttachedChild(var_a0, sp4C, var_s0, var_a3);
    } else {
        if (temp_s1 == 3) {
            var_v0 = M2C_FIELD(temp_s3, M2C_UNK **, 0);
            var_v1 = M2C_FIELD(temp_s2, M2C_UNK **, 0);
            goto block_12;
        }
        if (temp_s0 == 3) {
            var_v0 = M2C_FIELD(temp_s2, M2C_UNK **, 0);
            var_v1 = M2C_FIELD(temp_s3, M2C_UNK **, 0);
block_12:
            updateTriggerMeter(M2C_FIELD(var_v0, s32 *, 8), M2C_FIELD(var_v1, s32 *, 8));
        } else {
            var_a0_2 = arg0;
            if (temp_s1 == 5) {
                var_a1 = arg1;
                var_a2 = sp18;
                var_a3_2 = arg3;
                goto block_17;
            }
            if (temp_s0 == 5) {
                func_80214648(sp38, arg4);
                var_a0_2 = arg1;
                var_a1 = arg0;
                var_a2 = arg3;
                var_a3_2 = sp18;
block_17:
                sp54 = func_801F9C64(var_a0_2, var_a1, var_a2, var_a3_2);
            } else if ((((temp_s1 == 4) | (temp_s0 == 4)) == 0) && ((temp_s6 != NULL) & (temp_s7 != NULL))) {
                func_801ED6F8(temp_s6, temp_s7, sp4C, arg3, 0);
                vec3Add(M2C_FIELD(temp_s6, M2C_UNK **, 0xE0), arg4);
                func_8021481C(M2C_FIELD(temp_s7, M2C_UNK **, 0xE0), arg4);
            }
        }
    }
    return sp54;
}
