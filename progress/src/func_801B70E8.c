typedef struct {
    f32 x, y, z;
} Vec3f;
typedef struct {
    s32 lists[13];
    Vec3f pos[3];
    u16 model[3];
    u16 angle[3];
} PartSet;
typedef struct {
    u8 pad[0x10];
    PartSet *parts;
} Obj;
typedef struct {
    u8 data[0x6C];
} Matrix;

s32 drawPartList(s32 partList, s32 arg1, s32 drawParam);
void func_80230720(Matrix *mtx, s32 angle, Vec3f *pos);
void matrixPushConcat(Matrix *mtx);
void matrixPop(void);

void func_801B70E8(Obj *obj) {
    Matrix mtx;
    PartSet *parts;
    u32 i;

    parts = obj->parts;
    for (i = 0; i < 3; i++) {
        if (i & 1) {
            func_80230720(&mtx, -parts->angle[i], &parts->pos[i]);
        } else {
            func_80230720(&mtx, 0x8000 - parts->angle[i], &parts->pos[i]);
        }
        matrixPushConcat(&mtx);
        drawPartList(parts->lists[parts->model[i]], 0xF, 1);
        matrixPop();
    }
}
