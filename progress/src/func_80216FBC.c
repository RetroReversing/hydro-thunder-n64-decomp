typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x80]; f32 x; f32 z; f32 radius; } CullShape;
typedef struct { u8 pad0[0x9C]; CullShape *shape; } CullObj;
typedef struct { u8 pad0[0x30]; f32 m[3][3]; u8 pad54[0x18]; Vec3f pos; } Anchor;

void *vec2Normalize(void *vec);
extern s32 D_80282F60;
extern CullObj *D_80282F68[];
extern Vec3f D_802830F8[];
extern Vec3f D_80283128;
extern Anchor *gMatrixStackSrc;
extern Vec3f D_802AB030[];
extern s32 D_802BA788[];
extern s32 D_802BAE10[];

s32 func_80216FBC(u32 *list, u32 count) {
    Vec3f delta;
    f32 x;
    f32 z;
    f32 radius;
    Vec3f *src;
    Vec3f *dst;
    f32 dir[2];
    s32 first;
    s32 last;
    u32 i;
    u32 k;
    u32 j;
    CullObj *obj;

    first = -1;
    last = -1;
    D_80282F60 = 0;
    src = D_802AB030;
    dst = D_802830F8;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            ((f32 *) &dst[i])[j] = src[i].x * gMatrixStackSrc->m[0][j] + src[i].y * gMatrixStackSrc->m[1][j] + src[i].z * gMatrixStackSrc->m[2][j];
        }
    }
    dir[0] = gMatrixStackSrc->m[2][0];
    dir[1] = gMatrixStackSrc->m[2][2];
    vec2Normalize(dir);
    D_80283128.x = gMatrixStackSrc->pos.x;
    D_80283128.y = gMatrixStackSrc->pos.y;
    D_80283128.z = gMatrixStackSrc->pos.z;
    for (i = 0; i < count && first == -1; i++) {
        obj = (CullObj *) (list[i] & 0x9FFFFFFF);
        delta.x = obj->shape->x - D_80283128.x;
        delta.z = obj->shape->z - D_80283128.z;
        x = delta.x;
        z = delta.z;
        radius = obj->shape->radius;
        for (k = 0; k < 2; k++) {
            if (x * D_802830F8[k].x + z * D_802830F8[k].z < -radius) {
                goto skip0;
            }
        }
        first = i;
    skip0:;
    }
    for (i = count - 1; last == -1; i--) {
        obj = (CullObj *) (list[i] & 0x9FFFFFFF);
        delta.x = obj->shape->x - D_80283128.x;
        delta.z = obj->shape->z - D_80283128.z;
        x = delta.x;
        z = delta.z;
        radius = obj->shape->radius;
        for (k = 0; k < 2; k++) {
            if (x * D_802830F8[k].x + z * D_802830F8[k].z < -radius) {
                goto skip1;
            }
        }
        last = i;
    skip1:;
    }
    for (i = first; i <= last; i++) {
        D_80282F68[D_80282F60] = (CullObj *) (list[i] & 0x9FFFFFFF);
        D_802BAE10[D_80282F60] = list[i] & 0x40000000;
        D_802BA788[D_80282F60] = list[i] & 0x20000000;
        D_80282F60++;
    }
    return D_80282F60;
}
