s32 func_8021783C();
s32 isIdInAnyList();
s32 func_8021790C();
s32 func_80217988();
extern s32 gIdListCounts;
extern s32 gIdLists;

void func_80217A84(s32 *arg0, u32 arg1) {
    s32 row;
    s32 cur;
    u32 idx;
    s32 *ptr;
    s32 *ptr2;
    s32 *a2;
    s32 *a3;
    s32 *a1p;
    s32 *v1p;
    s32 val;
    s32 k;
    u32 idx2;

    row = 0;
    if (arg0 != NULL) {
        cur = 1;
        func_8021783C();
        k = arg0[0];
        idx2 = 0;
loop_2:
        idx = 0;
        func_80217988(k, idx2);
        if (arg1 != 0) {
            ptr = arg0;
loop_4:
            if (isIdInAnyList(*ptr) != 0) {
                idx += 1;
                goto block_9;
            }
            idx += 1;
            if (func_8021790C(*ptr, row) != 0) {
                k = *ptr;
                idx2 = row;
                cur += 1;
                goto loop_2;
            }
block_9:
            ptr += 1;
            if (idx < arg1) {
                goto loop_4;
            }
        }
        if (arg1 != cur) {
            row += 1;
            idx = 0;
            if (arg1 != 0) {
                ptr2 = arg0;
loop_13:
                idx += 1;
                if (isIdInAnyList(*ptr2) == 0) {
                    k = *ptr2;
                    idx2 = row;
                    cur += 1;
                    goto loop_2;
                }
                ptr2 += 1;
                if (idx < arg1) {
                    goto loop_13;
                }
            }
        }
        cur = 0;
        idx = 0;
        a2 = &gIdListCounts;
        a3 = &gIdLists;
        do {
            val = 0;
            if (*a2 > 0) {
                a1p = a3;
                v1p = arg0 + cur;
                do {
                    if (val == (*a2 - 1)) {
                        cur += 1;
                        *v1p = *a1p | 0x40000000;
                    } else {
                        cur += 1;
                        if (val == 0) {
                            *v1p = *a3 | 0x20000000;
                        } else {
                            *v1p = *a1p;
                        }
                    }
                    v1p += 1;
                    val += 1;
                    a1p += 1;
                } while (val < (&gIdListCounts)[idx]);
            }
            a2 += 1;
            idx += 1;
            a3 += 0x190 / 4;
        } while (idx < 0x10);
    }
}
