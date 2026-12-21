typedef s32 M2C_UNK;
M2C_UNK setVec3(s32, f32, s32, f32);
M2C_UNK vec3Normalize(s32, f32 *);
f32 getSurfaceHeightAt(s32, f32, f32);
s32 findCellAtPoint(M2C_UNK, f32, f32);
extern f32 D_80260D98;
extern f32 D_80260DA0;

void func_802158B8(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs2;
    f32 temp_fv0;
    s32 var_s0;

    var_s0 = arg1;
    if (var_s0 == 0) {
        var_s0 = findCellAtPoint(0, arg2, arg3);
        if (var_s0 == 0) {
            setVec3(arg0, 0.0f, 0x3F800000, 0.0f);
            return;
        }
    }
    temp_fs0 = arg3 - 0.25f;
    temp_fs2 = getSurfaceHeightAt(var_s0, arg2, arg3 + 0.5f);
    temp_fs0_2 = getSurfaceHeightAt(var_s0, arg2 + 0.4330127f, temp_fs0);
    temp_fs0_3 = temp_fs0_2 - temp_fs2;
    temp_fv0 = getSurfaceHeightAt(var_s0, arg2 - 0.4330127f, temp_fs0) - temp_fs2;
    D_80260D98 = (temp_fv0 - temp_fs0_3) * 0.75f;
    D_80260DA0 = (temp_fv0 + temp_fs0_3) * 0.4330127f;
    vec3Normalize(arg0, &D_80260D98);
}
