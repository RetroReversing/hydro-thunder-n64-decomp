void slotTableLockBegin(void);
void slotTableLockEnd(void);
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern f64 D_80269120;
extern s32 activeSlotCount;
extern u8 slotTable[];

s32 func_801BFB34(s32 arg0, f32 arg1) {
    s32 ret = 0;
    s32 n;
    s32 k;
    u8 *p;
    s32 flags;
    s32 v;
    f64 a;
    f64 b;

    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0) {
        if (slotUpdateFlagB == 0) {
            return 0;
        }
    }
    slotTableLockBegin();
    n = activeSlotCount;
    p = slotTable;
    k = 10;
    if (n == 0) {
        slotTableLockEnd();
        return 0;
    }
    do {
        flags = *(s32 *)p;
        if (flags & 1) {
            if (*(s32 *)(p + 0xC) == arg0) {
                *(s32 *)p = flags | 0x14;
                *(s32 *)(p + 0x28) = 0;
                v = *(s32 *)(p + 0x28);
                a = (f64) v;
                if (v < 0) {
                    a += D_80269120;
                }
                *(f32 *)(p + 0x2C) = arg1;
                v = *(s32 *)(p + 0x18);
                b = (f64) v;
                if (v < 0) {
                    b += D_80269120;
                }
                *(f32 *)(p + 0x30) = (((f32) a - (f32) b) / arg1) * 0.033333335f;
                v = *(s32 *)(p + 0x18);
                b = (f64) v;
                if (v < 0) {
                    b += D_80269120;
                }
                *(f32 *)(p + 0x34) = (f32) b;
                ret = 1;
            }
            n--;
            if (n == 0) {
                break;
            }
        }
        p += 0x48;
    } while (k-- != 0);
    slotTableLockEnd();
    return ret;
}
