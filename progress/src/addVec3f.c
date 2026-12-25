/* Stores the component-wise sum of two 3-float vectors in dst and returns dst. */ f32 *addVec3f(f32 *dst, f32 *a, f32 *b) {
    f32 x = a[0] + b[0];
    f32 y = a[1] + b[1];
    f32 z = a[2] + b[2];
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    return dst;
}
