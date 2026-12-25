/* Copies the x and y components of src into dst and returns dst. */ f32 *vec2Copy(f32 *dst, f32 *src) {
    f32 x = src[0];
    f32 y = src[1];
    dst[0] = x;
    dst[1] = y;
    return dst;
}
