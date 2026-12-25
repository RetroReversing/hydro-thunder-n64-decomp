extern void clearContactPendingState(void *);
extern void getBlendedSegmentDirection(const s32 *sample, f32 *outDir);
extern f32 *vec4Copy(f32 *dst, f32 *src);
extern void matrixToQuat(f32 *, f32 (*)[3]);
extern void func_8020159C(f32 *, f32 *, f32 *, f32);
extern f32 *vec2Lerp(f32 *out, f32 *from, f32 *to, f32 t);
extern void *scaleVec2(void *dst, void *src, f32 scale);
extern f32 *zeroVec3(f32 *);
extern f32 D_8027E120[3][3];

typedef struct {
    char pad0[0x88];
    f32 m88;
    char pad8C[0x4];
    f32 m90;
    f32 m94[3];
    f32 mA0[3];
    char padAC[0x24];
    f32 mD0[4];
} Obj_func_801F9724;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x74];
    s32 m80;
    char pad84[0x18];
    Obj_func_801F9724 *m9C;
    char padA0[0x168];
    u32 m208;
    f32 m20C;
    f32 m210;
    f32 m214;
    f32 m218;
    char pad21C[0x10];
    f32 m22C;
    f32 m230[2];
} Rec_func_801F9724_arg0;

void func_801F9724(Rec_func_801F9724_arg0 *arg0) {
    f32 dir[2];
    f32 scaled[2];
    f32 pos[2];
    f32 cur[4];
    f32 goal[4];
    f32 ease;
    f32 blend;

    arg0->m214 += arg0->m210;
    switch (arg0->m208) {
    case 0:
        return;
    case 1:
        if (arg0->m214 > 0.67f) {
            arg0->m208 = 2;
            zeroVec3(arg0->m9C->mA0);
            zeroVec3(arg0->m9C->m94);
        }
        break;
    case 2:
        if (arg0->m214 > 1.0f) {
            arg0->m80 |= 0x8000;
            clearContactPendingState(arg0);
            return;
        }
        break;
    }
    switch (arg0->m208) {
    case 1:
        arg0->m218 = 0.0f;
        if (arg0->m8 != 0) {
            ease = 1.0f - arg0->m214 * 1.4925373f;
            ease = 1.0f - ease * ease;
            blend = 1.0f / ((arg0->m20C + 1.0f) - arg0->m20C * ease);
            getBlendedSegmentDirection((const s32 *) arg0, dir);
            D_8027E120[0][0] = dir[1];
            D_8027E120[2][0] = dir[0];
            D_8027E120[2][2] = dir[1];
            D_8027E120[0][2] = -dir[0];
            matrixToQuat(goal, D_8027E120);
            vec4Copy(cur, arg0->m9C->mD0);
            func_8020159C(arg0->m9C->mD0, cur, goal, blend);
            scaleVec2(scaled, dir, arg0->m22C);
            vec2Lerp(pos, arg0->m230, scaled, ease);
            arg0->m9C->m88 = pos[0];
            arg0->m9C->m90 = pos[1];
        }
        break;
    case 2:
        arg0->m218 = (arg0->m214 - 0.67f) * 3.0303032f;
        break;
    }
}
