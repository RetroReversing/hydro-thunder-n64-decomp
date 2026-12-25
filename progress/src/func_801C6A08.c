typedef struct {
    char pad0[0x2C];
    char block[0x74];
    s32 keys;
} Model;

typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    char handle[0x14];
    s32 unk20;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s16 unk28;
    s16 unk2A;
    s32 unk2C;
    Model *model30;
    Model *model34;
    Model *model38;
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
void initVehicleOverlayState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
s32 loadModelTable(void *, s32);
void *initNamedModelHandle(s32, void *);
extern s32 D_80256E10;
extern s32 D_80256E20;

void func_801C6A08(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;

    data = obj->data = allocObject(0x3C);
    obj->type = arg0;
    data->unk0 = arg1 * 7;
    data->unk4 = 0;
    data->unk8 = 0;
    data->unkA = 0;
    data->unk20 = 0;
    data->unk26 = 0;
    data->unk24 = 0;
    data->unk25 = 0;
    data->unk27 = 0;
    data->unk28 = 0;
    data->unk2A = 0;
    data->unk2C = 0;

    if (arg0 != 0) {
        mark = getPoolMark();
        setModelLoadFlags(1, 1);
        model = loadNamedModel("GBBBANSHUP0");
        setModelLoadFlags(0, 0);
        if (model == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(sp10, model->block);
        keys = func_801EA270(model);
        setupPackedEntry(mark);
    }
    initVehicleOverlayState();
    switch ((u32) arg0) {
    case 0:
        data->model30 = obj->model = loadNamedModel("GBBBANSHUP0");
        data->model34 = loadNamedModel("GBBBANSHUP1");
        data->model38 = loadNamedModel("GBBBANSHUP2");
        if (data->model30 == NULL || data->model34 == NULL || data->model38 == NULL) {
            obj->state = 0;
            return;
        }
        table = loadModelTable(&D_80256E10, 0);
        if (table != -1) {
            obj->state = 0;
            return;
        }
        break;
    case 1:
        data->model30 = obj->model = loadNamedModel("GBBBANSHUH0");
        data->model34 = NULL;
        data->model38 = NULL;
        if (data->model30 != NULL) {
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        obj->state = 0;
        return;
    case 2:
        data->model30 = obj->model = loadNamedModel("GBBDBANHUH0");
        data->model34 = NULL;
        data->model38 = NULL;
        if (data->model30 != NULL) {
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        obj->state = 0;
        return;
    }
    if (arg0 != 1) {
        if (arg0 != 2) {
            if (initNamedModelHandle((s32) "ABBBANSPUP0", data->handle) == 0) {
                obj->state = 1;
                return;
            }
            table = loadModelTable(&D_80256E20, 0);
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
