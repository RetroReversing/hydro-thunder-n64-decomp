f32 *vec3Sub(f32 *dst, f32 *a, f32 *b);
void crossAndNormalizeVec3(f32 *out, f32 *a, f32 *b);
void *normalizeVec3OrAxisX(void *vec);

void *buildMatrixFromVectors(f32 *m, const f32 *pos, f32 *target, f32 *up) {
    f32 fwd[3];
    f32 right[3];
    f32 newUp[3];
    f32 x;
    f32 y;
    f32 z;
    f32 nx;

    x = pos[0];
    normalizeVec3OrAxisX(vec3Sub(fwd, target, pos));
    crossAndNormalizeVec3(right, up, fwd);
    crossAndNormalizeVec3(newUp, fwd, right);
    m[0] = m[12] = right[0];
    m[3] = m[13] = right[1];
    m[6] = m[14] = right[2];
    m[1] = m[15] = newUp[0];
    m[4] = m[16] = newUp[1];
    m[7] = m[17] = newUp[2];
    m[2] = m[18] = fwd[0];
    m[5] = m[19] = fwd[1];
    m[8] = m[20] = fwd[2];
    y = pos[1];
    z = pos[2];
    nx = -x;
    m[9] = nx * right[0] - y * right[1] - z * right[2];
    m[10] = nx * newUp[0] - y * newUp[1] - z * newUp[2];
    m[11] = nx * fwd[0] - y * fwd[1] - z * fwd[2];
    m[21] = x;
    m[22] = y;
    m[23] = z;
    m[25] = 1.0f;
    m[24] = 1.0f;
    *(s32 *)&m[26] = 0;
    return m;
}
