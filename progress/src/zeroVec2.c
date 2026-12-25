void *zeroVec2(void *v) {
    f32 *out = (f32 *)v;
    f32 zero = 0.0f;
    out[1] = zero;
    out[0] = zero;
    return v;
}
