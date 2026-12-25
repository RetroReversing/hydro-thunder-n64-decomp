typedef struct {
    s32 ring;
    s32 point;
    f32 scaleX;
    f32 scaleY;
    f32 offsetX;
    f32 offsetY;
    s32 angle;
} RingPointRef;

void setupPackedEntry();
void allocPoolWithLimit();
s32 loadModelTable();
void func_8022BD88();
void initNodePool();
void func_801F0F70();
void clearContactEffects();
void setHeapMarkEnabled();
void setHeapMarkValue();
void func_80208588();
void loadNamedModelToSlot();
void setAudioConfig();
f32 initTypedEffect();
void saveViewportSlot();
void func_8022A570();
void resolveRingPoint();
void loadRingPoint();

extern s32 gMenuResult;
extern s32 D_80260D94;
extern char D_80263C04[];
extern u16 D_80263E74[];
extern s32 D_80288F78;
extern s32 D_80288F80[];
extern s32 D_802897B8;
extern f32 D_802897C0;
extern f32 D_802897CC;
extern RingPointRef D_802897D8[];
extern Vec2f D_80289948[];
extern s32 D_802899B0[];
extern f32 D_802899F0[];
extern s32 D_80289CC4;
extern u8 D_802A6310[][0x114];
extern s32 D_802B4478;
extern s32 sEffectTrackCell;
extern u8 gSlotFlags[];
extern u8 D_802C4FB0[][0x330];
extern u8 gEffectEmitters[][0xB0];

void func_8022890C(void) {
    s32 pad[4];
    s32 model;
    u32 i;

    D_80260D94 = 1;
    D_80289CC4 = gMenuResult;
    setupPackedEntry(D_802B4478);
    allocPoolWithLimit(0x40000);
    loadModelTable(D_80263C04, 0);
    func_8022BD88(1);
    initNodePool(0x32);
    func_801F0F70();
    clearContactEffects();
    setHeapMarkEnabled(1);
    setHeapMarkValue(1);
    func_80208588(0, 0);
    loadNamedModelToSlot("HWTBTS_TRH0", &model);
    if (model == 0) {
        D_80288F78 = 0;
        return;
    }
    setAudioConfig(&model);
    for (i = 0; i < 13; i++) {
        if (i == 0 || gSlotFlags[D_80263E74[i]] != 0) {
            D_802899F0[i] = initTypedEffect(i, 1, D_802C4FB0[i], gEffectEmitters[i], D_802A6310[i]);
            D_80288F80[i] = 1;
        } else {
            D_802899F0[i] = 0;
            D_80288F80[i] = 0;
        }
    }
    D_80288F78 = 1;
    sEffectTrackCell = 0;
    for (i = 0; i < 4; i++) {
        saveViewportSlot(i);
    }
    D_802897B8 = 0xA000;
    D_802897C0 = 11.5f;
    D_802897CC = 12.0f;
    if (D_80288F78 != 0) {
        func_8022A570(D_802C4FB0, 0);
    }
    for (i = 0; i < 13; i++) {
        D_802897D8[i].ring = 0;
        D_802897D8[i].point = 5;
        D_802897D8[i].scaleX = 3500.0f;
        D_802897D8[i].scaleY = 4800.0f;
        D_802897D8[i].offsetX = 0;
        D_802897D8[i].offsetY = 2150.0f;
        D_802897D8[i].angle = 0;
        resolveRingPoint(&D_80289948[i], &D_802899B0[i], &D_802897D8[i]);
        loadRingPoint(&D_80289948[i], &D_802899B0[i], D_802899B0[i], &D_802897D8[i]);
    }
}
