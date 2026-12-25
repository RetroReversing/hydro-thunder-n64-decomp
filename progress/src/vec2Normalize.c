f32 safeSqrt(f32);

void *vec2Normalize(void *vec) {
    f32 *v = (f32 *)vec;
    f32 lenSq;
    f32 invLen;

    lenSq = v[0] * v[0] + v[1] * v[1];
    if (lenSq > 0.000001f) {
        invLen = 1.0f / safeSqrt(lenSq);
        v[0] = v[0] * invLen;
        v[1] = v[1] * invLen;
    } else {
        v[0] = 0.0f;
        v[1] = 1.0f;
    }
    return vec;
}
