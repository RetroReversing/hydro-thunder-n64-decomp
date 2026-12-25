void slotTableLockBegin(void);
void slotTableLockEnd(void);
typedef struct {
    u8 pad0[0x20];
    u32 priority;
} Slot;
typedef struct {
    s32 id;
    s32 arg4;
    s32 arg8;
    s32 type;
    s32 start;
    s32 end;
    u32 priority;
} SlotParams;
typedef struct {
    s32 flags;
    s32 max;
} VoiceClass;
typedef struct {
    s32 flags;
    Slot *freeSlot;
    s32 count;
    u32 matchPriority;
    Slot *match;
    u32 victimPriority;
    Slot *victim;
} VoiceScan;
void classifySoundType(VoiceClass *, s32);
void scanVoicePool(VoiceScan *, s32);
void func_801C0698(Slot *, SlotParams *);
void releaseSoundSlot(Slot *);

s32 func_801C03A0(SlotParams *params) {
    VoiceClass voiceClass;
    VoiceScan scan;

    slotTableLockBegin();
    classifySoundType(&voiceClass, params->type);
    scanVoicePool(&scan, params->type);
    if ((voiceClass.flags & 4) && (scan.flags & 2) && scan.count == voiceClass.max) {
        if (voiceClass.flags & 1) {
            slotTableLockEnd();
            return 0;
        }
        if (params->priority < scan.match->priority) {
            slotTableLockEnd();
            return 0;
        }
        releaseSoundSlot(scan.match);
        func_801C0698(scan.match, params);
        slotTableLockEnd();
        return 1;
    } else if (scan.flags & 1) {
        func_801C0698(scan.freeSlot, params);
        slotTableLockEnd();
        return 1;
    } else if ((scan.flags & 4) && params->priority >= scan.victim->priority) {
        releaseSoundSlot(scan.victim);
        func_801C0698(scan.victim, params);
        slotTableLockEnd();
        return 1;
    } else if ((scan.flags & 2) && params->priority >= scan.match->priority) {
        releaseSoundSlot(scan.match);
        func_801C0698(scan.match, params);
        slotTableLockEnd();
        return 1;
    }
    slotTableLockEnd();
    return 0;
}
