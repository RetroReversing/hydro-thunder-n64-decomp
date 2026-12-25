void * normalizeVec3OrAxisX(void *);
void matrixPushConcatAlt(s32);
void * rotateVec2ByAngle(void *, s32);
void vec3Cross(f32 *, f32 *, f32 *);
void vec3ScaleInPlace(f32 *, f32);
extern f32 D_8027E030[];
extern f32 D_8027E034;
extern f32 D_8027E038;
extern f32 D_8027E03C;
extern f32 D_8027E040;
extern f32 D_8027E044;
extern f32 D_8027E048;
extern f32 D_8027E04C;
extern f32 D_8027E050;
extern f32 D_8027E054;
extern f32 D_8027E058;
extern f32 D_8027E05C;
extern f32 D_8027E060;
extern f32 D_8027E064;
extern f32 D_8027E068;
extern f32 D_8027E06C;
extern f32 D_8027E070;
extern f32 D_8027E074;
extern f32 D_8027E078;
extern f32 D_8027E07C;
extern f32 D_8027E080;
extern f32 D_8027E084;
extern f32 D_8027E088;
extern f32 D_8027E08C;
extern void *gMatrixStackSrc;

typedef struct {
    u8 pad0[4];
    f32 pos[3];
    f32 axis[3];
    f32 width;
    f32 height;
    s32 angle;
} Billboard;

void func_801F1F58(Billboard *node, void *object) {
    f32 right[4];
    f32 up[4];
    f32 look[4];
    f32 toCamera[4];
    f32 rot[2];
    f32 *pos;

    pos = node->pos;
    switch (*(u32 *) ((u8 *) *(void **) ((u8 *) object + 8) + 4)) {
    case 0:
        *(f32 *) ((u8 *) rot + 0) = 0.0f;
        *(f32 *) ((u8 *) rot + 4) = 1.0f;
        if (node->angle != 0) {
            rotateVec2ByAngle(rot, node->angle);
        }
        right[2] = 0.0f;
        up[2] = 0.0f;
        look[0] = 0.0f;
        look[1] = 0.0f;
        look[2] = 1.0f;
        right[0] = rot[1];
        right[1] = -rot[0];
        up[0] = rot[0];
        up[1] = rot[1];
        break;
    case 1:
        *(f32 *) ((u8 *) rot + 1 * 4) = 0.0f;
        *(f32 *) ((u8 *) rot + 0 * 4) = 1.0f;
        if (node->angle != 0) {
            rotateVec2ByAngle(rot, node->angle);
        }
        right[2] = 0.0f;
        right[0] = rot[0];
        right[1] = rot[1];
        toCamera[0] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x6C) - pos[0];
        toCamera[1] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x70) - pos[1];
        toCamera[2] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x74) - pos[2];
        normalizeVec3OrAxisX(toCamera);
        vec3Cross(up, right, toCamera);
        vec3Cross(look, up, right);
        break;
    case 2:
        *(f32 *) ((u8 *) rot + 0) = 0.0f;
        *(f32 *) ((u8 *) rot + 4) = 1.0f;
        if (node->angle != 0) {
            rotateVec2ByAngle(rot, node->angle);
        }
        up[2] = 0.0f;
        up[0] = rot[0];
        up[1] = rot[1];
        toCamera[0] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x6C) - pos[0];
        toCamera[1] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x70) - pos[1];
        toCamera[2] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x74) - pos[2];
        normalizeVec3OrAxisX(toCamera);
        vec3Cross(right, up, toCamera);
        vec3Cross(look, up, right);
        break;
    case 3:
        *(f32 *) ((u8 *) rot + 0) = 0.0f;
        *(f32 *) ((u8 *) rot + 4) = 1.0f;
        if (node->angle != 0) {
            rotateVec2ByAngle(rot, node->angle);
        }
        up[2] = 0.0f;
        up[0] = rot[0];
        up[1] = rot[1];
        look[0] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x6C) - pos[0];
        look[1] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x70) - pos[1];
        look[2] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x74) - pos[2];
        normalizeVec3OrAxisX(look);
        vec3Cross(right, look, up);
        vec3Cross(up, look, right);
        break;
    case 4:
        {
            f32 x = node->axis[0];
            f32 y = node->axis[1];
            f32 z = node->axis[2];
            up[0] = x;
            up[1] = y;
            up[2] = z;
        }
        normalizeVec3OrAxisX(up);
        toCamera[0] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x6C) - pos[0];
        toCamera[1] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x70) - pos[1];
        toCamera[2] = *(f32 *) ((u8 *) gMatrixStackSrc + 0x74) - pos[2];
        normalizeVec3OrAxisX(toCamera);
        vec3Cross(right, up, toCamera);
        vec3Cross(look, up, right);
        break;
    }
    vec3ScaleInPlace(right, node->width);
    vec3ScaleInPlace(up, node->height);
    D_8027E030[0] = D_8027E060 = right[0];
    D_8027E034 = D_8027E06C = right[1];
    D_8027E038 = D_8027E078 = right[2];
    D_8027E03C = D_8027E064 = up[0];
    D_8027E040 = D_8027E070 = up[1];
    D_8027E044 = D_8027E07C = up[2];
    D_8027E048 = D_8027E068 = look[0];
    D_8027E04C = D_8027E074 = look[1];
    D_8027E050 = D_8027E080 = look[2];
    D_8027E030[9] = pos[0];
    D_8027E030[10] = pos[1];
    D_8027E030[11] = pos[2];
    D_8027E084 = -(right[0] * pos[0] + right[1] * pos[1] + right[2] * pos[2]);
    D_8027E088 = -(up[0] * pos[0] + up[1] * pos[1] + up[2] * pos[2]);
    D_8027E08C = -(look[0] * pos[0] + look[1] * pos[1] + look[2] * pos[2]);
    matrixPushConcatAlt((s32) D_8027E030);
}
