typedef struct {
    u8 pad0[4];
    f32 normal[3];
    f32 d;
    f32 hitValue;
    u8 type;
    u8 material;
    u8 pad1A[2];
} Plane;
typedef struct { u8 pad0[0x10]; u32 count; f32 points[1][3]; } PointList;
typedef struct { u8 pad0[0xC]; PointList list; } Shape;
typedef struct {
    u8 pad0[0xC];
    u8 *shape;
    u8 pad10[0x14];
    f32 mtx[4][3];
    f32 scale;
} Body;
typedef struct {
    f32 pos[3];
    f32 dist;
    Plane *plane;
    s8 index;
    u8 pad15[0xF];
    u8 material;
} Hit;

s32 checkPlaneHit(void *arg0, void *arg1, void *arg2);
extern s32 D_80257E3C[];
extern f32 *D_802A8734;
extern Hit D_802B4CD0;
extern s16 D_802B5C78;
extern f32 D_802C1828;

s32 func_801DA718(Body *body, Plane *plane) {
    f32 corners[8][3];
    f32 dir[3];
    f32 dist;
    f32 *start;
    f32 *end;
    PointList *list;
    u32 i;
    u32 j;
    f32 (*mtx)[3];

    list = (PointList *) (body->shape + 0x2C);
    mtx = body->mtx;
    for (i = 0; i < list->count; i++) {
        for (j = 0; j < 3; j++) {
            corners[i][j] = body->scale * (mtx[1][j] * list->points[i][0] + mtx[2][j] * list->points[i][1] + mtx[3][j] * list->points[i][2]) + mtx[0][j];
        }
    }
    for (i = 0; i < 12; i++) {
        start = corners[D_80257E3C[i * 2]];
        end = corners[D_80257E3C[i * 2 + 1]];
        dir[0] = end[0] - start[0];
        dir[1] = end[1] - start[1];
        dir[2] = end[2] - start[2];
        if (checkPlaneHit(start, dir, plane) != 0) {
            dir[0] += start[0];
            dir[1] += start[1];
            dir[2] += start[2];
            dist = dir[0] * plane->normal[0] + dir[1] * plane->normal[1] + dir[2] * plane->normal[2] + plane->d;
            if (dist < D_802C1828) {
                u8 material;
                D_802B4CD0.pos[0] = start[0] + dir[0];
                D_802B4CD0.pos[1] = start[1] + dir[1];
                D_802B4CD0.pos[2] = start[2] + dir[2];
                D_802B4CD0.plane = plane;
                D_802B4CD0.dist = dist;
                material = plane->material;
                D_802B4CD0.index = -1;
                D_802B4CD0.material = material;
                D_802A8734 = (f32 *) &D_802B4CD0;
                D_802C1828 = dist;
                D_802B5C78 = 1;
            }
            return 1;
        }
    }
    return 0;
}
