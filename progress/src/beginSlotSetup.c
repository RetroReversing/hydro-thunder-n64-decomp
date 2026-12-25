s32 updateSlotMenuItems();
s32 queueSlotCommand(s32);
u32 returnOneSlotHook(u32);
s32 noOpMarkStateHook(s32);

extern s32 D_802691C0[];
extern s32 D_80256940[];
extern s32 gMenuRowFieldA[];
extern s32 gMenuRowFieldB[];
extern s32 gMenuRowFieldC[];
extern s32 gLineRecordIndex;
extern s32 gLineRecordFrames;
extern s32 gLineRecordValue;
extern s32 D_8027714C;

/* Starts a slot setup for slotId: sends the slot's first value (if any) and its table entries, then clears the slot state and sets the current slot id. */ void beginSlotSetup(s32 slotId, s32 tableIndex) {
    s32 slotValue;

    noOpMarkStateHook(0x1B);
    slotValue = D_802691C0[slotId * 0x53];
    if (slotValue >= 0) {
        returnOneSlotHook((u32) slotValue);
    }
    returnOneSlotHook(D_80256940[tableIndex * 4]);
    updateSlotMenuItems(gMenuRowFieldA[tableIndex * 4], gMenuRowFieldB[tableIndex * 4], gMenuRowFieldC[tableIndex * 4]);
    queueSlotCommand(0x27);
    gLineRecordIndex = slotId;
    gLineRecordFrames = 0;
    gLineRecordValue = 0;
    D_8027714C = -1;
}
