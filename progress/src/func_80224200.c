void * initS32Pair(f32 *, f32, f32);
void * rotateVec2ByAngle(void *, s32);
void * setVec3(f32 *, f32, f32, f32);

void func_80224200(f32 angle, f32 length, f32 height, f32 *out) {
    f32 vec[2];
    s32 binaryAngle;

    binaryAngle = (s32) (angle * 182.04445f) & 0xFFFF;
    initS32Pair(vec, 0.0f, length);
    rotateVec2ByAngle(vec, binaryAngle);
    setVec3(out, vec[0], height, vec[1]);
}
