typedef struct { s32 pad0[5]; s32 t14; s32 pad1; f32 a[3]; s32 t28; f32 b[3]; } Obj;
extern void func_8021EE78(void *, s32);

s32 func_80208E3C(Obj *arg0) {
    f32 *src = arg0->a;
    f32 *dst = arg0->b;
    if (src[0] != dst[0] || src[1] != dst[1] || src[2] != dst[2]) {
    dst[0] = src[0];
    dst[1] = src[1];
    arg0->b[2] = arg0->a[2];
    func_8021EE78(arg0, 0);
    if (arg0->t14 != 0) {
        arg0->t28 = arg0->t14;
    }
        return 1;
    }
    return 0;
}
