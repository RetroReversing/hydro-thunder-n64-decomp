s32 loadAllModelEntries();
s32 func_801FE81C();
s32 func_801FE84C();
s32 strlen(s32);
extern s32 D_8025AF20;
extern s32 gModelEntries;
extern u32 gModelEntryCount;
extern u32 D_8027E2E4;

u32 func_801FE138(u32 arg0, s32 arg1) {
    s32 var_s0;
    s8 temp_s2;
    u32 temp_s3;
    u32 var_s1;

    func_801FE81C();
    temp_s3 = D_8027E2E4;
    if (arg0 < 0xAU) {
        if (arg1 == 0) {
            if (temp_s3 == arg0) {
                goto skip;
            }
        }
        temp_s2 = arg0 + 0x30;
        D_8027E2E4 = arg0;
        var_s1 = 0;
        if (gModelEntryCount != 0) {
            var_s0 = 0;
            do {
                if (strlen(*(s32 *)((var_s0 + gModelEntries) + 0x10)) == 0xB) {
                    *(s8 *)(*(s32 *)((var_s0 + gModelEntries) + 0x10) + 0xA) = temp_s2;
                    *(s8 *)(*(s32 *)((s8 *)&D_8025AF20 + var_s0) + 0xA) = temp_s2;
                }
                var_s1 += 1;
                var_s0 += 0x22C;
            } while (var_s1 < gModelEntryCount);
        }
        loadAllModelEntries();
    }
skip:
    func_801FE84C();
    return temp_s3;
}
