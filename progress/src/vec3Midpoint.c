/* Stores the midpoint of vectors a and b in out and returns out. */ f32 *vec3Midpoint(f32 *out, f32 *a, f32 *b) {
    f32 mx;
    f32 my;
    f32 mz;

    mx = (a[0] + b[0]) * 0.5f;
    my = (a[1] + b[1]) * 0.5f;
    mz = (a[2] + b[2]) * 0.5f;
    out[0] = mx;
    out[1] = my;
    out[2] = mz;
    return out;
}
