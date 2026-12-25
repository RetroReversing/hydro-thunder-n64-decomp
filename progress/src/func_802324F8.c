typedef struct {
    f32 rot[3][3];
    f32 vec24[3];
    f32 rot30[3][3];
    f32 vec54[3];
    f32 scale60;
    f32 scale64;
    s32 state;
} Xf;

void func_802324F8(Xf *dst, Xf *src, Xf *scales) {
    f32 a;
    f32 b;
    s32 i;

    a = scales->scale60;
    b = scales->scale64;
    for (i = 0; i < 3; i++) {
        dst->rot[i][0] = src->rot[i][0] * a;
        dst->rot[i][1] = src->rot[i][1] * a;
        dst->rot[i][2] = src->rot[i][2] * a;
        dst->rot30[i][0] = src->rot30[i][0] * b;
        dst->rot30[i][1] = src->rot30[i][1] * b;
        dst->rot30[i][2] = src->rot30[i][2] * b;
        dst->vec24[i] = dst->vec54[i] = 0.0f;
    }
    dst->scale60 = src->scale60 * a;
    dst->scale64 = src->scale64 * b;
    dst->state = 2;
}
