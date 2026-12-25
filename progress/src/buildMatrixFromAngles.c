extern f32 gSineTable[];

#define SIN(a) gSineTable[((a) >> 4) & 0xFFF]
#define COS(a) gSineTable[(((a) + 0x4000) >> 4) & 0xFFF]

typedef struct {
    f32 m[3][3];
    f32 x, y, z;
} Xform;

typedef struct {
    Xform mat;
    Xform inv;
    f32 sx, sy;
    s32 type;
} Node;

typedef struct {
    f32 x, y, z;
} Vec3;

void *buildMatrixFromAngles(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    Node *obj = arg0;
    const Vec3 *pos = arg4;
    f32 sx, sy, sz, cx, cy, cz, sysz, sycz;
    f32 vx, vy, vz;

    sy = SIN(arg2);
    sz = SIN(arg3);
    sysz = sy * sz;
    cz = COS(arg3);
    sycz = sy * cz;
    cx = COS(arg1);
    cy = COS(arg2);
    sx = SIN(arg1);
    vx = pos->x;
    vy = pos->y;
    vz = pos->z;
    obj->inv.x = vx;
    obj->inv.y = vy;
    obj->inv.z = vz;
    obj->inv.m[0][0] = obj->mat.m[0][0] = cx * cz + sysz * sx;
    obj->inv.m[0][1] = obj->mat.m[1][0] = cy * sz;
    obj->inv.m[0][2] = obj->mat.m[2][0] = sysz * cx - sx * cz;
    obj->inv.m[1][0] = obj->mat.m[0][1] = sycz * sx - cx * sz;
    obj->inv.m[1][1] = obj->mat.m[1][1] = cy * cz;
    obj->inv.m[1][2] = obj->mat.m[2][1] = sycz * cx + sx * sz;
    obj->inv.m[2][0] = obj->mat.m[0][2] = sx * cy;
    obj->inv.m[2][1] = obj->mat.m[1][2] = -sy;
    obj->inv.m[2][2] = obj->mat.m[2][2] = cx * cy;
    obj->mat.x = -vx * obj->mat.m[0][0] - vy * obj->mat.m[1][0] - vz * obj->mat.m[2][0];
    obj->mat.y = -vx * obj->mat.m[0][1] - vy * obj->mat.m[1][1] - vz * obj->mat.m[2][1];
    obj->mat.z = -vx * obj->mat.m[0][2] - vy * obj->mat.m[1][2] - vz * obj->mat.m[2][2];
    obj->sx = obj->sy = 1.0f;
    obj->type = 0;
    return obj;
}
