/* Writes the identity quaternion (x, y, z = 0, w = 1) into quat and returns it. */ void * setQuatIdentity(void *quat) {
    f32 *out = (f32 *)quat;
    f32 one = 1.0f;
    f32 zero = 0.0f;
    out[2] = zero;
    out[1] = zero;
    out[0] = zero;
    out[3] = one;
    return quat;
}
