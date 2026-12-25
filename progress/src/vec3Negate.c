/* Writes the negation of the 3D float vector src into dst. Returns dst. */
f32 *vec3Negate(f32 *dst, f32 *src) {
    f32 x = -src[0];
    f32 y = -src[1];
    f32 z = -src[2];
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    return dst;
}
