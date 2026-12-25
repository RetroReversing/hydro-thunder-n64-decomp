typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct {
    u16 *model;
    void *header;
    void *header2;
    void *entries;
    u32 frame;
} ModelHandle;
typedef struct {
    void *state;
    s32 age;
    f32 speed;
    Vec3f velocity;
    ModelHandle anim;
    void *partListA;
    void *partListB;
    f32 scale;
    s32 yaw;
    s32 lifetime;
} Spark;
typedef struct {
    u8 pad0[0xA];
    u16 kind;
    void *entry;
    Spark *spark;
    u8 pad14[0x10];
    Vec3f position;
    u8 pad30[0x18];
    Vec3f direction;
    u8 pad54[0x54];
    void (*update)(void *);
    void (*draw)(void *);
} Emitter;

void *allocObject(s32);
s32 fetchEntryRecord(void *, s8 *);
void *loadNamedModel(s8 *);
void *initNamedModelHandle(s8 *, void *);
void *normalizeVec3OrAxisX(void *);
f32 randomFloat01(void);
Vec3f *vec3ScaleInPlace(Vec3f *, f32);
s32 getVec3Yaw(void *);
void *setRotationFromSine(void *, s32);
f32 sampleSurfaceHeight(void *, f32, f32);
void updateSparkParticle(void *);
void updatePartAnimation(void *);
extern s32 sSceneStepStates[];
extern s32 D_80275304;
extern s32 D_80275308;
extern s32 D_8027530C;
extern s32 D_80275310;
extern const f32 D_80268844[];
extern const s32 D_80268854[];

s32 func_801B6710(Emitter *emitter, s32 index) {
    s8 name[0x10];
    Spark *spark;

    if (emitter->entry != NULL) {
        spark = allocObject(0x40);
        if (spark != NULL) {
            if (fetchEntryRecord(emitter->entry, name) != 0) {
                name[0xA] = '0';
                spark->partListA = loadNamedModel(name);
                name[0xA] = '1';
                spark->partListB = loadNamedModel(name);
                if (spark->partListA != NULL && spark->partListB != NULL) {
                    name[0] = 'A';
                    if (initNamedModelHandle(name, &spark->anim) != NULL) {
                        spark->anim.frame = index + 1;
                        while (spark->anim.frame >= *spark->anim.model) {
                            spark->anim.frame -= *spark->anim.model - 1;
                        }
                        switch (emitter->kind) {
                        case 25:
                            spark->state = sSceneStepStates;
                            break;
                        case 26:
                            spark->state = &D_80275304;
                            break;
                        case 27:
                            spark->state = &D_80275308;
                            break;
                        case 28:
                            spark->state = &D_8027530C;
                            break;
                        case 29:
                            spark->state = &D_80275310;
                            break;
                        }
                        spark->velocity.x = emitter->direction.x;
                        spark->velocity.y = D_80268844[index & 3];
                        spark->velocity.z = emitter->direction.z;
                        normalizeVec3OrAxisX(&spark->velocity);
                        spark->speed = randomFloat01() * 3.5f + 8.5f;
                        vec3ScaleInPlace(&spark->velocity, spark->speed);
                        spark->age = 0;
                        spark->scale = 1.0f;
                        spark->lifetime = D_80268854[index & 3];
                        spark->yaw = getVec3Yaw(&emitter->position);
                        setRotationFromSine(&emitter->position, spark->yaw);
                        emitter->position.y = sampleSurfaceHeight(NULL, emitter->position.x, emitter->position.z);
                        emitter->update = updateSparkParticle;
                        emitter->spark = spark;
                        emitter->draw = updatePartAnimation;
                    }
                }
            }
        }
    }
    return 0;
}
