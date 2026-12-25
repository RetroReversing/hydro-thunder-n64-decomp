typedef struct {
    f32 rot[3][3];
    f32 trans[3];
    f32 invRot[3][3];
    f32 invTrans[3];
    f32 scale;
    f32 invScale;
    s32 type;
} ScaleXform;

s32 loadIdentityMatrix();

void func_80232670(ScaleXform *dst, ScaleXform *scales, ScaleXform *src) {
    f32 scale;
    f32 invScale;
    s32 i;

    scale = scales->scale;
    invScale = scales->invScale;
    loadIdentityMatrix(dst);
    for (i = 0; i < 3; i++) {
        dst->rot[i][i] = scale;
        dst->trans[i] = src->trans[i] * scale;
        dst->invRot[i][i] = invScale;
        dst->invTrans[i] = src->invTrans[i];
    }
    dst->scale = scale;
    dst->invScale = invScale;
    dst->type = 0;
}
