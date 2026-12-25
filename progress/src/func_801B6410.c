s32 fetchEntryRecord(s32, s8 *);
void *allocObject(s32);
s32 initNamedModelHandle(s8 *, void *);
void copyVec3(void *, void *);
void setVec3(void *, s32, s32, s32);
void vec3ScaleInPlace(void *, f32);
extern void stepPathFollower(void);
extern void func_801B6CA8(void);

typedef struct {
    u16 *anim;
    char pad4[0x10];
    f32 limit;
    f32 step[3];
    f32 t;
    f32 pos[3];
    u32 frame;
} Follower;

typedef struct {
    char pad0[0xA];
    u16 type;
    s32 id;
    Follower *follower;
    char pad14[0x10];
    f32 pos[3];
    char pad30[0x18];
    s32 vel[3];
    char pad54[0x54];
    void (*update)(void);
    void (*draw)(void);
} Obj;

s32 func_801B6410(Obj *obj, s32 arg1) {
    s8 name[16];
    Follower *f;

    if (obj->id != 0) {
        f = allocObject(0x38);
        if (f != NULL) {
            if (fetchEntryRecord(obj->id, name) != 0) {
                name[0] = 0x41;
                if (initNamedModelHandle(name, f) != 0) {
                    switch (obj->type) {
                    case 16:
                        f->limit = 1000.0f;
                        break;
                    case 17:
                        f->limit = 2000.0f;
                        break;
                    case 18:
                        f->limit = 3000.0f;
                        break;
                    case 19:
                        f->limit = 4000.0f;
                        break;
                    case 20:
                        f->limit = 5000.0f;
                        break;
                    }
                    copyVec3(f->pos, obj->pos);
                    setVec3(f->step, obj->vel[0], obj->vel[1], obj->vel[2]);
                    vec3ScaleInPlace(f->step, 2.75f);
                    f->t = 0.0f;
                    f->frame = arg1 + 5;
                    while (f->frame >= *f->anim) {
                        f->frame -= *f->anim - 1;
                    }
                    obj->update = stepPathFollower;
                    obj->follower = f;
                    obj->draw = func_801B6CA8;
                }
            }
        }
    }
    return 0;
}
