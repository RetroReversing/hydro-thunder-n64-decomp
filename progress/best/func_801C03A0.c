void slotTableLockBegin(void);
void slotTableLockEnd(void);
s32 classifySoundType(s32 *, s32);
s32 scanVoicePool(s32 *, s32);
s32 func_801C0698(void *, void *);
s32 releaseSoundSlot(void);

s32 func_801C03A0(void *arg0) {
    s32 sp28[2];
    s32 sp30[2];
    s32 sp10[2];
    s32 sp18[3];
    void *var_a0;

    slotTableLockBegin();
    classifySoundType(sp10, *(s32 *) ((s8 *) arg0 + 0xC));
    scanVoicePool(sp18, *(s32 *) ((s8 *) arg0 + 0xC));
    if ((sp10[0] & 4) && (sp18[0] & 2) && (sp18[2] == sp10[1])) {
        if (!(sp10[0] & 1)) {
            if (*(u32 *) ((s8 *) arg0 + 0x18) < *(u32 *) ((s8 *) sp28 + 0x20)) {
                goto block_15;
            }
            goto block_13;
        }
        goto block_15;
    }
    if (sp18[0] & 1) {
        var_a0 = (void *) sp18[1];
        goto block_14;
    }
    if ((sp18[0] & 4) && (*(u32 *) ((s8 *) arg0 + 0x18) >= *(u32 *) ((s8 *) sp30 + 0x20))) {
        releaseSoundSlot();
        var_a0 = (void *) sp30[0];
        goto block_14;
    }
    if ((sp18[0] & 2) && (*(u32 *) ((s8 *) arg0 + 0x18) >= *(u32 *) ((s8 *) sp28 + 0x20))) {
block_13:
        releaseSoundSlot();
        var_a0 = (void *) sp28[0];
block_14:
        func_801C0698(var_a0, arg0);
        slotTableLockEnd();
        return 1;
    }
block_15:
    slotTableLockEnd();
    return 0;
}
