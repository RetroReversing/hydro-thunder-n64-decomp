extern s32 gWaveSlotCount;
extern s32 D_8027654C;
extern u8 *sEntryType32;
extern u8 *sAlarmEmitter;
typedef struct { u8 pad0[0x10]; void *frameRecord; u8 pad14[0x98]; void *draw; } Entry;
extern Entry *D_80276558[];
typedef struct { u8 pad0[0x70]; } Matrix;
extern Matrix D_80276570;
extern Matrix D_802765E0;
typedef struct { u8 pad0[0x6C]; } Model;
extern Model D_80276650[];
typedef struct { u8 pad0[0x10]; s32 active; } Frame;
extern Frame D_80276930[];
extern s32 D_80276900[];
extern s32 D_80276918[];
typedef struct { f32 x; f32 y; f32 z; } Vec3f;
void drawWaveEntry(void *);
void *initNamedModelHandle(s32, void *);
s32 func_801BE350(void);
void resetWaveState(void);
void *buildViewMatrix(void *, void *);
Vec3f *subtractVec3fInPlace(Vec3f *, Vec3f *);

void func_801BDDD8(void) {
    u32 i;

    gWaveSlotCount = 0;
    func_801BE350();
    resetWaveState();
    if (sEntryType32 != 0 && sAlarmEmitter != 0) {
        for (i = 0; i < 6; i++) {
            if (D_80276558[i] == 0) {
                break;
            }
        }
        if (i == 6) {
            D_8027654C = 1;
        } else {
            D_8027654C = 0;
        }
    }
    if (D_8027654C != 0) {
        buildViewMatrix(&D_80276570, sEntryType32 + 0x24);
        subtractVec3fInPlace((Vec3f *) (sAlarmEmitter + 0x24), (Vec3f *) (sEntryType32 + 0x24));
        buildViewMatrix(&D_802765E0, sAlarmEmitter + 0x24);
        for (i = 0; i < 6; i++) {
            subtractVec3fInPlace((Vec3f *) ((u8 *) D_80276558[i] + 0x24), (Vec3f *) (sEntryType32 + 0x24));
            buildViewMatrix(&D_80276650[i], (u8 *) D_80276558[i] + 0x24);
            if (initNamedModelHandle((s32) "ANXZARSAMH0", &D_80276930[i]) == 0) {
                D_8027654C = 0;
                break;
            }
        }
    }
    if (D_8027654C != 0) {
        for (i = 0; i < 6; i++) {
            D_80276558[i]->draw = drawWaveEntry;
            D_80276558[i]->frameRecord = &D_80276930[i];
            D_80276930[i].active = 1;
            D_80276900[i] = 0;
            D_80276918[i] = 0;
        }
    }
}
