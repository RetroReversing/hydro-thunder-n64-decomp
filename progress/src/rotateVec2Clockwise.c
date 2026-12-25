/* Rotates the 2D vector vec a quarter turn in place: (x, y) becomes (y, -x). */ f32 *rotateVec2Clockwise(f32 *vec) {
    f32 x = vec[0];
    f32 y = vec[1];
    vec[0] = y;
    vec[1] = -x;
    return vec;
}
