f32 func_80248170(f32);

f32 func_801F51D0(f32 *arg0, s32 arg1) {
    f32 best;
    s32 i;
    f32 len;
    f32 *p;

    best = 0.0f;
    i = 0;
    if (arg1 > 0) {
        p = arg0;
        do {
            len = sqrtf(p[0] * p[0] + p[1] * p[1] + p[2] * p[2]);
            if (len != len) {
                len = func_80248170(p[0] * p[0] + p[1] * p[1] + p[2] * p[2]);
            }
            if (i == 0 || best < len) {
                best = len;
            }
            i++;
            p += 3;
        } while (i < arg1);
    }
    return best;
}
