#define ABSF(p, i) (!((p)[i] >= 0.0f) ? -(p)[i] : (p)[i])

s32 func_801DA240(f32 *arg0) {
    if (ABSF(arg0, 0) > ABSF(arg0, 1)) {
        if (ABSF(arg0, 0) > ABSF(arg0, 2)) {
            return 0;
        }
        return 2;
    }
    if (ABSF(arg0, 1) > ABSF(arg0, 2)) {
        return 1;
    }
    return 2;
}
