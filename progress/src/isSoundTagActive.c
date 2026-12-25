extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 activeSlotCount;
extern char slotTable[];
void slotTableLockBegin(void);
void slotTableLockEnd(void);
s32 isSoundTagActive(s32 tag) {
    s32 remaining;
    s32 scansLeft;
    u8 *slot;
    s32 key;

    key = tag & 0xBFFFFFFF;
    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0 && slotUpdateFlagB == 0) {
        return 0;
    }
    slotTableLockBegin();
    remaining = activeSlotCount;
    slot = (u8 *)slotTable;
    if (remaining == 0) {
        slotTableLockEnd();
        return 0;
    }
    scansLeft = 10;
    do {
        if (*(s32 *)slot & 1) {
            if (*(s32 *)(slot + 8) == key) {
                slotTableLockEnd();
                return 1;
            }
            remaining--;
            if (remaining == 0) {
                break;
            }
        }
        slot += 0x48;
    } while (scansLeft-- != 0);
    slotTableLockEnd();
    return 0;
}
