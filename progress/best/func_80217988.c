extern s32 gIdListCounts[];
extern s32 gIdLists[];

#define OBJ_FIELD(p) (*(s32 *)((u8 *)(*(void **)((u8 *)(*(void **)((u8 *)(p) + 0x9C)) + 0xD0)) + 4))

void func_80217988(void *arg0, s32 arg1) {
    s32 count;
    s32 *row;
    s32 i;

    count = gIdListCounts[arg1];
    if (count != 0) {
        row = &gIdLists[arg1 * 100];
        if (OBJ_FIELD(arg0) != row[0]) {
            if (OBJ_FIELD((void *)row[count - 1]) == (s32)arg0) {
                row[count] = (s32)arg0;
            } else {
                for (;;) {
                }
            }
            goto inc;
        }
        for (i = count; i > 0; i--) {
            row[i] = row[i - 1];
        }
    }
    row = &gIdLists[arg1 * 100];
    row[0] = (s32)arg0;
inc:
    gIdListCounts[arg1] += 1;
}
