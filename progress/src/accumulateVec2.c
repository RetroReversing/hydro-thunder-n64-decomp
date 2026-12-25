/* Adds the 2D vector src into dst in place and returns dst. */ f32 *accumulateVec2(f32 *dst, f32 *src) {
    f32 x = dst[0] + src[0];
    f32 y = dst[1] + src[1];
    dst[0] = x;
    dst[1] = y;
    return dst;
}
