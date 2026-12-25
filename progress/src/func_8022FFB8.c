typedef struct { f32 a[4][3]; f32 b[4][3]; f32 s; f32 t; } Xf;
Xf *func_8022FFB8(Xf *x) {
    s32 i;
    f32 tmp;

    for (i = 0; i < 3; i++) {
        tmp = x->a[0][i]; x->a[0][i] = x->b[0][i]; x->b[0][i] = tmp;
        tmp = x->a[1][i]; x->a[1][i] = x->b[1][i]; x->b[1][i] = tmp;
        tmp = x->a[2][i]; x->a[2][i] = x->b[2][i]; x->b[2][i] = tmp;
        tmp = x->a[3][i]; x->a[3][i] = x->b[3][i]; x->b[3][i] = tmp;
    }
    tmp = x->s;
    x->s = x->t;
    x->t = tmp;
    return x;
}
