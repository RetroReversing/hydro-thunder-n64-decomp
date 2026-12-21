void *setVec3(s32 *, s32, s32, s32);
void *normalizeVec3OrAxisX(void *);
f32 sampleSegmentBlend(s32, void *, f32, f32);
void *findCellAtPoint(s32, f32, f32);
void vec3Cross(s32 *, void *, f32 *);
void func_802158B8(void *, void *, f32, f32);

f32 func_80215B30(s32 *arg0, void *arg1, f32 arg2, f32 arg3) {
    f32 sp10[2];
    void *sp18;
    f32 sp28[5];
    f32 temp_fs0;
    void *var_s1;

    var_s1 = arg1;
    if (var_s1 == NULL) {
        var_s1 = findCellAtPoint(0, arg2, arg3);
        if (var_s1 == NULL) {
            if (arg0 != NULL) {
                setVec3(arg0, 0, 0, 0x3F800000);
            }
            return 0.0f;
        }
    }
    if (arg0 != NULL) {
        temp_fs0 = sampleSegmentBlend((s32) sp10, var_s1, arg2, arg3);
        sp28[1] = 0;
        sp28[2] = sp10[0];
        sp28[0] = -sp10[1];
        func_802158B8(&sp18, var_s1, arg2, arg3);
        vec3Cross(arg0, &sp18, sp28);
        normalizeVec3OrAxisX(arg0);
        return temp_fs0;
    }
    return sampleSegmentBlend(0, var_s1, arg2, arg3);
}
