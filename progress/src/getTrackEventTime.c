typedef struct { u16 f0; u8 pad[22]; } Slot_80262DAA;
extern Slot_80262DAA gTrackEventRecords[];
extern s32 gTrackEventIndex;

/* Returns the u16 time field of the track event record at gTrackEventIndex. */ u32 getTrackEventTime(void) {
    return gTrackEventRecords[gTrackEventIndex].f0;
}
