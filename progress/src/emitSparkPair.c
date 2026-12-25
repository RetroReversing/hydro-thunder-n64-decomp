typedef struct { f32 x, y, z; } Vec3f;
void func_801F1218(void *, s32);
void *vec3Sub(f32 *, f32 *, f32 *);
void *vec3Scale(f32 *, f32 *, f32);
void *vec3Add(f32 *, f32 *);
void *vec3ScaleInPlace(f32 *, f32);
void *normalizeVec3OrAxisX(f32 *);
s32 atan2Angle16(f32, f32);
f32 randomFloat01();
extern s32 D_80275028;

typedef struct {
    s32 unk0;
    f32 *bases[7];
    f32 offsets[10][3];
    f32 unk98[5];
    s32 unkAC[2];
    f32 start[3];
    f32 dir[3];
    s32 pad[2];
    s32 angle;
    s32 pad2;
    s32 idx;
} Spark;

void emitSparkPair(Spark *s, s32 a, s32 b, u32 count) {
    u32 i;
    f32 tmp[3];
    f32 t;
    f32 u;

    if (D_80275028 != 0) {
        for (i = 0; i < count; i++) {
            t = randomFloat01();
            u = randomFloat01();
            vec3Scale(s->start, s->offsets[a], t);
            vec3Add(s->start, s->bases[a]);
            vec3Scale(tmp, s->offsets[b], u);
            vec3Add(tmp, s->bases[b]);
            vec3Sub(s->dir, tmp, s->start);
            normalizeVec3OrAxisX(s->dir);
            t = randomFloat01() * 2.75f + 30.5f;
            u = randomFloat01();
            vec3ScaleInPlace(s->dir, t);
            s->idx = b;
            s->dir[1] += u * 4.0f + 12.0f;
            s->angle = atan2Angle16(s->dir[0], s->dir[2]);
            func_801F1218(s->unkAC, 1);
        }
    }
}
