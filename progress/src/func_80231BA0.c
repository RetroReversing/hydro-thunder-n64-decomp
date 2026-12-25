typedef struct { f32 m[3][3]; f32 t[3]; f32 n[3][3]; f32 v[3]; f32 a, b; s32 c; } Xf;
void func_80231BA0(Xf *dst, Xf *s1, Xf *s2) {
    s32 i;
    s32 j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            dst->m[j][i] = s1->m[0][i] * s2->m[j][0] + s1->m[1][i] * s2->m[j][1] + s1->m[2][i] * s2->m[j][2];
            dst->n[j][i] = s2->n[0][i] * s1->n[j][0] + s2->n[1][i] * s1->n[j][1] + s2->n[2][i] * s1->n[j][2];
        }
        dst->t[i] = s1->m[0][i] * s2->t[0] + s1->m[1][i] * s2->t[1] + s1->m[2][i] * s2->t[2] + s1->t[i];
        dst->v[i] = s2->n[0][i] * s1->v[0] + s2->n[1][i] * s1->v[1] + s2->n[2][i] * s1->v[2] + s2->v[i];
    }
    dst->a = s1->a * s2->a;
    dst->b = s1->b * s2->b;
    dst->c = 0;
}
