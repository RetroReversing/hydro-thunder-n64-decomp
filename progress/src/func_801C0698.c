void slotTableLockBegin(void);
void slotTableLockEnd(void);
void classifySoundType(s32 *, s32);
void startChannelVoice(s32, s32, s32, s32, s32);
extern s32 activeSlotCount;
typedef struct { s32 v[2]; } VoiceClass;
typedef struct {
    s32 flags;
    s32 channel;
    s32 id;
    s32 type;
    VoiceClass voiceClass;
    u32 start;
    u32 end;
    s32 unk20;
    f32 volume;
    u32 startTarget;
    f32 startTime;
    f32 startStep;
    f32 startValue;
    u32 endTarget;
    f32 endTime;
    f32 endStep;
    f32 endValue;
} Slot;
typedef struct {
    s32 id;
    s32 arg4;
    s32 arg8;
    s32 type;
    s32 start;
    s32 end;
    s32 unk18;
    f32 volume;
    s32 startTarget;
    f32 startTime;
    s32 endTarget;
    f32 endTime;
} SlotParams;

void func_801C0698(Slot *slot, SlotParams *params) {
    s32 voiceClass[2];

    slotTableLockBegin();
    slot->flags = 1;
    if (params->volume == -1.0f) {
        slot->flags = 3;
    }
    slot->id = params->id;
    slot->type = params->type;
    classifySoundType(voiceClass, params->type);
    slot->voiceClass = *(VoiceClass *)voiceClass;
    slot->start = params->start;
    slot->end = params->end;
    slot->unk20 = params->unk18;
    slot->volume = params->volume;
    if (*(s32 *)&params->startTime != 0) {
        slot->flags |= 4;
        slot->startTarget = params->startTarget;
        slot->startTime = params->startTime;
        slot->startStep = ((f32)slot->startTarget - (f32)slot->start) / slot->startTime * 0.033333335f;
        slot->startValue = slot->start;
    }
    if (*(s32 *)&params->endTime != 0) {
        slot->flags |= 8;
        slot->endTarget = params->endTarget;
        slot->endTime = params->endTime;
        slot->endStep = ((f32)slot->endTarget - (f32)slot->end) / slot->endTime * 0.033333335f;
        slot->endValue = slot->end;
    }
    startChannelVoice(slot->channel, params->arg4, params->arg8, params->start, params->end);
    activeSlotCount += 1;
    slotTableLockEnd();
}
