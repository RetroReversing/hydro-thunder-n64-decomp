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

s32 firstListNode(void *); /* matched callee */
void *nextListNode(void *, void *);                /* extern */
void *func_801F1C6C(void *, f32, f32, f32);         /* extern */
M2C_UNK setVec3(f32 *, f32, f32, f32);        /* extern */
M2C_UNK vec3Scale(f32 *, f32 *, f32);           /* extern */
M2C_UNK vec3Add(void *, f32 *);               /* extern */
M2C_UNK vec3ScaleInPlace(f32 *, f32);                  /* extern */
f32 randomFloat01();                                /* extern */
extern M2C_UNK D_8026CC10;
extern s32 gSineIndex;
extern M2C_UNK gSineTable;

typedef struct {
    char pad0[0xB8];
    void *mB8;
} Rec_func_801DDEF4_arg0;
typedef struct {
    s32 m0;
    f32 m4;
    char pad8[0x4];
    f32 mC;
    char pad10[0x4];
    f32 m14;
    char pad18[0x4];
    f32 m1C;
    f32 m20;
    s32 m24;
    f32 m28;
    s32 m2C;
    char pad30[0x4];
    s32 m34;
} Rec_func_801DDEF4_var_s1;
typedef struct {
    char pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    char pad2C[0xC];
    f32 m38;
    f32 m3C;
    f32 m40;
    f32 m44;
    f32 m48;
    f32 m4C;
    s32 m50;
    f32 m54;
    char pad58[0x4];
    f32 m5C;
} Rec_func_801DDEF4_temp_s3;
typedef struct {
    s32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    char pad10[0x18];
    f32 m28;
    char pad2C[0x10];
    u32 m3C;
    f32 m40;
} Rec_func_801DDEF4_temp_s2;
typedef struct {
    char pad0[0x1C];
    f32 m1C;
    f32 m20;
    s32 m24;
    f32 m28;
    char pad2C[0x8];
    void *m34;
} Rec_func_801DDEF4_temp_v0;

void func_801DDEF4(void *arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 *temp_s4;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    s32 *temp_fp;
    s32 var_s0;
    s32 var_s1;
    s32 var_s5;
    u32 var_s4;
    void *temp_s0;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0;

    temp_fp = (((Rec_func_801DDEF4_arg0 *) arg0)->mB8);
    temp_s3 = (*temp_fp * 0x60) + &D_8026CC10;
    var_s5 = firstListNode(arg0 + 0xC8);
    var_s4 = 0;
    if (var_s5 != 0) {
        do {
            var_s1 = firstListNode(var_s5 + 0xC);
            if (var_s1 != 0) {
                do {
                    temp_fv1 = (((Rec_func_801DDEF4_var_s1 *) var_s1)->m28) * (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m40);
                    (((Rec_func_801DDEF4_var_s1 *) var_s1)->m28) = temp_fv1;
                    temp_fs0 = *(s32 *)((((gSineIndex - (((Rec_func_801DDEF4_var_s1 *) var_s1)->m2C)) << 0xC) & 0x3000) + &gSineTable);
                    temp_fv1_2 = temp_fv1 + (temp_fs0 * 0.07f);
                    (((Rec_func_801DDEF4_var_s1 *) var_s1)->m28) = temp_fv1_2;
                    if (temp_fv1_2 > 0.08f) {
                        temp_s0 = var_s1 + 4;
                        temp_s4 = var_s1 + 0x10;
                        vec3Add(temp_s0, temp_s4);
                        (((Rec_func_801DDEF4_var_s1 *) var_s1)->mC) = (f32) ((((Rec_func_801DDEF4_var_s1 *) var_s1)->mC) + (2.0f * temp_fs0));
                        (((Rec_func_801DDEF4_var_s1 *) var_s1)->m4) = (f32) ((((Rec_func_801DDEF4_var_s1 *) var_s1)->m4) + (2.0f * *((((u32) (((gSineIndex + (((Rec_func_801DDEF4_var_s1 *) var_s1)->m2C)) << 0xE) + 0x4000) >> 2) & 0x3000) + &gSineTable)));
                        vec3Scale(&sp10, (((Rec_func_801DDEF4_var_s1 *) var_s1)->m34) + 0x2C, 1.165f);
                        vec3Add(temp_s0, &sp10);
                        temp_fv1_3 = (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m4C);
                        if (temp_fv1_3 != 1.0f) {
                            vec3ScaleInPlace(temp_s4, temp_fv1_3);
                        }
                        (((Rec_func_801DDEF4_var_s1 *) var_s1)->m14) = (f32) ((((Rec_func_801DDEF4_var_s1 *) var_s1)->m14) + (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m5C));
                        (((Rec_func_801DDEF4_var_s1 *) var_s1)->m1C) = (f32) ((((Rec_func_801DDEF4_var_s1 *) var_s1)->m1C) * (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m20));
                        temp_fv1_4 = (((Rec_func_801DDEF4_var_s1 *) var_s1)->m20) * (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m24);
                        (((Rec_func_801DDEF4_var_s1 *) var_s1)->m20) = temp_fv1_4;
                        if (((((Rec_func_801DDEF4_var_s1 *) var_s1)->m1C) < 0.35f) || (temp_fv1_4 < 0.35f)) {
                            (((Rec_func_801DDEF4_var_s1 *) var_s1)->m0) = (s32) ((((Rec_func_801DDEF4_var_s1 *) var_s1)->m0) | 1);
                        }
                        (((Rec_func_801DDEF4_var_s1 *) var_s1)->m24) = (s32) ((((Rec_func_801DDEF4_var_s1 *) var_s1)->m24) + (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m50));
                        (((Rec_func_801DDEF4_var_s1 *) var_s1)->m2C) = (s32) ((((Rec_func_801DDEF4_var_s1 *) var_s1)->m2C) + 1);
                    } else {
                        (((Rec_func_801DDEF4_var_s1 *) var_s1)->m0) = (s32) ((((Rec_func_801DDEF4_var_s1 *) var_s1)->m0) | 1);
                    }
                    var_s1 = nextListNode(var_s5 + 0xC, (void *) var_s1);
                } while (var_s1 != 0);
            }
            var_s5 = nextListNode(arg0 + 0xC8, (void *) var_s5);
            var_s4 = 0;
        } while (var_s5 != 0);
    }
    var_s0 = 4;
    do {
        temp_s2 = temp_fp + var_s0;
        if ((((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m0) & 1) {
            temp_fv0 = (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m40) + ((((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m28) * (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m28));
            (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m40) = temp_fv0;
            if (temp_fv0 >= 1.0f) {
loop_16:
                temp_fv0_2 = randomFloat01();
                vec3Scale(&sp10, temp_s2 + 0x10, (temp_fv0_2 * 0.33f) + 0.33f);
                temp_fs2 = temp_fv0_2 - 0.5f;
                sp14 += 2.0f * temp_fs2;
                sp10 += *((((u32) ((gSineIndex << 0xB) + 0x4000) >> 2) & 0x3E00) + &gSineTable);
                temp_ft0 = sp18 + (2.0f * (0.5f - randomFloat01()));
                sp18 = temp_ft0;
                temp_v0 = func_801F1C6C(arg0, (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m4) + sp10, (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m8) + sp14, (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->mC) + temp_ft0);
                if (temp_v0 != NULL) {
                    (((Rec_func_801DDEF4_temp_v0 *) temp_v0)->m34) = temp_s2;
                    temp_fs0_2 = randomFloat01() - 0.5f;
                    setVec3(&sp10, temp_fs0_2, randomFloat01(), temp_fs2);
                    vec3Scale(temp_v0 + 0x10, &sp10, (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m44) + (temp_fv0_2 * (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m48)));
                    (((Rec_func_801DDEF4_temp_v0 *) temp_v0)->m1C) = (f32) ((temp_fv0_2 * (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m18)) + 1.0f);
                    temp_fv0_3 = randomFloat01();
                    (((Rec_func_801DDEF4_temp_v0 *) temp_v0)->m20) = (f32) ((temp_fv0_3 * (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m1C)) + 1.0f);
                    temp_fv0_4 = (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m38) + (temp_fv0_3 * (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m3C));
                    (((Rec_func_801DDEF4_temp_v0 *) temp_v0)->m28) = temp_fv0_4;
                    if (temp_fv0_4 > 1.0f) {
                        (((Rec_func_801DDEF4_temp_v0 *) temp_v0)->m28) = 1.0f;
                    }
                    (((Rec_func_801DDEF4_temp_v0 *) temp_v0)->m24) = (s32) (temp_fv0_3 * (((Rec_func_801DDEF4_temp_s3 *) temp_s3)->m54));
                    temp_fv1_5 = (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m40) - 0.999f;
                    (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m40) = temp_fv1_5;
                    if (temp_fv1_5 >= 1.0f) {
                        goto loop_16;
                    }
                }
            }
            (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m3C) = (u32) ((((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m3C) + 1);
            vec3Add(temp_s2 + 4, temp_s2 + 0x2C);
            if (((((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m0) & 2) && ((u32) (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m3C) >= 4U)) {
                (((Rec_func_801DDEF4_temp_s2 *) temp_s2)->m0) = 0;
            }
        }
        var_s4 += 1;
        var_s0 += 0x48;
    } while (var_s4 < 4U);
}
