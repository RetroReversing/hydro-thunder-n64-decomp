typedef struct {
    s32 flags;
    s32 voice;
    u8 pad8[0x10];
    u32 volume;
    u32 pan;
    u8 pad20[4];
    f32 life;
    u32 volumeTarget;
    f32 volumeTime;
    f32 volumeStep;
    f32 volumeCurrent;
    u32 panTarget;
    f32 panTime;
    f32 panStep;
    f32 panCurrent;
} SoundSlot;

extern s32 activeSlotCount;
extern SoundSlot slotTable[];

void slotTableLockBegin(void);
void slotTableLockEnd(void);
void releaseSoundSlot(void *slot);
void setChannelVolume(s32 channel, u32 volume);
void onSoundSlotFlagsChanged(s32 channel, u32 value);

void tickSoundSlots(f32 dt) {
    SoundSlot *slot;
    s32 i;

    slotTableLockBegin();
    slot = slotTable;
    i = 10;
    do {
        if (slot->flags & 1) {
            if (slot->flags & 4) {
                if (slot->volumeTime <= dt) {
                    if (slot->flags & 0x10) {
                        releaseSoundSlot(slot);
                    } else {
                        slot->volume = slot->volumeTarget;
                        setChannelVolume(slot->voice, slot->volume);
                        slot->flags &= ~4;
                    }
                } else {
                    slot->volumeCurrent += slot->volumeStep;
                    slot->volume = slot->volumeCurrent;
                    setChannelVolume(slot->voice, slot->volume);
                    slot->volumeTime -= dt;
                }
            }
            if (slot->flags & 1) {
                if (slot->flags & 8) {
                    if (slot->panTime <= dt) {
                        slot->pan = slot->panTarget;
                        onSoundSlotFlagsChanged(slot->voice, slot->pan);
                        slot->flags &= ~8;
                    } else {
                        slot->panCurrent += slot->panStep;
                        slot->pan = slot->panCurrent;
                        onSoundSlotFlagsChanged(slot->voice, slot->pan);
                        slot->panTime -= dt;
                    }
                }
                if (!(slot->flags & 2)) {
                    if (slot->life <= dt) {
                        slot->flags = 0;
                        activeSlotCount--;
                    } else {
                        slot->life -= dt;
                    }
                }
            }
        }
        slot++;
    } while (i-- != 0);
    slotTableLockEnd();
}
