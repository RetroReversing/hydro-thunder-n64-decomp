typedef struct {
    s32 flags;
    u8 pad04[0xC];
    void *motion;
    u8 pad14[0x94];
    void (*update)(void *);
    u8 padAC[4];
} Rock;
typedef struct {
    f32 v[5];
} RockMotion;
typedef struct {
    s32 unk0;
    s32 unk4;
    Rock rocks[20];
    RockMotion motions[20];
    s32 model;
} RockSet;
typedef struct {
    u8 pad00[0x10];
    RockSet *data;
    u8 pad14[0x10];
    f32 pos[3];
    u8 pad30[0x78];
    void (*update)(void *);
    void (*draw)(void *);
} Obj;

s32 getHeapMark(void);
void restoreHeapMark(s32);
void *allocObject(s32);
s32 getPoolMark(void);
void setupPackedEntry(u32);
s32 loadNamedModel(char *);
void *copyVec3(f32 *, f32 *);
void setupEffectEmitter(void *, s32);
void noOpCallbackAlt7();
extern f32 D_8027550C[3];
extern void updateRockSway(void *);
extern void drawPartAtFixedNode(void *);
extern void updateFloatingRock(void *);

s32 func_801B87BC(Obj *obj) {
    s32 heapMark;
    s32 poolMark;
    RockSet *set;
    u32 i;

    heapMark = getHeapMark();
    poolMark = getPoolMark();
    set = allocObject(0xF5C);
    if (set != NULL) {
        set->model = loadNamedModel("GJXROCK_1H0");
        if (set->model != 0) {
            obj->update = updateRockSway;
            obj->data = set;
            obj->draw = drawPartAtFixedNode;
            copyVec3(D_8027550C, obj->pos);
            set->unk0 = 0;
            set->unk4 = 0;
            for (i = 0; i < 20; i++) {
                setupEffectEmitter(&set->rocks[i], set->model);
                set->rocks[i].update = updateFloatingRock;
                set->rocks[i].motion = &set->motions[i];
                set->rocks[i].flags |= 0x21;
            }
            noOpCallbackAlt7("TJFLAVARO20", 1);
            noOpCallbackAlt7("TJFLAVARO21", 2);
            return 0;
        }
    }
    restoreHeapMark(heapMark);
    setupPackedEntry(poolMark);
    return 0;
}
