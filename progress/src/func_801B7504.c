typedef struct { f32 x, y; } V2;
typedef struct { f32 x, y, z; } V3;
typedef struct {
    u8 pad0[4];
    V2 p0;
    V2 p1;
    V2 p2;
    V2 p3;
    f32 y;
    u32 count;
    f32 x;
    f32 z;
    s32 name;
    f32 speed;
    f32 width;
    f32 depth;
    u8 pad44[0xC];
    f32 angle;
} Def;
typedef struct {
    V3 center;
    f32 radius;
    u32 count;
    V3 points[8];
} Shape;
typedef struct {
    u8 pad0[0x2C];
    Shape shape;
} Model;
typedef struct {
    V2 dir;
    u32 index;
    V2 points[8];
    f32 speed;
    s32 angle;
    const Def *def;
    Shape shape;
    f32 scaleZ;
    f32 scaleX;
} Data;
typedef struct {
    u8 pad0[0x10];
    Data *data;
    u8 pad14[0x10];
    f32 x;
    f32 y;
    f32 z;
    u8 pad30[0x24];
    f32 angle;
    u8 pad58[0x50];
    void *update;
    void *draw;
} Node;

f32 safeSqrt(f32);
void computeBoundsExtents(Shape *, V3 *, V3 *);
Model *loadNamedModel(s32);
s32 getHeapMark();
void restoreHeapMark(s32);
void *allocObject(s32);
f32 *vec2Copy(V2 *, const V2 *);
f32 *vec2Midpoint(V2 *, const V2 *, const V2 *);
void *copyVec3(V3 *, V3 *);
f32 *vec3Sub(V3 *, V3 *, V3 *);
void *setupEffectEmitter(Node *, Model *);
void addObjectToList(Node *, s32);
extern void func_801B7928();
extern void func_801B7BF8();

void func_801B7504(const Def *def) {
    Node *node;
    Data *data;
    Model *model;
    V3 max;
    V3 min;
    V3 size;
    f32 width;
    f32 depth;
    f32 len;
    u32 count;
    s32 mark;

    mark = getHeapMark();
    node = allocObject(0xB0);
    if (node != NULL) {
        data = allocObject(0xD4);
        if (data != NULL) {
            model = loadNamedModel(def->name);
            if (model != NULL) {
                setupEffectEmitter(node, model);
                node->update = func_801B7928;
                node->draw = func_801B7BF8;
                node->data = data;
                data->def = def;
                data->speed = def->speed;
                count = def->count;
                if (count >= 2) {
                    copyVec3(&data->shape.center, &model->shape.center);
                    data->shape.count = 8;
                    computeBoundsExtents(&model->shape, &max, &min);
                    vec3Sub(&size, &max, &min);
                    len = safeSqrt(def->width * def->width + def->depth * def->depth);
                    data->scaleZ = def->depth + size.z;
                    data->scaleX = def->width + size.x;
                    if (count < 8) {
                        data->shape.radius = model->shape.radius * 5.0f + 2.0f * len;
                        max.x += 2.0f * data->scaleX;
                        min.x -= 2.0f * data->scaleX;
                        max.y += 1.0f;
                        min.y -= 1.0f;
                        max.z += data->scaleZ;
                        max.z += data->scaleZ;
                    } else {
                        data->shape.radius = model->shape.radius * 9.0f + len * 4.0f;
                        max.x += data->scaleX * 4.0f;
                        min.x -= data->scaleX * 4.0f;
                        max.y += 1.0f;
                        min.y -= 1.0f;
                        max.z += 2.0f * data->scaleZ;
                        max.z += 2.0f * data->scaleZ;
                    }
                    data->shape.points[0].x = min.x;
                    data->shape.points[0].y = min.y;
                    data->shape.points[0].z = min.z;
                    data->shape.points[1].x = min.x;
                    data->shape.points[1].y = min.y;
                    data->shape.points[1].z = max.z;
                    data->shape.points[2].x = max.x;
                    data->shape.points[2].y = min.y;
                    data->shape.points[2].z = max.z;
                    data->shape.points[3].x = max.x;
                    data->shape.points[3].y = min.y;
                    data->shape.points[3].z = min.z;
                    data->shape.points[4].x = min.x;
                    data->shape.points[4].y = max.y;
                    data->shape.points[4].z = min.z;
                    data->shape.points[5].x = min.x;
                    data->shape.points[5].y = max.y;
                    data->shape.points[5].z = max.z;
                    data->shape.points[6].x = max.x;
                    data->shape.points[6].y = max.y;
                    data->shape.points[6].z = max.z;
                    data->shape.points[7].x = max.x;
                    data->shape.points[7].y = max.y;
                    data->shape.points[7].z = min.z;
                }
                data->index = 0;
                vec2Copy(&data->points[0], &def->p1);
                vec2Copy(&data->points[1], &def->p3);
                vec2Midpoint(&data->points[2], &def->p0, &def->p1);
                vec2Copy(&data->points[3], &def->p2);
                vec2Copy(&data->points[4], &def->p0);
                vec2Midpoint(&data->points[5], &def->p2, &def->p3);
                vec2Midpoint(&data->points[6], &def->p1, &def->p2);
                vec2Midpoint(&data->points[7], &def->p3, &def->p0);
                data->dir.x = 0.0f;
                data->dir.y = 1.0f;
                node->x = def->x;
                node->y = def->y;
                node->z = def->z;
                node->angle = def->angle;
                addObjectToList(node, 0);
                return;
            }
        }
    }
    restoreHeapMark(mark);
}
