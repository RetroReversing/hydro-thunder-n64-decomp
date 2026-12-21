typedef struct { s32 pad0[5]; s32 t14; s32 pad1; f32 a[3]; s32 t28; f32 b[3]; } Obj;
extern void func_8021EE78(void *, s32);

s32 func_80208E3C(Obj *arg0) {
    s32 temp_v0;
    f32 *src;
    f32 *dst;

    src = arg0->a;
    dst = arg0->b;
    if (src[0] == dst[0] && src[1] == dst[1]) {
        if (src[2] == dst[2]) {
            return 0;
        }
    }
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    func_8021EE78(arg0, 0);
    temp_v0 = arg0->t14;
    if (temp_v0 != 0) {
        arg0->t28 = temp_v0;
    }
    return 1;
}
