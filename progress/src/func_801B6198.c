typedef struct {
    s8 ready;
    char pad1[0x1F];
    s32 angle;
    s32 speed;
    f32 bob;
    f32 center[3];
    f32 radius;
} Orbiter;

typedef struct {
    char pad0[0xA];
    u16 type;
    s32 id;
    Orbiter *orbiter;
    char pad14[0x10];
    f32 pos[3];
    char pad30[0x78];
    void (*update)(void);
    void (*draw)(void *);
} Obj;

void *allocObject(s32);
void initNamedModelPair(void *, s32);
void *copyVec3(f32 *, f32 *);
extern f32 gSineTable[];
extern void func_801B6998(void);
extern void drawActorParts(void *);

s32 func_801B6198(Obj *obj, s32 index) {
    s8 name[16];
    Orbiter *o;

    o = allocObject(0x3C);
    if (o != NULL) {
        switch (obj->type) {
        case 3:
            o->ready = 0;
            index += 1;
            o->speed = 0xAF;
            o->radius = 100.0f;
            o->bob = 10.0f;
            break;
        case 2:
            o->ready = 0;
            index += 2;
            o->speed = 0xB9;
            o->radius = 175.0f;
            o->bob = 15.0f;
            break;
        case 1:
            o->ready = 0;
            index += 3;
            o->speed = 0xC3;
            o->radius = 250.0f;
            o->bob = 30.0f;
            break;
        case 8:
            initNamedModelPair(o, obj->id);
            index += 4;
            o->speed = 0xAF;
            o->radius = 100.0f;
            o->bob = 10.0f;
            break;
        case 7:
            initNamedModelPair(o, obj->id);
            index += 5;
            o->speed = 0xB9;
            o->radius = 175.0f;
            o->bob = 15.0f;
            break;
        case 6:
            initNamedModelPair(o, obj->id);
            index += 6;
            o->speed = 0xC3;
            o->radius = 250.0f;
            o->bob = 30.0f;
            break;
        }
        copyVec3(o->center, obj->pos);
        obj->orbiter = o;
        o->angle = index * 0x1D4C;
        if (index & 1) {
            o->speed = -o->speed;
        }
        obj->pos[0] = o->radius * *(f32 *) ((char *) gSineTable + (((o->angle + 0x4000) >> 2) & 0x3FFC)) + o->center[0];
        obj->pos[2] = o->radius * *(f32 *) ((char *) gSineTable + ((o->angle >> 2) & 0x3FFC)) + o->center[2];
        obj->pos[1] = *(f32 *) ((char *) gSineTable + ((o->angle >> 2) & 0x3FFC)) * o->bob + o->center[1];
        obj->update = func_801B6998;
        if (o->ready != 0) {
            obj->draw = drawActorParts;
        }
    }
    return 0;
}
