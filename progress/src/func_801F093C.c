extern f32 identityMatrix3x3[3][3];

typedef struct {
    f32 pos[3];
    f32 rot[3][3];
} M34;

void *func_801F093C(M34 *m) {
    s32 i;
    f32 a;
    f32 b;
    f32 c;

    for (i = 0; i < 3; i++) {
        a = identityMatrix3x3[i][0];
        b = identityMatrix3x3[i][1];
        c = identityMatrix3x3[i][2];
        m->rot[i][0] = a;
        m->rot[i][1] = b;
        m->rot[i][2] = c;
    }
    m->pos[0] = m->pos[1] = m->pos[2] = 0.0f;
    return m;
}
