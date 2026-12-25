typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct {
    s32 type;
    u8 pad4[0xD];
    s8 found;
    s8 unk12;
    s8 unk13;
    u8 pad14[4];
    Vec3f *unk18;
    f32 *unk1C;
    Vec3f pos;
    Vec3f dir;
} PathCursor;

void *copyVec3(f32 *, f32 *);
f32 *vec3Sub(f32 *, f32 *, f32 *);
void *lerpVec3At(void *, void *, void *, f32);
f32 *vec3Scale(f32 *, f32 *, f32);
f32 func_8021476C(const Vec3f *);
Vec3f *vec3Add(Vec3f *, Vec3f *);
Vec3f *vec3ScaleInPlace(Vec3f *, f32);
void *normalizeVec3OrAxisX(void *);
void perpendicularXZUnit(s32 *, const f32 *);
void computeCornerNormal(Vec3f *, Vec3f *, Vec3f *, Vec3f *);
extern f32 D_802707C0[];
extern Vec3f D_802707C4;
extern s32 D_80270814[];
extern f32 D_8027081C[];

void func_8021CD88(PathCursor *arg0, s32 arg1, u32 arg2, Vec3f *arg3, Vec3f *arg4, f32 *arg5, f32 arg6) {
    Vec3f dir;
    Vec3f pos;
    Vec3f side;
    Vec3f nextSide;
    f32 dist;
    f32 len;
    f32 inv;
    f32 t;
    s32 found;
    u32 i;
    u32 count;

    found = 0;
    dist = 0.0f;
    count = arg2 - 1;
    for (i = 0; i < arg2; i++) {
        vec3ScaleInPlace(&arg3[i], arg6);
    }
    for (i = 0; i < count; i++) {
        vec3Sub(&dir.x, &arg3[i + 1].x, &arg3[i].x);
        len = func_8021476C(&dir);
        inv = 1.0f / len;
        normalizeVec3OrAxisX(&dir);
        if (i == 0) {
            perpendicularXZUnit((s32 *) &side, &dir.x);
        } else {
            copyVec3(&side.x, &nextSide.x);
        }
        if (i == count - 1) {
            perpendicularXZUnit((s32 *) &nextSide, &dir.x);
        } else {
            computeCornerNormal(&nextSide, &arg3[i], &arg3[i + 1], &arg3[i + 2]);
        }
        while (dist <= len) {
            if (found) {
                break;
            }
            vec3Scale(&pos.x, &dir.x, dist);
            t = dist * inv;
            vec3Add(&pos, &arg3[i]);
            copyVec3(&arg0->pos.x, &pos.x);
            lerpVec3At(&arg0->dir, &side, &nextSide, t);
            dist += D_8027081C[arg1];
            found = 1;
        }
        dist -= len;
        if (found) {
            break;
        }
    }
    if (arg4 == NULL) {
        arg4 = &D_802707C4;
    }
    if (arg5 == NULL) {
        arg5 = D_802707C0;
    }
    arg0->unk13 = D_80270814[arg1];
    arg0->type = arg1;
    arg0->found = found;
    arg0->unk12 = 2;
    arg0->unk18 = arg4;
    arg0->unk1C = arg5;
}
