extern u8 D_8025A010[];

s32 func_801EF5A0(void *arg0) {
    s32 (*fn)(s32, s32, u16);
    s32 key;
    s32 off;
    s32 idx;
    s32 s0;
    s32 found;
    s32 ret;

    key = *(u16 *)((u8 *)arg0 + 8);
    ret = 0;
    if (key == 0) {
        return 0;
    }
    found = 0;
    off = 0;
    idx = 0;
    if (*(s32 *)(D_8025A010 + 8) != -1) {
        do {
            if (*(u16 *)(D_8025A010 + off) == key) {
                if (*(u16 *)(D_8025A010 + off + 2) == *(u16 *)((u8 *)arg0 + 0xA)) {
                    found = 1;
                    off += 12;
                    break;
                }
            }
            off += 12;
            idx += 1;
        } while (*(s32 *)(D_8025A010 + off + 8) != -1);
    }
    if (found) {
        s0 = idx * 12;
        fn = *(s32 (**)(s32, s32, u16))(D_8025A010 + s0 + 4);
        if (fn != NULL) {
            ret = fn(*(s32 *)(D_8025A010 + s0 + 8), idx, key);
            *(s32 *)(D_8025A010 + s0 + 8) += 1;
        }
    }
    return ret;
}
