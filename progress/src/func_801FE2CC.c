s32 strNCaseCmp(s32, s32, s32);
s32 strlen(s32);
extern s32 gModelEntries;
extern u32 gModelEntryCount;

s32 func_801FE2CC(s32 arg0) {
    s32 pad[2];
    s32 offset;
    u32 i;

    if (strlen(arg0) == 0xB) {
        i = 0;
        if (gModelEntryCount != 0) {
            offset = 0;
            do {
                if (strNCaseCmp(*(s32 *)(offset + gModelEntries + 0x10), arg0, 0xA) == 0) {
                    return *(s32 *)(offset + gModelEntries);
                }
                i += 1;
                offset += 0x22C;
            } while (i < (u32) gModelEntryCount);
        }
    }
    return 0;
}
