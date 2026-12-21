s32 scaleToIndex(u32, s32);
extern u32 D_802761C4[];
extern u32 D_802761E4[];
extern u32 gHullContactCountA;
extern u32 sSlotCount;

void func_801BD56C(void *arg0) {
    s32 sp10[22];
    u32 i;
    u32 cnt;
    u32 j;
    u32 k;
    u32 lim;
    u32 tmp;
    s32 idx;
    s32 idx2;
    s32 odd;
    u32 off;
    u32 n;

    cnt = 0;
    i = 0;
    n = gHullContactCountA;
    if (n != 0) {
        off = 0;
        do {
            if (*(u32 *)((u8 *)D_802761E4 + off) == 0) {
                sp10[cnt] = i;
                cnt++;
            }
            i++;
            off += 8;
        } while (i < n);
    }
    lim = cnt * 4;
    j = 0;
    if (lim != 0) {
        odd = 1;
        do {
            idx = scaleToIndex(cnt, j * 2);
            idx2 = scaleToIndex(cnt, odd);
            tmp = ((u32 *)sp10)[idx];
            ((u32 *)sp10)[idx] = ((u32 *)sp10)[idx2];
            ((u32 *)sp10)[idx2] = tmp;
            j++;
            odd += 2;
        } while (j < lim);
    }
    k = gHullContactCountA / sSlotCount;
    if (cnt < k) {
        k = cnt;
    }
    if (k >= 9) {
        k = 8;
    }
    i = 0;
    if (k != 0) {
        u32 *p = (u32 *)sp10;
        do {
            i++;
            D_802761E4[*p * 2] = (u32)arg0;
            p++;
        } while (i < k);
    }
    *(u32 *)((u8 *)D_802761C4 + ((*(u16 *)((u8 *)arg0 + 4)) * 8)) = 1;
}
