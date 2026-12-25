typedef struct {
    char pad0[0x2C];
    char block[0x74];
    s32 keys;
} Model;

typedef struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    char handle[0x14];
    s32 model1C;
    s32 model20;
    s32 unk24;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    s8 unk2B;
    s32 unk2C;
    s32 unk30;
    s16 unk34;
    s16 unk36;
    Model *unk38;
    Model *unk3C;
    Model *unk40;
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
void resetScrollingPartState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
s32 loadModelTable(void *, s32);
s32 loadModelFromNameString(char *);
void *initNamedModelHandle(char *, void *);
extern s32 D_802576E0;
extern s32 D_80257708;

void func_801CFA28(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;
    char *name;

    data = obj->data = allocObject(0x44);
    obj->type = arg0;
    data->unk0 = arg1 * 9;
    data->unk4 = 0;
    data->unk6 = 0;
    data->unk24 = 0;
    data->unk29 = 0;
    data->unk28 = 0;
    data->unk2C = 0;
    data->unk2B = 0;
    data->unk2A = 0;
    data->unk30 = 0;
    data->unk34 = 0;
    data->unk36 = 0;

    if (arg0 != 0) {
        mark = getPoolMark();
        setModelLoadFlags(1, 1);
        model = loadNamedModel("GBBRADHHUP0");
        setModelLoadFlags(0, 0);
        if (model == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(sp10, model->block);
        keys = func_801EA270(model);
        setupPackedEntry(mark);
    }
    resetScrollingPartState();
    switch ((u32) arg0) {
    case 0:
        data->unk38 = obj->model = loadNamedModel("GBBRADHHUP0");
        data->unk3C = loadNamedModel("GBBRADHHUP1");
        data->unk40 = loadNamedModel("GBBRADHHUP2");
        if (data->unk38 == NULL || data->unk3C == NULL || data->unk40 == NULL) {
            obj->state = 0;
            return;
        }
        data->model1C = loadModelFromNameString("GBBRADHELP1");
        data->model20 = loadModelFromNameString("GBBRADHELP2");
        table = loadModelTable(&D_802576E0, 0);
        if (data->unk38 == NULL || data->unk3C == NULL || table != -1) {
            obj->state = 1;
            return;
        }
        break;
    case 1:
        name = "GBBRADHHUH0";
        goto load;
    case 2:
        name = "GBBDRADHUH0";
    load:
        data->unk38 = obj->model = loadNamedModel(name);
        data->unk3C = NULL;
        data->unk40 = NULL;
        if (data->unk38 == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(obj->model->block, sp10);
        obj->model->keys = keys;
        break;
    }
    if (arg0 != 1) {
        if (arg0 != 2) {
            if (initNamedModelHandle("ABBRADHPUP0", data->handle) == NULL) {
                obj->state = 1;
                return;
            }
            table = loadModelTable(&D_80257708, 0);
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
