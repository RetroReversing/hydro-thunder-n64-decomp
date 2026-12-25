s32 lerpAngle16(s16 arg0, s32 arg1, f32 arg2) {
    f32 t;

    t = (s16) (arg1 - arg0);
    return (u32) (t * arg2 + arg0) & 0xFFFF;
}
