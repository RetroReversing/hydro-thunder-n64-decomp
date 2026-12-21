void func_801EDFDC();
void mat3MulVec3(f32 *, void *, f32 *);
void vec3Sub(f32 *, void *, void *);
void vec3Scale(f32 *, f32 *, f32);
void vec3Cross(f32 *, f32 *, f32 *);
void vec3Add(f32 *, f32 *);
void vec3ScaleInPlace(f32 *, f32);

void func_801ED6F8(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 arg4) {
    f32 sp10[3];
    f32 sp20[3];
    s32 sp30[3];
    s32 sp40[3];
    f32 sp50[3];
    f32 sp60[3];
    f32 sp70[3];
    f32 sp80[3];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;

    func_801EDFDC(sp30, arg0, arg2, arg3);
    func_801EDFDC(sp40, arg1, arg2);
    vec3Sub(sp50, sp30, sp40);
    vec3Sub(sp10, arg2, *(void **) ((u8 *) arg0 + 0xE0));
    vec3Sub(sp20, arg2, *(void **) ((u8 *) arg1 + 0xE0));
    vec3ScaleInPlace(sp50, -1.0f - arg4);
    { __typeof__(*(f32 *) ((u8 *) arg1 + 8)) __load_first = *(f32 *) ((u8 *) arg1 + 8); temp_fs1 = *(f32 *) ((u8 *) arg0 + 8) + __load_first; }
    temp_fs0 = (sp50[0] * arg3[0]) + (sp50[1] * arg3[1]) + (sp50[2] * arg3[2]);
    vec3Cross(sp60, sp10, arg3);
    mat3MulVec3(sp70, (u8 *) arg0 + 0xAC, sp60);
    vec3Cross(sp80, sp70, sp10);
    vec3Cross(sp60, sp20, arg3);
    mat3MulVec3(sp70, (u8 *) arg1 + 0xAC, sp60);
    vec3Cross(sp60, sp70, sp20);
    vec3Add(sp60, sp80);
    temp_fs0_2 = temp_fs0 / (temp_fs1 + ((sp60[0] * arg3[0]) + (sp60[1] * arg3[1]) + (sp60[2] * arg3[2])));
    vec3Scale(sp60, arg3, temp_fs0_2 * *(f32 *) ((u8 *) arg0 + 8));
    vec3Add((f32 *) ((u8 *) arg0 + 0x88), sp60);
    temp_fs1_2 = -temp_fs0_2;
    vec3Scale(sp60, arg3, temp_fs1_2 * *(f32 *) ((u8 *) arg1 + 8));
    vec3Add((f32 *) ((u8 *) arg1 + 0x88), sp60);
    vec3Scale(sp60, arg3, temp_fs0_2);
    vec3Cross(sp70, sp10, sp60);
    vec3Add((f32 *) ((u8 *) arg0 + 0xA0), sp70);
    vec3Scale(sp60, arg3, temp_fs1_2);
    vec3Cross(sp70, sp20, sp60);
    vec3Add((f32 *) ((u8 *) arg1 + 0xA0), sp70);
}
