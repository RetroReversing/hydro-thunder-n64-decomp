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
    s32 unkC[3];
    s32 unk18[3];
    s32 unk24[3];
    s32 unk30[3];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48[3];
    s8 unk54;
    s8 unk55;
    s8 unk56;
    s8 unk57;
    s8 unk58;
    s8 unk59;
    s8 unk5A;
    s8 unk5B;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    char pad6C[0x20];
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    Model *model98;
    Model *model9C;
    Model *modelA0;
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
void initPointOverlayState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
s32 loadModelFromNameString(char *);
s32 loadModelTable(void *, s32);
extern f32 gPointOverlayScale;
extern s32 D_80257810;
extern s32 D_80257860;

void func_801D072C(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;
    u32 i;

    data = obj->data = allocObject(0xA4);
    obj->type = arg0;
    data->unk0 = 0;
    data->unk4 = 0;
    data->unk8 = 0;
    data->unkA = 0;
    for (i = 0; i < 3; i++) {
        data->unkC[i] = 0;
        data->unk18[i] = 0;
        data->unk24[i] = 0;
        data->unk30[i] = 0;
        data->unk48[i] = 0;
    }
    data->unk55 = 4;
    data->unk3C = 0;
    data->unk40 = 0;
    data->unk58 = 0;
    data->unk59 = 0;
    data->unk5A = 0;
    data->unk5B = 0;
    data->unk54 = 0;
    data->unk56 = 2;
    data->unk57 = 0;
    data->unk5C = 0;
    data->unk60 = 0;
    data->unk64 = 0;
    data->unk68 = 0;
    data->unk8C = 0;
    data->unk90 = 0;
    gPointOverlayScale = 1.0f;

    if (arg0 != 0) {
        mark = getPoolMark();
        setModelLoadFlags(1, 1);
        model = loadNamedModel("GBBRAZRHUP0");
        setModelLoadFlags(0, 0);
        if (model == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(sp10, model->block);
        keys = func_801EA270(model);
        setupPackedEntry(mark);
    }
    initPointOverlayState();
    switch ((u32) arg0) {
    case 0:
        data->model98 = obj->model = loadNamedModel("GBBRAZRHUP0");
        data->model9C = loadNamedModel("GBBRAZRHUP1");
        data->modelA0 = loadNamedModel("GBBRAZRHUP2");
        if (data->model98 == NULL || data->model9C == NULL || data->modelA0 == NULL) {
            obj->state = 0;
            return;
        }
        table = loadModelTable(&D_80257810, 0);
        if (table != -1) {
            obj->state = 1;
            return;
        }
        break;
    case 1:
        data->model98 = obj->model = loadNamedModel("GBBRAZRHUH0");
        data->model9C = NULL;
        data->modelA0 = NULL;
        if (data->model98 != NULL) {
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        obj->state = 0;
        return;
    case 2:
        data->model98 = obj->model = loadNamedModel("GBBDRAZHUH0");
        data->model9C = NULL;
        data->modelA0 = NULL;
        if (data->model98 != NULL) {
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        obj->state = 0;
        return;
    }
    if (arg0 != 1) {
        if (arg0 != 2) {
            data->unk94 = loadModelFromNameString("GBFRAZRFLP1");
            if (data->unk94 == 0) {
                obj->state = 1;
                return;
            }
            table = loadModelTable(&D_80257860, 0);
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
