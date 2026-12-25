/* Multiplies the x and y components of vec by scaleX and scaleY in place and returns vec. */ f32 *scaleVec2InPlace(f32 *vec, f32 scaleX, f32 scaleY) {
    vec[0] = vec[0] * scaleX;
    vec[1] = vec[1] * scaleY;
    return vec;
}
