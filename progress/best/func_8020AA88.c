/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osGetTime();                                    /* extern */
extern s32 D_802A86A0;
extern u32 D_802A86A4;
extern s32 D_802CA230;
extern u32 D_802CA234;

void func_8020AA88(void) {
    s32 temp_ret;
    s32 temp_v0;
    u32 temp_v1;

    temp_ret = osGetTime();
    temp_v0 = temp_ret;
    temp_v1 = (u32) (u64) temp_ret;
    D_802CA230 = temp_v0;
    D_802CA234 = temp_v1;
    D_802A86A0 = temp_v0;
    D_802A86A4 = temp_v1;
}
