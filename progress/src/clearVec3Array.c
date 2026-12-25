void *clearVec3Array(void *arg0) {
    f32 (*v)[3];
    u32 i;

    v = arg0;
    for (i = 0; i < 3; i++) {
        v[i][0] = v[i][1] = v[i][2] = 0.0f;
    }
    return arg0;
}
