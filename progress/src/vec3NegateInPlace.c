/* Negates the 3D float vector v in place and returns it. */ f32 * vec3NegateInPlace(f32 *v) {
    f32 *vec = v;
    vec[0] = -vec[0];
    vec[1] = -vec[1];
    vec[2] = -vec[2];
    return v;
}
