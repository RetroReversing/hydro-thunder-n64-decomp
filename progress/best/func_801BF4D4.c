extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern f64 D_80269110;
extern s32 activeSlotCount;
extern s32 slotTable;

void slotTableLockBegin(void);
void slotTableLockEnd(void);

typedef struct HtEntry {
    s32 flags;
    s32 pad04;
    s32 id;
    s32 pad0C[3];
    s32 ival;
    s32 pad1C[3];
    s32 zero;
    f32 farg;
    f32 fres1;
    f32 fres2;
    s32 pad38[4];
} HtEntry;

s32 func_801BF4D4(s32 arg0, f32 arg1) {
    HtEntry *e;
    s32 n;
    s32 count;
    s32 found;
    s32 flags;
    s32 temp;
    f64 a;
    f64 b;
    f64 c;

    arg0 &= 0xBFFFFFFF;
    found = 0;
    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0 && slotUpdateFlagB == 0) {
        return 0;
    }
    slotTableLockBegin();
    count = activeSlotCount;
    e = (HtEntry *)&slotTable;
    if (count == 0) {
        slotTableLockEnd();
        return 0;
    }
    n = 10;
    do {
        flags = e->flags;
        if (flags & 1) {
            if (e->id == arg0) {
                e->flags = flags | 0x14;
                e->zero = 0;
                temp = *(vs32 *)&e->zero;
                a = (f64)temp;
                e->farg = arg1;
                if (temp < 0) {
                    a += D_80269110;
                }
                temp = e->ival;
                b = (f64)temp;
                if (temp < 0) {
                    b += D_80269110;
                }
                temp = e->ival;
                c = (f64)temp;
                e->fres1 = (f32)(((f32)a - (f32)b) / arg1 * 0.033333335f);
                if (temp < 0) {
                    c += D_80269110;
                }
                e->fres2 = (f32)c;
                found = 1;
            }
            count--;
            if (count == 0) {
                break;
            }
        }
        e++;
    } while (n-- != 0);
    slotTableLockEnd();
    return found;
}
