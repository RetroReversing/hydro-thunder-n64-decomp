typedef int M2C_UNK;

M2C_UNK hullOffsetCross();
M2C_UNK mat3MulVec3(f32 *, void *, f32 *);
M2C_UNK vec3Sub(f32 *, M2C_UNK *, M2C_UNK *);
M2C_UNK vec3Scale(f32 *, f32 *, f32);
M2C_UNK vec3Cross(f32 *, f32 *, f32 *);
M2C_UNK vec3Add(void *, f32 *);
M2C_UNK vec3ScaleInPlace(f32 *, f32);

void func_801ED98C(void *arg0, void *arg1, M2C_UNK *arg2, f32 *arg3, f32 arg4, f32 arg5) {
    f32 sp10[4];
    f32 sp20[4];
    M2C_UNK sp30[4];
    M2C_UNK sp40[4];
    f32 sp50[4];
    f32 sp60[4];
    f32 sp70[4];
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv1;

    hullOffsetCross(sp30, arg0, arg2);
    hullOffsetCross(sp40, arg1, arg2);
    vec3Sub(sp50, sp30, sp40);
    vec3Sub(sp10, arg2, *(M2C_UNK **)((s8 *)arg0 + 0xE0));
    vec3Sub(sp20, arg2, *(M2C_UNK **)((s8 *)arg1 + 0xE0));
    vec3ScaleInPlace(sp50, arg4 + 1.0f);
    temp_fs0 = (sp50[0] * *(f32 *)((s8 *)arg3 + 0)) + (sp50[1] * *(f32 *)((s8 *)arg3 + 4)) + (sp50[2] * *(f32 *)((s8 *)arg3 + 8));
    vec3Cross(sp60, sp20, arg3);
    mat3MulVec3(sp70, (s8 *)arg1 + 0xAC, sp60);
    vec3Cross(sp60, sp70, sp20);
    temp_fv1 = *(f32 *)((s8 *)arg1 + 8);
    temp_fs1 = (arg5 * temp_fs0);
    temp_fs1 /= ((temp_fv1 + ((sp60[0] * *(f32 *)((s8 *)arg3 + 0)) + (sp60[1] * *(f32 *)((s8 *)arg3 + 4)) + (sp60[2] * *(f32 *)((s8 *)arg3 + 8)))));
    vec3Scale(sp60, arg3, temp_fs1 * temp_fv1);
    vec3Add((s8 *)arg1 + 0x88, sp60);
    vec3Scale(sp60, arg3, temp_fs1);
    vec3Cross(sp70, sp20, sp60);
    vec3Add((s8 *)arg1 + 0xA0, sp70);
}
