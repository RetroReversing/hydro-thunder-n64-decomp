extern s32 gIdListCounts[];
extern s32 gIdLists;

s32 func_8021790C(void *arg0, s32 arg1) {
    s32 *p;
    s32 a2;
    s32 idx;
    s32 *e;

    p = *(s32 **)((u8 *)*(void **)((u8 *)arg0 + 0x9C) + 0xD0);
    a2 = arg1 * 0x190;
    if (p[1] == *(s32 *)((u8 *)&gIdLists + a2)) {
        return 1;
    }
    idx = gIdListCounts[arg1];
    e = *(s32 **)((u8 *)&gIdLists + a2 + idx * 4 - 4);
    return *(s32 *)((u8 *)*(s32 **)((u8 *)*(s32 **)((u8 *)e + 0x9C) + 0xD0) + 4) == (s32)arg0;
}
