typedef struct {
    char name[0xC];
    u16 unkC;
    u16 count;
} ModelDef;

typedef struct {
    ModelDef *def;
    void *data;
    s16 end;
    u16 unkA;
} AnimSlot;

typedef struct {
    s32 unk0;
    f32 length;
    char name[0xC];
    s32 count;
} AnimRecord;

typedef struct {
    s32 count;
} DemoFile;

s32 getPoolMark(void);
void setupPackedEntry(u32 packed);
s32 loadNamedModel(char *name);
s32 getHeapMark(void);
void restoreHeapMark(s32 mark);
s32 allocObject(s32 size);
s32 strcasecmp(char *, char *);
char *strcpy(char *, char *);
s32 toUpperString(char *);
extern ModelDef D_80262E64[];
extern s32 D_802887BC;
extern AnimSlot *D_802887C0;
extern u16 D_802887C4;
extern s16 D_802887C6;

s32 func_8022313C(s32 arg0) {
    char name[0x10];
    ModelDef *def;
    DemoFile *file;
    s32 heapMark;
    s32 poolMark;
    u32 i;
    u32 j;
    s16 end;
    AnimRecord *rec;

    D_802887C0 = 0;
    D_802887BC = 0;
    D_802887C4 = 0;
    D_802887C6 = 0;
    heapMark = getHeapMark();
    poolMark = getPoolMark();
    switch (arg0 & 0xFFFF) {
    case 0:
        file = (DemoFile *) loadNamedModel("D2WDEMOSRH0");
        break;
    case 1:
        file = (DemoFile *) loadNamedModel("D1WDEMOSRH0");
        break;
    case 2:
        file = (DemoFile *) loadNamedModel("D3WDEMOSRH0");
        break;
    case 3:
        file = (DemoFile *) loadNamedModel("D2WDEMOSRH1");
        break;
    case 4:
        file = (DemoFile *) loadNamedModel("D1WDEMOSRH1");
        break;
    case 5:
        file = (DemoFile *) loadNamedModel("D3WDEMOSRH1");
        break;
    case 6:
        file = (DemoFile *) loadNamedModel("DWWCREDSRH0");
        break;
    default:
        file = 0;
        break;
    }
    if (file != 0) {
        D_802887BC = (s32) (file - 1);
        D_802887C4 = file->count;
        if (D_802887C4 != 0) {
            rec = (AnimRecord *) (file + 1);
            D_802887C0 = (AnimSlot *) allocObject(D_802887C4 * sizeof(AnimSlot));
            if (D_802887C0 != 0) {
                end = 1;
                for (i = 0; i < D_802887C4; i++) {
                    strcpy(name, rec->name);
                    toUpperString(name);
                    for (j = 0; j < 0x1A; j++) {
                        def = &D_80262E64[j];
                        if (strcasecmp(name, def->name) == 0) {
                            break;
                        }
                    }
                    if (j >= 0x1A || def->count != rec->count) {
                        goto fail;
                    }
                    D_802887C0[i].def = def;
                    D_802887C0[i].data = rec + 1;
                    end += (u32) rec->length;
                    D_802887C0[i].end = end;
                    D_802887C0[i].unkA = def->unkC;
                    rec = (AnimRecord *) ((s32 *) (rec + 1) + rec->count);
                }
                return 1;
            }
        }
    }
fail:
    restoreHeapMark(heapMark);
    setupPackedEntry(poolMark);
    D_802887C0 = 0;
    D_802887BC = 0;
    D_802887C4 = 0;
    D_802887C6 = 0;
    return 0;
}
