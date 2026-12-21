s32 func_80213C70(f32, s32 *, s32, f32);
s32 rotateVec2ByAngle(s32 *, s32);
s32 setVec3(s32, s32, f32, s32);

void func_80224200(f32 arg0, f32 arg1, f32 arg2, s32 arg3) {
    s32 sp10[2];
    f32 temp_fa0;

    temp_fa0 = arg0 * 182.04445f;
    func_80213C70(temp_fa0, sp10, 0, arg1);
    rotateVec2ByAngle(sp10, (s32)temp_fa0 & 0xFFFF);
    setVec3(arg3, sp10[0], arg2, sp10[1]);
}
