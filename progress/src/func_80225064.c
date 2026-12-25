typedef float Vec3[3];

typedef struct {
    s32 type;
    char pad4[0xC];
    s32 *indexPtr;
    void *body;
    char pad18[4];
    void *shadow;
    char pad20[4];
    f32 x;
    f32 y;
    f32 z;
    char pad30[0x24];
    f32 angle;
    char pad58[0x50];
    void (*update)();
    void (*draw)();
} PoolObject;

typedef struct { u8 data[0x114]; } PoolBody;
typedef struct { u8 data[0x60]; } PoolShadow;

void initObjectState(void *, s32, void *, f32, s32, f32);
void buildBoundedSplinePatch(void *, void *, f32, f32);
void *setVec3(void *, f32, f32, f32);
f32 sampleSurfaceHeight(void *, f32, f32);
void *setupEffectEmitter(void *, void *);
void addObjectToList();
void func_801DD0D8(void *, void *, void *, f32, s32, void *);
extern PoolObject *objectPoolBase;
extern PoolBody *D_80288C9C;
extern PoolShadow *D_80288CA0;
extern s32 *D_80288CA4;
extern void applyVerticalOffset();
extern void func_802252D4();

void func_80225064(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    u8 patch[0x28];
    PoolObject *obj = &objectPoolBase[arg1];
    PoolBody *body = &D_80288C9C[arg1];
    PoolShadow *shadow = &D_80288CA0[arg1];
    s32 *index = &D_80288CA4[arg1];

    setupEffectEmitter(obj, arg0);
    obj->type = 8;
    obj->indexPtr = index;
    *index = arg1;
    obj->x = arg2;
    obj->z = arg3;
    obj->y = sampleSurfaceHeight(NULL, arg2, arg3) + 1.0f;
    obj->angle = arg4;
    obj->body = body;
    buildBoundedSplinePatch(patch, arg0 + 0x2C, 300.0f, 300.0f);
    initObjectState(obj->body, (s32) &obj->x, patch, 300.0f, 0, -32.0f);
    setVec3((u8 *) obj->body + 0x64, 0.0f, 0.5f, 0.0f);
    obj->shadow = shadow;
    func_801DD0D8(obj->shadow, arg0 + 0x2C, &obj->x, 2500.0f, 3, obj->body);
    obj->update = applyVerticalOffset;
    obj->draw = func_802252D4;
    addObjectToList(obj, 0);
}
