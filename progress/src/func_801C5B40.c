typedef struct {
    s32 flags;
    char pad4[0xC];
    void *obj;
    void *slot;
    char pad18[0xC];
    char matrix[0x84];
    s32 unkA8;
    s32 unkAC;
} Emitter;
typedef struct { char pad[0x114]; } Slot;
typedef struct {
    char pad0[0x2C];
    f32 vec[4];
    char pad3C[0x64];
    s32 unkA0;
} Src;
typedef struct {
    s32 flags;
    char pad4[4];
    void *matrix;
    char pad0C[0x44];
    Emitter *emitter;
    Src *source;
    char pad58[0x8C];
    char pos[0x58];
    s32 flags13C;
    char pad140[4];
    f32 range;
    char pad148[4];
    s32 unk14C;
    char pad150[0x90];
    s32 *link;
} Object;

void copyEffectVec4(void *, void *);
void playObjectStateSound(void *, s32);
void setMatrixFromAngles(void *, s32, s32, s32);
void initEffectInstance(s32, s32, void *, void *, void *, s32, s32, s32);
void loadEffectTrack(void *, s32, s32);
void *initEffectEmitter(void *);
void addObjectToList(); /* takes one argument; this caller also sets $a1 */
extern s32 D_80256CC0[];
extern void (*D_80256CF4[])(s32, s32, void *, s32);
extern s32 D_80256D28[];
extern s32 D_80256D5C[];
extern Slot D_802A6310[];
extern Emitter gEffectEmitters[];

void func_801C5B40(s32 arg0, s32 arg1, s32 arg2, Object *arg3, s32 arg4) {
    Emitter *emitter;
    char *matrix;
    Emitter *other;

    emitter = &gEffectEmitters[arg2];
    initEffectEmitter(emitter);
    gEffectEmitters[arg2].flags |= 0xC04;
    if (arg1 == 0) {
        gEffectEmitters[arg2].flags |= 0x100;
    }
    gEffectEmitters[arg2].obj = arg3;
    arg3->emitter = emitter;
    gEffectEmitters[arg2].unkA8 = D_80256D28[arg0];
    gEffectEmitters[arg2].unkAC = D_80256D5C[arg0];
    loadEffectTrack(arg3, arg4, 1);
    matrix = gEffectEmitters[arg2].matrix;
    setMatrixFromAngles(matrix, arg3->unk14C, 0, 0);
    arg3->matrix = matrix + 0x24;
    if (arg1 == 2) {
        D_80256CF4[arg0](2, arg2, arg3, 0);
    } else {
        D_80256CF4[arg0](arg1, arg2, arg3, 1);
    }
    if (arg3->source != NULL) {
        other = &gEffectEmitters[arg2];
        copyEffectVec4(other, arg3->source);
        addObjectToList(other, 0);
        gEffectEmitters[arg2].slot = &D_802A6310[arg2];
        initEffectInstance(arg0, D_80256CC0[arg0], arg3->pos, arg3->source->vec, other, 1, 1, (arg3->flags ^ 1) & 1);
        arg3->flags13C |= 0x10;
        if (arg3->flags & 1) {
            arg3->flags13C |= 0x39000;
            arg3->range = 800.0f;
        }
        if (arg3->flags & 2) {
            if (arg3->link != NULL) {
                *arg3->link |= 2;
            }
        }
        playObjectStateSound(arg3, arg3->source->unkA0);
    }
}
