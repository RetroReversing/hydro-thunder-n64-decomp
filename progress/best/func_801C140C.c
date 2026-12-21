s32 func_8022CD40(s32);
s32 setVoiceVolumeLocked(s32, u8);
s32 setVoiceChainParamLocked(s32, u16);
extern f64 D_802691B8;

s32 func_801C140C(s32 arg0, s32 arg1, f32 arg2, s32 arg3) {
    f32 temp_fv0;
    s32 temp_fv1;

    if (arg0 != -1) {
        if (arg1 != -1) {
            temp_fv1 = (s32) ((f32) arg1 * 0.65f);
            arg1 = temp_fv1;
            if (arg1 < 0) {
                arg1 = 0;
            }
            if (arg1 >= 0x80) {
                arg1 = 0x7F;
            }
            setVoiceVolumeLocked(arg0, func_8022CD40(arg1) & 0xFF);
        }
        temp_fv0 = (f32) arg3 / 256.0f;
        setVoiceChainParamLocked(arg0, ((s32) ((f64) (temp_fv0 * temp_fv0) * D_802691B8) * 0x34) & 0xFFFC);
    }
    return arg0;
}
