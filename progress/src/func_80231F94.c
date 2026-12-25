typedef struct { f32 m0[3]; f32 m1[3]; f32 m2[3]; f32 t[3]; f32 m4[3]; f32 m5[3]; f32 m6[3]; f32 v[3]; f32 a, b; s32 c; } Xf;
void func_80231F94(Xf *dst, Xf *s1, Xf *s2) {
    s32 i;
    for (i = 0; i < 3; i++) {
        dst->m0[i] = s2->m0[i];
        dst->m1[i] = s2->m1[i];
        dst->m2[i] = s2->m2[i];
        dst->t[i] = s2->t[i] + s1->t[i];
        dst->m4[i] = s2->m4[i];
        dst->m5[i] = s2->m5[i];
        dst->m6[i] = s2->m6[i];
        dst->v[i] = s2->m4[i]*s1->v[0] + s2->m5[i]*s1->v[1] + s2->m6[i]*s1->v[2] + s2->v[i];
    }
    dst->a = s2->a;
    dst->b = s2->b;
    dst->c = 0;
}
