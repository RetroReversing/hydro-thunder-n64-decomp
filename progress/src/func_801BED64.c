typedef struct { s16 a; u16 b; f32 f; } PackedEntry;
typedef struct { u8 pad0[8]; u32 count; PackedEntry e[515]; } PackedModel;
typedef struct { s32 active; s32 index; u8 pad[0x40]; } SoundSlot;
void *allocObject(s32);
void *loadNamedModel(char *);
s32 getPoolMark(void);
void setupPackedEntry(u32);
s32 initVoiceIdTable();
void slotTableLockBegin(void);
void slotTableLockEnd(void);
void onTimeScaleSet(f32);
void tickSoundSlots(f32);
void *memcpy(void *, void *, s32);
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 gSceneStepCursor;
extern u8 *D_802769B4;
extern s32 D_80276A20;
extern s32 activeSlotCount;
extern SoundSlot slotTable[];

s32 func_801BED64(void) {
    s32 failed = 0;
    s32 mark;
    s32 i;
    PackedModel *model;

    if (slotSystemEnabled == 0) {
        mark = getPoolMark();
        model = loadNamedModel("I_SGAME_AA0");
        if (model == NULL) {
            goto fail;
        }
            model->count = 0x203;
            D_802769B4 = allocObject(sizeof(PackedModel));
            memcpy(D_802769B4, model, sizeof(PackedModel));
            for (i = 0; i < model->count; i++) {
                ((PackedModel *) D_802769B4)->e[i].a = 0;
                ((PackedModel *) D_802769B4)->e[i].b = i + 1;
            }
            ((PackedModel *) D_802769B4)->e[512].f = -1.0f;
            ((PackedModel *) D_802769B4)->e[513].f = ((PackedModel *) D_802769B4)->e[365].f;
            ((PackedModel *) D_802769B4)->e[514].f = ((PackedModel *) D_802769B4)->e[365].f;
            setupPackedEntry(mark);
            if (initVoiceIdTable(tickSoundSlots) == 0) {
fail:
                failed = 1;
            } else {
                slotSystemEnabled = 1;
                gSceneStepCursor = 0;
                failed = 0;
                onTimeScaleSet(0.25f);
                slotUpdateFlagA = 0;
                slotUpdateFlagB = 1;
                slotTableLockBegin();
                activeSlotCount = 0;
                for (i = 0; i < 11; i++) {
                    slotTable[i].active = 0;
                    slotTable[i].index = i;
                }
                slotTableLockEnd();
                D_80276A20 = 0;
            }
    }
    return failed ^ 1;
}
