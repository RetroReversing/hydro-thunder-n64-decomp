typedef struct {
    f32 x;
    f32 y;
    f32 z;
} PartOffset;
typedef struct {
    u8 pad0[0x28];
    u32 count;
} PartModel;
typedef struct {
    u8 pad0[0x50];
    s32 angle;
    PartModel *model;
    u8 cull[0x74];
    f32 scaleZ;
    f32 scaleX;
} PartData;
typedef struct {
    u8 pad0[0xC];
    s32 partIndex;
    PartData *data;
} PartObj;
void drawPartByIndex(s32, s32, s32);
s32 runPartCullTest(void *, s32);
void initRotationMatrix(void *, s32);
void func_80230610(void *, s32, f32, f32, f32);
void matrixPushConcat(void *);
void matrixPop(void);
extern PartOffset D_80268BC4[];
extern s32 gSineIndex;
extern f32 gSineTable[];

void func_801B7BF8(PartObj *obj) {
    s32 mtx[27];
    PartData *data = obj->data;
    u32 i;
    s32 lod;

    if (data->model->count >= 2) {
        lod = runPartCullTest(data->cull, 0xF);
        if (lod >= 0) {
            for (i = 0; i < data->model->count; i++) {
                func_80230610(mtx, data->angle + (s32) (gSineTable[(((gSineIndex << 13) + (i << 11)) >> 4) & 0xF80] * 1200.0f),
                              data->scaleX * D_80268BC4[i].x, D_80268BC4[i].y, data->scaleZ * D_80268BC4[i].z);
                matrixPushConcat(mtx);
                drawPartByIndex(obj->partIndex, lod, 1);
                matrixPop();
            }
        }
    } else {
        initRotationMatrix(mtx, data->angle);
        matrixPushConcat(mtx);
        drawPartByIndex(obj->partIndex, 0xF, 1);
        matrixPop();
    }
}
