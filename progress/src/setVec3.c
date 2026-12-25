/* Stores x, y, z into the three s32 slots at dst and returns dst. Most callers ignore the return value. */ void *setVec3(s32 *dst, s32 x, s32 y, s32 z) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    return dst;
}
