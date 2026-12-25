typedef struct {
    u8 pad0[4];
    f32 normal[3];
    f32 d;
    f32 hitValue;
    u8 type;
    u8 material;
    u8 pad1A[2];
    f32 a[3];
    f32 b[3];
    f32 c[3];
} Plane;
typedef struct {
    u8 pad0[0x24];
    f32 mtx[4][3];
    f32 scale;
} Body;
typedef struct { f32 radius; f32 center[3]; } Sphere;
typedef struct { u32 count; Sphere *items; } SphereList;

s32 func_801DB398(s8 arg0, f32 *pos, f32 radius, Plane *plane);
void func_801DBA80(s32, f32 *, f32, f32 *, f32 *, Plane *);
extern f32 D_8027A548[][3];
extern u16 D_8027A6C8;
extern u8 *sPairFlagTable;
extern f32 *D_802A8734;
extern f32 D_802B4CD0[];
extern f32 D_802B4CD4[];
extern f32 D_802B4CD8[];
typedef struct { Plane *p; } PP;
typedef struct { u8 v; } B;
typedef struct { f32 v; } F1;
extern F1 D_802B4CDC;
extern PP D_802B4CE0;
extern B D_802B4CE4;
extern s16 D_802B5C78;
extern f32 D_802C1828;

s32 func_801DA97C(Body *body, SphereList *list, s32 cached, Plane *plane) {
    Sphere *item;
    f32 *pos;
    f32 radius;
    f32 dist;
    s32 result;
    s32 found;
    u32 i;
    u32 j;
    f32 (*mtx)[3];

    i = 0;
    item = list->items;
    pos = D_8027A548[0];
    found = 0;
    mtx = body->mtx;
    for (; i < list->count; i++, item++, pos += 3) {
        if (cached) {
            radius = item->radius;
            pos = item->center;
        } else {
            if (i >= D_8027A6C8) {
                D_8027A6C8++;
                for (j = 0; j < 3; j++) {
                    pos[j] = body->scale * (mtx[1][j] * item->center[0] + mtx[2][j] * item->center[1] + mtx[3][j] * item->center[2]) + mtx[0][j];
                }
            }
            radius = body->scale * item->radius;
        }
        result = func_801DB398(i, pos, radius, plane);
        if (result != 0) {
            if (result < 0 || (sPairFlagTable[plane->material] & 1)) {
                dist = pos[0] * plane->normal[0] + pos[1] * plane->normal[1] + pos[2] * plane->normal[2] + plane->d - radius;
                found = 1;
                if (dist < D_802C1828) {
                    D_802B4CE0.p = plane;
                    D_802B4CDC.v = dist;
                    D_802B4CE4.v = i;
                    D_802B4CD0[0] = pos[0] - radius * plane->normal[0];
                    D_802B4CD4[0] = pos[1] - radius * plane->normal[1];
                    D_802B4CD8[0] = pos[2] - radius * plane->normal[2];
                    D_802C1828 = dist;
                    D_802B5C78 = 1;
                    D_802A8734 = D_802B4CD0;
                }
            } else {
                switch (result) {
                case 1:
                    func_801DBA80(i, pos, radius, plane->c, plane->a, plane);
                    break;
                case 2:
                    func_801DBA80(i, pos, radius, plane->a, plane->b, plane);
                    break;
                case 3:
                    func_801DBA80(i, pos, radius, plane->b, plane->c, plane);
                    break;
                }
                found = 1;
            }
        }
    }
    return found;
}
