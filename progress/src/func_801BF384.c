unsigned int isSoundIdAllowed();
s32 isSoundMuted();
s32 func_801C03A0(u32 *);
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern u8 *D_802769B4;

#define REPORT_REJECTED_SOUND(index) do { isSoundMuted(index); } while (0)

s32 func_801BF384(u32 arg0, u32 arg1, f32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    u32 sp10[12];
    u32 temp_s0;
    u16 temp_s1;
    u16 temp_s3;
    f32 temp_fs0;
    u8 *temp_v0;

    temp_s0 = arg0 & 0xBFFFFFFF;
    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0 && slotUpdateFlagB == 0) {
        return 0;
    }
    if (!(temp_s0 < *(u32 *)(D_802769B4 + 8))) {
        return 0;
    }
    temp_v0 = D_802769B4 + temp_s0 * 8;
    temp_s3 = *(u16 *)(temp_v0 + 0xE);
    temp_s1 = *(u16 *)(temp_v0 + 0xC);
    temp_fs0 = *(f32 *)(temp_v0 + 0x10);
    if (temp_s3 != 0 && isSoundIdAllowed(temp_s1) != 0) {
        sp10[0] = arg0;
        sp10[1] = temp_s1;
        sp10[2] = temp_s3 | (arg0 & 0x40000000);
        *(f32 *)&sp10[7] = temp_fs0;
        sp10[4] = 0;
        sp10[5] = arg3;
        sp10[3] = arg4;
        sp10[6] = arg5;
        sp10[8] = arg1;
        *(f32 *)&sp10[9] = arg2;
        sp10[10] = arg3;
        sp10[11] = 0;
        return func_801C03A0(sp10);
    }
    REPORT_REJECTED_SOUND(temp_s0);
    return 0;
}
