typedef struct {
    char pad0[0x2C];
    char block[0x74];
    s32 keys;
} Model;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s32 unk24;
    s32 unk28;
    Model *model2C;
    Model *model30;
    Model *model34;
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
void initVehicleHudState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
s32 loadModelTable(void *, s32);
extern s32 D_80257540;
extern s32 D_80257560;

void func_801CD7E8(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;

    data = obj->data = allocObject(0x38);
    obj->type = arg0;
    data->unk0 = arg1 * 0xD;
    data->unk4 = 0;
    data->unk8 = 0;
    data->unkC = 0;
    data->unk10 = 0;
    data->unk12 = 0;
    data->unk14 = 0;
    data->unk18 = 0;
    data->unk1C = 0;
    data->unk21 = 0;
    data->unk20 = 0;
    data->unk22 = 0;
    data->unk23 = 0;
    data->unk24 = 0;
    data->unk28 = 0;

    if (arg0 != 0) {
        mark = getPoolMark();
        setModelLoadFlags(1, 1);
        model = loadNamedModel("GBBMISSHUP0");
        setModelLoadFlags(0, 0);
        if (model == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(sp10, model->block);
        keys = func_801EA270(model);
        setupPackedEntry(mark);
    }
    initVehicleHudState();
    switch ((u32) arg0) {
    case 0:
        data->model2C = obj->model = loadNamedModel("GBBMISSHUP0");
        data->model30 = loadNamedModel("GBBMISSHUP1");
        data->model34 = loadNamedModel("GBBMISSHUP2");
        if (data->model2C == NULL || data->model30 == NULL || data->model34 == NULL) {
            obj->state = 0;
            return;
        }
        table = loadModelTable(&D_80257540, 0);
        if (table != -1) {
            obj->state = 1;
            return;
        }
        break;
    case 1:
        data->model2C = obj->model = loadNamedModel("GBBMISSHUH0");
        data->model30 = NULL;
        data->model34 = NULL;
        if (data->model2C != NULL) {
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        obj->state = 0;
        return;
    case 2:
        data->model2C = obj->model = loadNamedModel("GBBDMISHUH0");
        data->model30 = NULL;
        data->model34 = NULL;
        if (data->model2C != NULL) {
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        obj->state = 0;
        return;
    }
    if (arg0 != 1) {
        if (arg0 != 2) {
            table = loadModelTable(&D_80257560, 0);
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
