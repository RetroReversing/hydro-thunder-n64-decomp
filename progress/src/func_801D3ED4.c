typedef struct {
    char pad0[0x2C];
    char block[0x74];
    s32 keys;
} Model;

typedef struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 model14;
    s32 model18;
    s8 unk1C;
    s8 unk1D;
    s8 unk1E;
    s8 unk1F;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 model30;
    s8 unk34;
    s8 unk35;
    s8 unk36;
    s8 unk37;
    s16 unk38;
    s16 unk3A;
    s32 unk3C;
    s32 unk40;
    Model *unk44;
    Model *unk48;
    Model *unk4C;
} Data;

typedef struct {
    char pad0[0x54];
    Model *model;
    s16 type;
    s16 state;
    Data *data;
} Obj;

void *allocObject(s32);
void setModelLoadFlags(s32, s32);
void initJetOverlayState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
s32 loadModelTable(void *, s32);
s32 loadModelFromNameString(char *);
extern s32 D_80257A20;
extern s32 D_80257A50;

void func_801D3ED4(s32 arg0, s32 unused, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;
    char *name;

    data = obj->data = allocObject(0x50);
    obj->type = arg0;
    data->unk1D = 6;
    data->unk1E = 2;
    data->unk1F = 4;
    data->unk20 = 1;
    data->unk21 = 3;
    data->unk0 = 0;
    data->unk4 = 0;
    data->unk6 = 0;
    data->unk8 = 0;
    data->unkC = 0;
    data->unk10 = 0;
    data->unk1C = 0;
    data->unk22 = 5;
    data->unk23 = 0;
    data->unk28 = 0;
    data->unk24 = 0;
    data->unk2C = 0;
    data->unk34 = 0;
    data->unk35 = 0;
    data->unk36 = 0;
    data->unk37 = 0;
    data->unk38 = 0;
    data->unk3A = 0;
    data->unk3C = 0;
    data->unk40 = 0;

    if (arg0 != 0) {
        mark = getPoolMark();
        setModelLoadFlags(1, 1);
        model = loadNamedModel("GBBTIDAHUP0");
        setModelLoadFlags(0, 0);
        if (model == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(sp10, model->block);
        keys = func_801EA270(model);
        setupPackedEntry(mark);
    }
    initJetOverlayState();
    switch ((u32) arg0) {
    case 0:
        data->unk44 = obj->model = loadNamedModel("GBBTIDAHUP0");
        data->unk48 = loadNamedModel("GBBTIDAHUP1");
        data->unk4C = loadNamedModel("GBBTIDAHUP2");
        if (data->unk44 == NULL || data->unk48 == NULL || data->unk4C == NULL) {
            obj->state = 0;
            return;
        }
        table = loadModelTable(&D_80257A20, 0);
        if (table != -1) {
            obj->state = 1;
            return;
        }
        data->model14 = loadModelFromNameString("GBBTIDASRP1");
        if (data->model14 == 0) {
            obj->state = 1;
            return;
        }
        data->model18 = loadModelFromNameString("GBBTIDASRP2");
        if (data->model18 == 0) {
            obj->state = 1;
            return;
        }
        break;
    case 1:
        name = "GBBTIDAHUH0";
        goto load;
    case 2:
        name = "GBBDTIDHUH0";
    load:
        data->unk44 = obj->model = loadNamedModel(name);
        data->unk48 = NULL;
        data->unk4C = NULL;
        if (data->unk44 == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(obj->model->block, sp10);
        obj->model->keys = keys;
        break;
    }
    if (arg0 != 1) {
        if (arg0 != 2) {
            data->model30 = loadModelFromNameString("GBBTIDAFLP0");
            if (data->model30 == 0) {
                obj->state = 1;
                return;
            }
            table = loadModelTable(&D_80257A50, 0);
        } else {
            table = -1;
        }
    }
    if (table == -1) {
        obj->state = 3;
    } else {
        obj->state = 1;
    }
}
