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
    char handle[0x14];
    s16 unk24;
    s16 unk26;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    s8 unk2B;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    Model *model3C;
    Model *model40;
    Model *model44;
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
void resetVehiclePartState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
s32 loadModelFromNameString(char *);
void *initNamedModelHandle(char *, void *);
s32 loadModelTable(void *, s32);
extern s32 D_80257670;
extern s32 D_80257688;

void func_801CEA84(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;

    data = obj->data = allocObject(0x48);
    obj->type = arg0;
    data->unk0 = arg1 * 4;
    data->unk8 = 0x3039;
    data->unk29 = 5;
    data->unk4 = 0;
    data->unk26 = 0;
    data->unk24 = 0;
    data->unkC = 0;
    data->unk28 = 0;
    data->unk2A = 2;
    data->unk2C = 0;
    data->unk2B = 0;
    data->unk34 = 0;
    data->unk38 = 0;

    if (arg0 != 0) {
        mark = getPoolMark();
        setModelLoadFlags(1, 1);
        model = loadNamedModel("GBBMIDWHUP0");
        setModelLoadFlags(0, 0);
        if (model == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(sp10, model->block);
        keys = func_801EA270(model);
        setupPackedEntry(mark);
    }
    resetVehiclePartState();
    switch ((u32) arg0) {
    case 0:
        data->model3C = obj->model = loadNamedModel("GBBMIDWHUP0");
        data->model40 = loadNamedModel("GBBMIDWHUP1");
        data->model44 = loadNamedModel("GBBMIDWHUP2");
        if (data->model3C == NULL || data->model40 == NULL || data->model44 == NULL) {
            obj->state = 0;
            return;
        }
        table = loadModelTable(&D_80257670, 0);
        if (table != -1) {
            obj->state = 1;
            return;
        }
        break;
    case 1:
        data->model3C = obj->model = loadNamedModel("GBBMIDWHUH0");
        data->model40 = NULL;
        data->model44 = NULL;
        if (data->model3C != NULL) {
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        obj->state = 0;
        return;
    case 2:
        data->model3C = obj->model = loadNamedModel("GBBDMIDHUH0");
        data->model40 = NULL;
        data->model44 = NULL;
        if (data->model3C != NULL) {
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        obj->state = 0;
        return;
    }
    if (arg0 != 1) {
        if (arg0 != 2) {
            if (initNamedModelHandle("ABBMIDWPUP0", data->handle) == NULL) {
                obj->state = 1;
                return;
            }
            data->unk30 = loadModelFromNameString("GBFMIDWFLP1");
            if (data->unk30 == 0) {
                obj->state = 1;
                return;
            }
            table = loadModelTable(&D_80257688, 0);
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
