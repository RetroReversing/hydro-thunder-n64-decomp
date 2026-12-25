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

void *func_802309D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Node *obj = arg0;
    f32 sx, sy, sz, cx, cy, cz, sysz, sycz;

    sy = SIN(arg2);
    sz = SIN(arg3);
    sysz = sy * sz;
    cz = COS(arg3);
    sycz = sy * cz;
    cx = COS(arg1);
    cy = COS(arg2);
    sx = SIN(arg1);
    obj->mat.x = obj->mat.y = obj->mat.z = 0.0f;
    obj->inv.x = obj->inv.y = obj->inv.z = 0.0f;
    obj->mat.m[0][0] = obj->inv.m[0][0] = cx * cz + sysz * sx;
    obj->mat.m[0][1] = obj->inv.m[1][0] = cy * sz;
    obj->mat.m[0][2] = obj->inv.m[2][0] = sysz * cx - sx * cz;
    obj->mat.m[1][0] = obj->inv.m[0][1] = sycz * sx - cx * sz;
    obj->mat.m[1][1] = obj->inv.m[1][1] = cy * cz;
    obj->mat.m[1][2] = obj->inv.m[2][1] = sycz * cx + sx * sz;
    obj->mat.m[2][0] = obj->inv.m[0][2] = sx * cy;
    obj->mat.m[2][1] = obj->inv.m[1][2] = -sy;
    obj->mat.m[2][2] = obj->inv.m[2][2] = cx * cy;
    obj->sx = obj->sy = 1.0f;
    obj->type = 2;
    return obj;
}
