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

typedef struct { f32 x; f32 y; f32 z; } Vec3f;
void updateRenderFlags(void *, s32, void *);
void func_801C4480(void *, void *, f32);
void spawnPairContactEffect(void *, void *, f32, s32, s32, s32);
void func_801F9F60(void *, f32);
void enterHullStateTwo(void *, s32, s32);
void *func_801FDB2C(f32 *, s32);
f32 advanceRandomFloat();
void *copyVec3(f32 *, f32 *);
Vec3f *vec3Add(Vec3f *, Vec3f *);
extern void *pairRecA;
extern void *pairRecB;
extern s32 D_8027E1F4;
extern f32 gHullScale;

typedef struct {
    s32 m0;
    void *m4;
    char pad8[0xC];
    void *m14;
    s32 m18;
    char pad1C[0x20];
    s32 m3C;
} Rec_func_801FB4D8_D_8027E1E0;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x8];
    void *m10;
    void *m14;
    void *m18;
    s32 m1C;
    char pad20[0xC];
    s32 m2C;
    s32 m30;
    char pad34[0x8];
    s32 m3C;
} Rec_func_801FB4D8_D_8027E1E4;

void func_801FB4D8(void) {
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    s32 var_a0;
    s32 var_a1;

    (((Rec_func_801FB4D8_D_8027E1E0 *) pairRecA)->m3C) = 3;
    (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m3C) = 4;
    temp_fs0 = advanceRandomFloat(5, 1);
    temp_fs1 = advanceRandomFloat(5, 2);
    temp_fs2 = advanceRandomFloat(5, 3);
    temp_fs3 = advanceRandomFloat(5, 4);
    vec3Add((Vec3f *) (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m1C), (Vec3f *) (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m2C));
    vec3Add((Vec3f *) (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m1C), (Vec3f *) (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m2C));
    M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m14), f32 *, 0x88) = (f32) (M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E0 *) pairRecA)->m14), f32 *, 0x88) * 1.1f);
    M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m14), f32 *, 0x8C) = (f32) ((temp_fs0 * 150.0f) + ((1.0f - temp_fs0) * 70.0f));
    M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m14), f32 *, 0x90) = (f32) (M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E0 *) pairRecA)->m14), f32 *, 0x90) * 1.1f);
    if (temp_fs1 >= 0.5f) {
        var_a0 = (s32) (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m10) + 0x1D0;
        var_a1 = M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m14), s32 *, 0xE0) + 0xC;
    
    copyVec3((f32 *) var_a0, (f32 *) var_a1);} else {
        var_a0 = (s32) (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m10) + 0x1D0;
        var_a1 = M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m14), s32 *, 0xE0) + 0x1C;
    
    copyVec3((f32 *) var_a0, (f32 *) var_a1);}
    M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m10), s32 *, 0x1DC) = 0;
    if (temp_fs2 >= 0.5f) {
        temp_fs2 = 2.0f * (temp_fs2 - 0.5f);
        M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m10), f32 *, 0x200) = (f32) (((temp_fs2 * 1.5f) + ((1.0f - temp_fs2) * 0.5f)) * 6.2831855f * gHullScale);
    } else {
        temp_fs2 = 2.0f * temp_fs2;
        M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m10), f32 *, 0x200) = (f32) (((temp_fs2 * -1.5f) + ((1.0f - temp_fs2) * -0.5f)) * 6.2831855f * gHullScale);
    }
    M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m10), s32 *, 0x1EC) = 0;
    if (temp_fs3 >= 0.5f) {
        temp_fs3 = 2.0f * (temp_fs3 - 0.5f);
        M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m10), f32 *, 0x204) = (f32) (((temp_fs3 * 1.5f) + ((1.0f - temp_fs3) * 0.5f)) * 6.2831855f * gHullScale);
    } else {
        temp_fs3 = 2.0f * temp_fs3;
        M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m10), f32 *, 0x204) = (f32) (((temp_fs3 * -1.5f) + ((1.0f - temp_fs3) * -0.5f)) * 6.2831855f * gHullScale);
    }
    enterHullStateTwo((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m10), (((Rec_func_801FB4D8_D_8027E1E0 *) pairRecA)->m0), 0);
    func_801FDB2C((f32 *) (pairRecA + 0x20), (((Rec_func_801FB4D8_D_8027E1E0 *) pairRecA)->m18));
    func_801F9F60(pairRecA, 7.0f);
    updateRenderFlags((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m18), 1, M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E0 *) pairRecA)->m4), void **, 0x34));
    func_801C4480((((Rec_func_801FB4D8_D_8027E1E0 *) pairRecA)->m4), (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m4), -1.0f);
    spawnPairContactEffect((((Rec_func_801FB4D8_D_8027E1E0 *) pairRecA)->m4), (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m4), -1.0f, D_8027E1F4, (((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m30), M2C_FIELD((((Rec_func_801FB4D8_D_8027E1E4 *) pairRecB)->m4), s32 *, 0x1C));
}

