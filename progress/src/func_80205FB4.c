typedef struct {
    f32 pos[3];
    u16 rot0;
    u16 rot1;
    u16 rot2;
    u16 flags;
    u16 kind;
    u16 unk16;
    f32 unk18;
    f32 scale;
    s32 unk20;
    u8 *model;
    u8 pad28[0xC];
    char name[0xC];
} Placement;

typedef struct {
    s32 flags;
    s32 sound;
    u16 kind;
    u16 unkA;
    u8 padC[8];
    void *body;
    s32 unk18;
    void *trail;
    u8 pad20[4];
    f32 pos[3];
    u8 pad30[0x24];
    f32 unk54;
    u8 pad58[0x58];
} CourseObject;

extern Placement *D_802BADC4;
extern u32 D_802B437C;

s32 getHeapMark(void);
u32 queryWorkHeapFreeAlt(void);
void *allocZeroed(s32);
void setupEffectEmitter();
s32 mapFlagBitsToValue(s32);
s32 lookupNamedValue(char *);
void copyVec3(f32 *, f32 *);
f32 sampleSurfaceHeight(void *, f32, f32);
void setMatrixFromAngles(void *, u16, u16, u16);
void buildBoundedSplinePatch(void *, void *, f32, f32);
void initObjectState(void *, void *, void *, f32, s32, f32);
void func_801DD0D8(void *, void *, void *, s32, s32, void *);
void playObjectSound(void *, s32, void *, s32);
void restoreHeapMark(s32);
void addObjectToList();
void queueVehicleCue(void *, s32);

void func_80205FB4(s32 (*callback)(void *)) {
    u8 patch[0x28];
    Placement *place;
    CourseObject *obj;
    u8 *model;
    s32 mark;
    s32 mode;
    u32 i;

    place = D_802BADC4;
    for (i = 0; i < D_802B437C; i++, place++) {
        model = place->model;
        if (model != NULL) {
            mark = getHeapMark();
            if (queryWorkHeapFreeAlt() < 0xB0) {
                break;
            }
            obj = allocZeroed(0xB0);
            setupEffectEmitter(obj, model);
            obj->flags = mapFlagBitsToValue(place->flags);
            obj->sound = lookupNamedValue(place->name);
            copyVec3(obj->pos, place->pos);
            if (place->flags & 8) {
                obj->pos[1] = sampleSurfaceHeight(NULL, obj->pos[0], obj->pos[2]);
                obj->flags |= 8;
            }
            setMatrixFromAngles(obj->pos, place->rot1, place->rot0, place->rot2);
            obj->unk54 = place->unk18;
            obj->kind = place->kind;
            obj->unkA = place->unk16;
            if (place->kind != 0xE) {
                if (place->flags & 0x18) {
                    if (queryWorkHeapFreeAlt() < 0x114) {
                        break;
                    }
                    obj->body = allocZeroed(0x114);
                    buildBoundedSplinePatch(patch, model + 0x2C, place->scale, place->scale);
                    initObjectState(obj->body, obj->pos, patch, place->scale, 0, -200.0f);
                }
            }
            if (place->kind != 0xE) {
                if (place->flags & 0x18) {
                    if (queryWorkHeapFreeAlt() < 0x60) {
                        break;
                    }
                    obj->trail = allocZeroed(0x60);
                    mode = (place->flags >> 5) & 4;
                    if (place->flags & 0x100) {
                        mode |= 1;
                    }
                    if (place->flags & 0x200) {
                        mode |= 2;
                    }
                    func_801DD0D8(obj->trail, model + 0x2C, obj->pos, place->unk20, mode, obj->body);
                }
            }
            if (place->kind != 0xE) {
                playObjectSound(place, obj->sound, obj, *(s32 *)(model + 0xA0));
            }
            if (callback != NULL) {
                switch (callback(obj)) {
                case 1:
                    continue;
                case 2:
                    do { restoreHeapMark(mark); } while (0);
                    continue;
                case 0:
                    break;
                default:
                    continue;
                }
            }
            addObjectToList(obj, 0);
            queueVehicleCue(obj, 0);
        }
    }
}
