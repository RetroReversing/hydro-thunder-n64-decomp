typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    s32 models[13];
    Vec3f pos[3];
    u16 frames[3];
    s16 angles[3];
} Spinner;

typedef struct {
    u8 pad0[0xC];
    void *state;
    Spinner *spinner;
    u8 pad14[0xA8 - 0x14];
    void *update;
    void *draw;
} Obj;

s32 fetchEntryRecord(void *, u8 *);
s32 loadNamedModel(u8 *);
Spinner *allocObject(s32);
void copyVec3(Vec3f *, Vec3f *);
extern Vec3f D_80268820[];
extern void func_801B6FA8();
extern void func_801B70E8();

s32 func_801B65AC(Obj *obj, s32 arg1) {
    Spinner *spinner;
    u8 name[0x10];
    u32 i;
    s32 phase;

    phase = arg1;
    if (obj->state != 0) {
        spinner = allocObject(sizeof(Spinner));
        if (spinner != 0 && fetchEntryRecord(obj->state, name) != 0) {
            for (i = 0; i < 13; i++) {
                name[10] = i + 'A';
                spinner->models[i] = loadNamedModel(name);
                if (spinner->models[i] == 0) {
                    return 0;
                }
            }
            phase *= 2;
            for (i = 0; i < 3; i++) {
                copyVec3(&spinner->pos[i], &D_80268820[i]);
                spinner->frames[i] = i + 2;
                while (spinner->frames[i] >= 13) {
                    spinner->frames[i] -= 13;
                }
                spinner->angles[i] = (phase + i) * 0xD80;
            }
            obj->update = func_801B6FA8;
            obj->spinner = spinner;
            obj->draw = func_801B70E8;
        }
    }
    return 0;
}
