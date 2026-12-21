#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#endif

M2C_UNK func_801EDFDC(M2C_UNK *, void *, M2C_UNK *);
M2C_UNK func_801EECA8(M2C_UNK *, void *, void *);
M2C_UNK func_801EEDB0(M2C_UNK *, M2C_UNK *, void *);
M2C_UNK mat3MulVec3(f32 *, M2C_UNK *, f32 *);
M2C_UNK vec3Sub(f32 *, M2C_UNK *, M2C_UNK *);
M2C_UNK vec3Scale(f32 *, f32 *, f32);
M2C_UNK vec3Cross(f32 *, f32 *, f32 *);
M2C_UNK vec3Add(f32 *, f32 *);
M2C_UNK vec3ScaleInPlace(f32 *, f32);

void func_801FC64C(void *arg0, void *arg1, f32 arg2, f32 arg3, void *arg4, void *arg5, M2C_UNK *arg6, f32 *arg7, f32 arg8, f32 arg9, f32 arg10) {
    s32 sp54;
    s32 sp58;
    s32 sp74;
    s32 sp78;
    u8 sp10[0x10];
    u8 sp20[0x10];
    u8 sp30[0x10];
    u8 sp40[0x10];
    f32 sp50;
    u8 sp60[0x10];
    f32 sp70;
    u8 sp80[0x10];
    u8 sp90[0x10];
    u8 spA0[0x28];
    u8 spC8[0x28];
    u8 spF0[0x28];
    u8 sp118[0x28];
    u8 sp140[0x3C];
    M2C_UNK *sp16C;
    M2C_UNK *sp174;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;

    func_801EDFDC(sp30, arg0, arg6);
    func_801EDFDC(sp40, arg1, arg6);
    vec3Sub(&sp50, sp30, sp40);
    vec3Sub(sp10, arg6, M2C_FIELD(arg0, void **, 0xE0));
    vec3Sub(sp20, arg6, M2C_FIELD(arg1, void **, 0xE0));
    func_801EECA8(spA0, M2C_FIELD(arg0, void **, 0xE0) + 0xC, arg4);
    func_801EEDB0(spC8, spA0, M2C_FIELD(arg0, void **, 0xE0) + 0xC);
    func_801EECA8(spA0, M2C_FIELD(arg0, void **, 0xE0) + 0xC, arg0 + 0x34);
    sp16C = sp118;
    func_801EEDB0(sp16C, spA0, M2C_FIELD(arg0, void **, 0xE0) + 0xC);
    func_801EECA8(spA0, M2C_FIELD(arg1, void **, 0xE0) + 0xC, arg5);
    func_801EEDB0(spF0, spA0, M2C_FIELD(arg1, void **, 0xE0) + 0xC);
    func_801EECA8(spA0, M2C_FIELD(arg1, void **, 0xE0) + 0xC, arg1 + 0x34);
    sp174 = sp140;
    func_801EEDB0(sp174, spA0, M2C_FIELD(arg1, void **, 0xE0) + 0xC);
    temp_fs3 = M2C_FIELD(arg7, f32 *, 0);
    temp_fs4 = M2C_FIELD(arg7, f32 *, 4);
    temp_fs5 = M2C_FIELD(arg7, f32 *, 8);
    temp_fs0 = (-1.0f - arg8) * ((sp50 * temp_fs3) + (sp54 * temp_fs4) + (sp58 * temp_fs5));
    vec3Cross(&sp70, sp10, arg7);
    mat3MulVec3(sp80, spC8, &sp70);
    vec3Cross(sp90, sp80, sp10);
    vec3ScaleInPlace(sp90, arg9);
    vec3Cross(&sp70, sp20, arg7);
    mat3MulVec3(sp80, spF0, &sp70);
    vec3Cross(&sp70, sp80, sp20);
    vec3ScaleInPlace(&sp70, arg10);
    vec3Add(&sp70, sp90);
    temp_fs0_2 = temp_fs0 / ((arg9 * arg2) + (arg10 * arg3) + ((sp70 * temp_fs3) + (sp74 * temp_fs4) + (sp78 * temp_fs5)));
    vec3Scale(&sp70, arg7, temp_fs0_2 * arg2 * arg9);
    temp_fs1 = -temp_fs0_2;
    vec3Add(arg0 + 0x88, &sp70);
    vec3Scale(&sp70, arg7, temp_fs1 * arg3 * arg10);
    vec3Add(arg1 + 0x88, &sp70);
    vec3Scale(&sp70, arg7, temp_fs0_2);
    vec3Cross(sp80, sp10, &sp70);
    vec3ScaleInPlace(sp80, arg9);
    mat3MulVec3(sp60, spC8, sp80);
    vec3Add(sp60, arg0 + 0x94);
    mat3MulVec3(arg0 + 0xA0, sp16C, sp60);
    vec3Scale(&sp70, arg7, temp_fs1);
    vec3Cross(sp80, sp20, &sp70);
    vec3ScaleInPlace(sp80, arg10);
    mat3MulVec3(sp60, spF0, sp80);
    vec3Add(sp60, arg1 + 0x94);
    mat3MulVec3(arg1 + 0xA0, sp174, sp60);
}
