void *clearVec3Array(void *arg0) {
    u32 i;
    f32 *p;
    f32 z;

    z = 0.0f;
    p = arg0;
    for (i = 0; i < 3; i++) {
        p[2] = z;
        p[1] = z;
        p[0] = z;
        p += 3;
    }
    return arg0;
}
