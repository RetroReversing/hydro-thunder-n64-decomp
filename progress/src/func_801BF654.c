/* adapted from similar verified C in func_801BF4D4 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 activeSlotCount;
extern s32 slotTable;

void slotTableLockBegin(void);
void slotTableLockEnd(void);

typedef struct HtEntry {
    s32 flags;
    s32 pad04;
    s32 id;
    s32 pad0C[3];
    u32 ival;
    s32 pad1C[3];
    u32 zero;
    f32 farg;
    f32 fres1;
    f32 fres2;
    s32 pad38[4];
} HtEntry;

s32 func_801BF654(s32 arg0, s32 arg1, f32 arg2) {
    HtEntry *e;
    s32 n;
    s32 count;
    s32 found;

    found = 0;
    arg0 &= 0xBFFFFFFF;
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
        if (e->flags & 1) {
            if (e->id == arg0) {
                e->flags = (e->flags | 4) & ~0x10;
                e->zero = arg1;
                e->farg = arg2;
                e->fres1 = ((f32)e->zero - (f32)e->ival) / arg2 * 0.033333335f;
                e->fres2 = e->ival;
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
