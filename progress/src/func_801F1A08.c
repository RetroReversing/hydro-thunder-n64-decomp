typedef struct { f32 x; f32 y; f32 z; f32 u; f32 v; } Vert;
typedef struct { s32 flags; s32 d; s32 c; Vert verts[4]; u8 pad5C[0x58]; s32 model; void *group; s32 a; s32 b; s32 padC4; s32 list[4]; } Effect;
void initRecordFields(void *, f32, f32, f32, f32, f32);
void *initObjectList(void *, s32);
s32 appendToPool(void *, void *);
void *popListHead(void *);
s32 loadNamedModel(s32);
extern s32 D_8027DFFC;
extern u8 D_8027E000[];

Effect *func_801F1A08(s32 a, s32 b, s32 c, s32 d, s32 name, f32 width_in, f32 height, s32 unused, s32 centered) {
  f32 width_1;
  f32 width_2;
    s32 model;
    Effect *effect;
    f32 halfH;
    f32 zero;
    Vert *verts;
    s32 *count = &D_8027DFFC;
  width_1 = width_in;

    if (*count == 0) {
        return NULL;
    }
    model = loadNamedModel(name);
    if (model == 0) {
        return NULL;
    }
    effect = popListHead((u8 *)count - 0xC);
    if (effect == NULL) {
        return NULL;
    }
    appendToPool(D_8027E000, effect);
    effect->flags = 0;
    effect->d = d;
    effect->c = c;
    effect->model = model;
    effect->group = NULL;
    effect->a = a;
    effect->b = b;
    initObjectList(effect->list, 0x20);
    width_1 *= 0.5f;
    halfH = height * 0.5f;
    verts = effect->verts;
    zero = 0.0f;
    if (centered != 0) {
        f32 top = -halfH;
        initRecordFields(&verts[0], width_1, top, zero, zero, zero);
        initRecordFields(&effect->verts[1], width_1, halfH, zero, zero, zero);
        {
        f32 left = -width_1;
        initRecordFields(&effect->verts[2], left, top, zero, zero, zero);
        initRecordFields(&effect->verts[3], left, halfH, zero, zero, zero);
        }
    } else {
        initRecordFields(&verts[0], width_1, zero, zero, zero, zero);
        initRecordFields(&effect->verts[1], width_1, height, zero, zero, zero);
        width_2 = -width_1;
        initRecordFields(&effect->verts[2], width_2, zero, zero, zero, zero);
        initRecordFields(&effect->verts[3], width_2, height, zero, zero, zero);
    }
    return effect;
}
