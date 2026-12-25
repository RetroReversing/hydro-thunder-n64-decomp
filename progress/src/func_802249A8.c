s32 isPadInputEnabled(s32 a, s32 b);
s32 func_801BF4D4(s32, f32);
extern u16 gPadButtons;
extern volatile s32 D_80288BC0;

u16 func_802249A8(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_s0;
    s32 unused;

    if (arg1 != 0) {
        if (isPadInputEnabled(arg0, unused) != 0) {
            temp_s0 = gPadButtons;
            if (temp_s0 & arg2) {
                func_801BF4D4(0x1C6, 0.4f);
                D_80288BC0 = 0;
                return temp_s0;
            }
        }
        return 0U;
    }
    return 0U;
}
