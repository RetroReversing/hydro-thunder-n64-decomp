unsigned int func_801BEF54(unsigned int, unsigned int, unsigned int, unsigned int);
s32 func_801C03A0(u32 *);
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern u8 *D_802769B4;

s32 startSoundEffect(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    u32 sp10[12];
    u32 temp_s1;
    u32 temp_s0;
    u16 temp_s2;
    f32 temp_fs0;
    u8 *temp_v0;

    temp_s1 = arg0 & 0xBFFFFFFF;
    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0 && slotUpdateFlagB == 0) {
        return 0;
    }
    if (!(temp_s1 < *(u32 *)(D_802769B4 + 8))) {
        return 0;
    }
    temp_v0 = D_802769B4 + temp_s1 * 8;
    temp_s2 = *(u16 *)(temp_v0 + 0xE);
    temp_fs0 = *(f32 *)(temp_v0 + 0x10);
    temp_s0 = *(u16 *)(temp_v0 + 0xC);
    if (temp_s2 == 0) {
        return 0;
    }
    if (func_801BEF54(temp_s0, arg1, arg2, arg3) == 0) {
        return 0;
    }
    sp10[0] = temp_s1;
    sp10[1] = temp_s0;
    sp10[2] = temp_s2 | (arg0 & 0x40000000);
    *(f32 *)&sp10[7] = temp_fs0;
    sp10[4] = arg1;
    sp10[5] = arg2;
    sp10[3] = arg3;
    sp10[6] = arg4;
    sp10[8] = arg1;
    sp10[9] = 0;
    sp10[10] = arg2;
    sp10[11] = 0;
    return func_801C03A0(sp10);
}
