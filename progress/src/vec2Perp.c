/* Writes the 2D perpendicular of src (rotated 90 degrees) into dst and returns dst. */
Vec2f *vec2Perp(Vec2f *dst, Vec2f *src) {
    f32 x = src->x;
    f32 y = src->y;
    dst->x = y;
    dst->y = -x;
    return dst;
}
