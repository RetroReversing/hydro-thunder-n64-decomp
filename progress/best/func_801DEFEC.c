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

s32 *nextListNode(void *, s32); /* matched callee */
s32 firstListNode(void *); /* matched callee */
void * vec3Add(void *, void *); /* matched callee */
void *func_801F1C6C(void *, f32, f32, f32);         /* extern */
M2C_UNK func_80214674(f32 *, void *, f32, f32, f32); /* extern */
M2C_UNK vec3Scale(f32 *, f32 *, f32);           /* extern */
M2C_UNK vec3ScaleInPlace(void *, f32);                 /* extern */
f32 randomFloat01();                                /* extern */
extern M2C_UNK D_8026CC10;
extern s32 gSineIndex;
extern M2C_UNK gSineTable;

void func_801DEFEC(void *arg0) {
    s32 unset_v0;
    f32 sp18[3];
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 var_fv1;
    s32 *temp_s7;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    u32 var_s5_2;
    void *temp_s0;
    void *temp_s2;
    void *temp_s3;
    void *temp_s4;
    void *temp_v0;

    temp_s7 = M2C_FIELD(arg0, s32 **, 0xB8);
    temp_s4 = (*temp_s7 * 0x60) + &D_8026CC10;
    var_s5 = firstListNode(arg0 + 0xC8);
    if (var_s5 != 0) {
        do {
            var_s1 = firstListNode(var_s5 + 0xC);
            if (var_s1 != 0) {
                do {
                    temp_fv0 = M2C_FIELD(var_s1, f32 *, 0x28) * M2C_FIELD(temp_s4, f32 *, 0x40);
                    M2C_FIELD(var_s1, f32 *, 0x28) = temp_fv0;
                    if (temp_fv0 > 0.075f) {
                        temp_s0 = var_s1 + 4;
                        temp_s3 = var_s1 + 0x10;
                        vec3Add(temp_s0, temp_s3);
                        vec3Scale(sp18, M2C_FIELD(var_s1, s32 *, 0x34) + 0x2C, 1.035f);
                        vec3Add(temp_s0, sp18);
                        temp_fv1 = M2C_FIELD(temp_s4, f32 *, 0x4C);
                        if (temp_fv1 != 1.0f) {
                            vec3ScaleInPlace(temp_s3, temp_fv1);
                        }
                        M2C_FIELD(var_s1, f32 *, 0x14) = (f32) (M2C_FIELD(var_s1, f32 *, 0x14) + M2C_FIELD(temp_s4, f32 *, 0x5C));
                        M2C_FIELD(var_s1, f32 *, 0x1C) = (f32) (M2C_FIELD(var_s1, f32 *, 0x1C) * M2C_FIELD(temp_s4, f32 *, 0x20));
                        M2C_FIELD(var_s1, f32 *, 0x20) = (f32) (M2C_FIELD(var_s1, f32 *, 0x20) * M2C_FIELD(temp_s4, f32 *, 0x24));
                        M2C_FIELD(var_s1, f32 *, 0x30) = (f32) (M2C_FIELD(var_s1, f32 *, 0x30) * M2C_FIELD(temp_s4, f32 *, 0x34) * 0.9f);
                        M2C_FIELD(var_s1, s32 *, 0x2C) = (s32) (M2C_FIELD(var_s1, s32 *, 0x2C) + 1);
                        M2C_FIELD(var_s1, s32 *, 0x24) = (s32) (M2C_FIELD(var_s1, s32 *, 0x24) + M2C_FIELD(temp_s4, s32 *, 0x50));
                    } else {
                        M2C_FIELD(var_s1, s32 *, 0) = (s32) (M2C_FIELD(var_s1, s32 *, 0) | 1);
                    }
                    var_s1 = nextListNode(var_s5 + 0xC, var_s1);
                } while (var_s1 != 0);
            }
            nextListNode(arg0 + 0xC8, var_s5);
            var_s5 = unset_v0;
        } while (var_s5 != 0);
    }
    var_s5_2 = 0;
    var_s3 = 4;
    do {
        temp_s2 = temp_s7 + var_s3;
        if (M2C_FIELD(temp_s2, s32 *, 0) & 1) {
            var_fv1 = M2C_FIELD(temp_s2, f32 *, 0x40) + (2.0f * (M2C_FIELD(temp_s4, f32 *, 0x28) * M2C_FIELD(temp_s2, f32 *, 0x28)));
loop_16:
            M2C_FIELD(temp_s2, f32 *, 0x40) = var_fv1;
            if (var_fv1 >= 1.0f) {
                temp_fv0_2 = randomFloat01();
                vec3Scale(sp18, temp_s2 + 0x10, temp_fv0_2);
                temp_fv0_3 = sp18[0] + (*((((u32) ((gSineIndex << 0xB) + 0x4000) >> 2) & 0x3E00) + &gSineTable) * 3.0f);
                sp18[0] = temp_fv0_3;
                temp_ft1 = sp18[1] + ((randomFloat01() - 0.5f) * 3.0f);
                temp_ft0 = sp18[2] + ((0.5f - temp_fv0_2) * 3.0f);
                sp18[1] = temp_ft1;
                sp18[2] = temp_ft0;
                temp_v0 = func_801F1C6C(arg0, M2C_FIELD(temp_s2, f32 *, 4) + temp_fv0_3, M2C_FIELD(temp_s2, f32 *, 8) + temp_ft1, M2C_FIELD(temp_s2, f32 *, 0xC) + temp_ft0);
                if (temp_v0 != NULL) {
                    M2C_FIELD(temp_v0, M2C_UNK **, 0x34) = temp_s2;
                    temp_fs0 = (randomFloat01() * *(s32 *)(((gSineIndex << 9) & 0x3E00) + &gSineTable) * -0.33f) + (M2C_FIELD(temp_s2, f32 *, 0x28) * 0.69f);
                    temp_fs1 = randomFloat01() * 0.75f;
                    func_80214674(sp18, temp_s2 + 0x1C, temp_fs0, temp_fs1, (*((((u32) ((gSineIndex << 0xC) + 0x4000) >> 2) & 0x3C00) + &gSineTable) * 0.33f * randomFloat01()) + (M2C_FIELD(temp_s2, f32 *, 0x28) * -0.61f));
                    vec3Scale(temp_v0 + 0x10, sp18, M2C_FIELD(temp_s4, f32 *, 0x44) + (randomFloat01() * M2C_FIELD(temp_s4, f32 *, 0x48)));
                    M2C_FIELD(temp_v0, f32 *, 0x30) = (f32) (M2C_FIELD(temp_s4, f32 *, 0x2C) + (temp_fv0_2 * M2C_FIELD(temp_s4, f32 *, 0x30)));
                    M2C_FIELD(temp_v0, f32 *, 0x1C) = (f32) ((temp_fv0_2 * M2C_FIELD(temp_s4, f32 *, 0x18)) + 1.0f);
                    temp_fv0_4 = randomFloat01();
                    M2C_FIELD(temp_v0, f32 *, 0x20) = (f32) ((temp_fv0_4 * M2C_FIELD(temp_s4, f32 *, 0x1C)) + 1.0f);
                    temp_fv0_5 = M2C_FIELD(temp_s4, f32 *, 0x38) + (temp_fv0_4 * M2C_FIELD(temp_s4, f32 *, 0x3C));
                    M2C_FIELD(temp_v0, f32 *, 0x28) = temp_fv0_5;
                    if (temp_fv0_5 > 1.0f) {
                        M2C_FIELD(temp_v0, f32 *, 0x28) = 1.0f;
                    }
                    M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) (temp_fv0_4 * M2C_FIELD(temp_s4, f32 *, 0x54));
                    var_fv1 = M2C_FIELD(temp_s2, f32 *, 0x40) - 0.999f;
                    goto loop_16;
                }
            }
            M2C_FIELD(temp_s2, u32 *, 0x3C) = (u32) (M2C_FIELD(temp_s2, u32 *, 0x3C) + 1);
            vec3Add(temp_s2 + 4, temp_s2 + 0x2C);
            if ((M2C_FIELD(temp_s2, s32 *, 0) & 2) && ((u32) M2C_FIELD(temp_s2, u32 *, 0x3C) >= 4U)) {
                M2C_FIELD(temp_s2, s32 *, 0) = 0;
            }
        }
        var_s5_2 += 1;
        var_s3 += 0x48;
    } while (var_s5_2 < 4U);
}
