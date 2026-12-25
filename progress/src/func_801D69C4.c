/* adapted from similar verified C in func_801CB5B8 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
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
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s16 unk24;
    s16 unk26;
    s32 unk28;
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
void resetVehicleEffectNodeState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
void *initNamedModelHandle(char *, void *);
s32 loadModelTable(void *, s32);
extern s32 D_80257D20;

void func_801D69C4(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;

    if (arg0 != 2) {
        data = obj->data = allocObject(0x3C);
        obj->type = arg0;
        data->unk0 = arg1 * 6;
        data->unk2C = 330;
        data->unk4 = 0;
        data->unk21 = 0;
        data->unk20 = 0;
        data->unk22 = 0;
        data->unk24 = 0;
        data->unk26 = 0;
        data->unk28 = 0;
        data->unk8 = 0;
        data->unkA = 0;

        if (arg0 == 1) {
            mark = getPoolMark();
            setModelLoadFlags(1, 1);
            model = loadNamedModel("GBBTINYHUP0");
            setModelLoadFlags(0, 0);
            if (model == NULL) {
                obj->state = 0;
                return;
            }
            copyVec3Block(sp10, model->block);
            keys = func_801EA270(model);
            setupPackedEntry(mark);
        }
        resetVehicleEffectNodeState();
        switch ((u32) arg0) {
        case 0:
            data->model30 = obj->model = loadNamedModel("GBBTINYHUP0");
            data->model34 = loadNamedModel("GBBTINYHUP1");
            data->model38 = loadNamedModel("GBBTINYHUP2");
            if (data->model30 == NULL || data->model34 == NULL || data->model38 == NULL) {
                obj->state = 0;
                return;
            }
            break;
        case 1:
            data->model30 = obj->model = loadNamedModel("GBBTINYHUH0");
            data->model34 = NULL;
            data->model38 = NULL;
            if (data->model30 == NULL) {
                obj->state = 0;
                return;
            }
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        if (arg0 != 1) {
            if (arg0 != 2) {
                if (initNamedModelHandle("ABBTINYPUP0", data->handle) == NULL) {
                    obj->state = 1;
                    return;
                }
                table = loadModelTable(&D_80257D20, 0);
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
}
