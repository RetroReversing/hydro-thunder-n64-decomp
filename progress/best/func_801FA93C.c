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

M2C_UNK func_801C4480(s32, s32, M2C_UNK);           /* extern */
M2C_UNK spawnPairContactEffect(s32, void *, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_801F9F60(void *, M2C_UNK);             /* extern */
M2C_UNK enterHullStateTwo(s32, s32, M2C_UNK);           /* extern */
M2C_UNK initHullMotion(s32, M2C_UNK, f32, f32);      /* extern */
M2C_UNK initHullMotionAlt(s32, M2C_UNK, M2C_UNK, f32);  /* extern */
M2C_UNK func_801FDB2C(void *, s32);                 /* extern */
f32 func_801FDBE4(void *);                          /* extern */
f32 func_80202E5C();        /* extern */
extern void *pairRecA;
extern void *pairRecB;
extern void *D_8027E1E8;
extern void *D_8027E1EC;
extern s32 D_8027E1F4;

typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0x34];
    s32 m3C;
} Rec_func_801FA93C_D_8027E1E8;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x8];
    s32 m10;
    void *m14;
    s32 m18;
    char pad1C[0x20];
    s32 m3C;
} Rec_func_801FA93C_D_8027E1EC;
typedef struct {
    char pad0[0x88];
    f32 m88;
} Rec_func_801FA93C_temp_v0;
typedef struct {
    char pad0[0x90];
    f32 m90;
} Rec_func_801FA93C_temp_v0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801FA93C_D_8027E1E0;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x28];
    s32 m30;
} Rec_func_801FA93C_D_8027E1E4;

void func_801FA93C(void) {
    M2C_UNK var_fv0_2;
    M2C_UNK var_fv0_3;
    f32 temp_fs1;
    f32 temp_fs3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 var_fs0;
    f32 var_fv0;
    s32 var_condition_bit;
    void *temp_v0;
    void *temp_v0_2;

    (((Rec_func_801FA93C_D_8027E1E8 *) D_8027E1E8)->m3C) = 3;
    (((Rec_func_801FA93C_D_8027E1EC *) D_8027E1EC)->m3C) = 4;
    temp_fv0 = func_80202E5C(5, 0x18, D_8027E1EC);
    M2C_FIELD((((Rec_func_801FA93C_D_8027E1EC *) D_8027E1EC)->m14), f32 *, 0x8C) = (f32) ((temp_fv0 * 200.0f) + ((1.0f - temp_fv0) * 100.0f));
    temp_v0 = (((Rec_func_801FA93C_D_8027E1EC *) D_8027E1EC)->m14);
    (((Rec_func_801FA93C_temp_v0 *) temp_v0)->m88) = (f32) ((((Rec_func_801FA93C_temp_v0 *) temp_v0)->m88) * 0.85f);
    temp_v0_2 = (((Rec_func_801FA93C_D_8027E1EC *) D_8027E1EC)->m14);
    (((Rec_func_801FA93C_temp_v0_2 *) temp_v0_2)->m90) = (f32) ((((Rec_func_801FA93C_temp_v0_2 *) temp_v0_2)->m90) * 0.85f);
    temp_fs1 = func_801FDBE4(D_8027E1EC);
    temp_fs3 = 1.0f / temp_fs1;
    if (func_80202E5C(5, 0x14) >= 0.25f) {
        temp_fv0_2 = func_80202E5C(5, 0x15);
        if (temp_fv0_2 <= 0.16666667f) {
            var_fs0 = -2.0f;
        } else if (temp_fv0_2 <= 0.33333334f) {
            var_fs0 = -3.0f;
        } else if (temp_fv0_2 <= 0.5f) {
            var_fs0 = -4.0f;
        } else if (temp_fv0_2 <= 0.6666667f) {
            var_fs0 = 2.0f;
        } else {
            var_fs0 = 4.0f;
            if (temp_fv0_2 <= 0.8333333f) {
                var_fs0 = 3.0f;
            }
        }
        if (temp_fs1 <= 0.25f) {
            if (var_fs0 >= 0.0f) {
                var_fv0 = 1.0f;
                var_condition_bit = var_fs0 > 1.0f;
            } else {
                var_fv0 = -1.0f;
                goto block_23;
            }
            goto block_24;
        }
        if (temp_fs1 <= 0.5f) {
            if (var_fs0 >= 0.0f) {
                var_fv0 = 2.0f;
                var_condition_bit = var_fs0 > 2.0f;
            } else {
                var_fv0 = -2.0f;
                goto block_23;
            }
            goto block_24;
        }
        if (temp_fs1 <= 1.0f) {
            if (var_fs0 >= 0.0f) {
                var_fv0 = 3.0f;
                var_condition_bit = var_fs0 > 3.0f;
            } else {
                var_fv0 = -3.0f;
block_23:
                var_condition_bit = var_fs0 < var_fv0;
            }
block_24:
            if (var_condition_bit) {
                var_fs0 = var_fv0;
            }
        }
        temp_fv0_3 = func_80202E5C(5, 0x16);
        if (temp_fv0_3 <= 0.42857143f) {
            var_fv0_2 = 0xBF800000;
        } else {
            var_fv0_2 = 0;
            if (temp_fv0_3 <= 0.85714287f) {
                var_fv0_2 = 0x3F800000;
            }
        }
        initHullMotion((((Rec_func_801FA93C_D_8027E1EC *) D_8027E1EC)->m10), var_fv0_2, var_fs0, temp_fs3);
    } else {
        temp_fv0_4 = func_80202E5C(5, 0x17);
        if (temp_fv0_4 <= 0.25f) {
            var_fv0_3 = 0xC0000000;
        } else if (temp_fv0_4 <= 0.5f) {
            var_fv0_3 = 0xBF800000;
        } else {
            var_fv0_3 = 0x40000000;
            if (temp_fv0_4 <= 0.75f) {
                var_fv0_3 = 0x3F800000;
            }
        }
        initHullMotionAlt((((Rec_func_801FA93C_D_8027E1EC *) D_8027E1EC)->m10), var_fv0_3, 0, temp_fs3);
    }
    enterHullStateTwo((((Rec_func_801FA93C_D_8027E1EC *) D_8027E1EC)->m10), (((Rec_func_801FA93C_D_8027E1E8 *) D_8027E1E8)->m0), 1);
    func_801FDB2C(D_8027E1EC + 0x20, (((Rec_func_801FA93C_D_8027E1EC *) D_8027E1EC)->m18));
    func_801F9F60(D_8027E1E8, 0x40E00000);
    func_801C4480((((Rec_func_801FA93C_D_8027E1EC *) D_8027E1EC)->m4), (((Rec_func_801FA93C_D_8027E1E8 *) D_8027E1E8)->m4), 0xBF800000);
    spawnPairContactEffect((((Rec_func_801FA93C_D_8027E1E0 *) pairRecA)->m4), (((Rec_func_801FA93C_D_8027E1E4 *) pairRecB)->m4), 0xBF800000, D_8027E1F4, (((Rec_func_801FA93C_D_8027E1E4 *) pairRecB)->m30), M2C_FIELD((((Rec_func_801FA93C_D_8027E1E4 *) pairRecB)->m4), s32 *, 0x1C));
}
