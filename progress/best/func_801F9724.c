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

void func_801F9700(void *); /* matched callee */
M2C_UNK func_801F9980(void *, f32 *);               /* extern */
M2C_UNK vec4Copy(M2C_UNK *, s32);              /* extern */
M2C_UNK matrixToQuat(M2C_UNK *, f32 *);            /* extern */
M2C_UNK func_8020159C(s32, M2C_UNK *, M2C_UNK *, f32); /* extern */
M2C_UNK vec2Lerp(f32 *, void *, M2C_UNK *, f32); /* extern */
M2C_UNK scaleVec2(M2C_UNK *, f32 *, s32);       /* extern */
M2C_UNK func_80214320(s32);                         /* extern */
extern f32 D_8027E120;
extern f32 D_8027E128;
extern f32 D_8027E138;
extern f32 D_8027E140;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x74];
    s32 m80;
    char pad84[0x18];
    void *m9C;
    char padA0[0x168];
    s32 m208;
    f32 m20C;
    f32 m210;
    f32 m214;
    f32 m218;
    char pad21C[0x10];
    s32 m22C;
} Rec_func_801F9724_arg0;

void func_801F9724(void *arg0) {
    s32 sp14;
    s32 sp24;
    f32 sp10;
    M2C_UNK sp18;
    f32 sp20;
    M2C_UNK sp28;
    M2C_UNK sp38;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_fv1 = (((Rec_func_801F9724_arg0 *) arg0)->m214) + (((Rec_func_801F9724_arg0 *) arg0)->m210);
    temp_v1 = (((Rec_func_801F9724_arg0 *) arg0)->m208);
    (((Rec_func_801F9724_arg0 *) arg0)->m214) = temp_fv1;
    if (temp_v1 != 1) {
        if (temp_v1 != 0) {
            if (temp_v1 != 2) {
                goto block_8;
            }
            if (temp_fv1 > 1.0f) {
                (((Rec_func_801F9724_arg0 *) arg0)->m80) = (s32) ((((Rec_func_801F9724_arg0 *) arg0)->m80) | 0x8000);
                func_801F9700(arg0);
                return;
            }
            goto block_8;
        }
    } else {
        if (temp_fv1 > 0.67f) {
            (((Rec_func_801F9724_arg0 *) arg0)->m208) = 2;
            func_80214320((((Rec_func_801F9724_arg0 *) arg0)->m9C) + 0xA0);
            func_80214320((((Rec_func_801F9724_arg0 *) arg0)->m9C) + 0x94);
        }
block_8:
        temp_v1_2 = (((Rec_func_801F9724_arg0 *) arg0)->m208);
        if (temp_v1_2 != 1) {
            if (temp_v1_2 != 2) {
                return;
            }
            (((Rec_func_801F9724_arg0 *) arg0)->m218) = (f32) (((((Rec_func_801F9724_arg0 *) arg0)->m214) - 0.67f) * 3.0303032f);
        } else {
            (((Rec_func_801F9724_arg0 *) arg0)->m218) = 0.0f;
            if ((((Rec_func_801F9724_arg0 *) arg0)->m8) != 0) {
                temp_fs1 = 1.0f - ((((Rec_func_801F9724_arg0 *) arg0)->m214) * 1.4925373f);
                temp_fs1_2 = 1.0f - (temp_fs1 * temp_fs1);
                temp_fv0 = (((Rec_func_801F9724_arg0 *) arg0)->m20C);
                temp_fs0 = 1.0f / ((temp_fv0 + 1.0f) - (temp_fv0 * temp_fs1_2));
                func_801F9980(arg0, &sp10);
                D_8027E120 = sp14;
                D_8027E138 = sp10;
                D_8027E140 = sp14;
                D_8027E128 = -sp10;
                matrixToQuat(&sp38, &D_8027E120);
                vec4Copy(&sp28, (((Rec_func_801F9724_arg0 *) arg0)->m9C) + 0xD0);
                func_8020159C((((Rec_func_801F9724_arg0 *) arg0)->m9C) + 0xD0, &sp28, &sp38, temp_fs0);
                scaleVec2(&sp18, &sp10, (((Rec_func_801F9724_arg0 *) arg0)->m22C));
                vec2Lerp(&sp20, arg0 + 0x230, &sp18, temp_fs1_2);
                M2C_FIELD((((Rec_func_801F9724_arg0 *) arg0)->m9C), f32 *, 0x88) = sp20;
                M2C_FIELD((((Rec_func_801F9724_arg0 *) arg0)->m9C), f32 *, 0x90) = sp24;
            }
        }
    }
}
