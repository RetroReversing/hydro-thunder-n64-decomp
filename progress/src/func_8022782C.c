typedef struct { u8 model; u8 name[3]; f32 time; } ScoreEntry;
typedef struct { u32 flags; u8 pad4[0x10]; void *link; u8 pad18[0xC]; f32 pos[3]; u8 pad30[0x24]; f32 scale; u8 pad58[0x58]; } Emitter;
typedef struct { u8 pad0[0x44]; s32 unk44; s32 unk48; s32 unk4C; s32 unk50; s32 pad54; u32 flags; u8 pad5C[0xC]; s32 angle; u8 pad6C[0x1E0]; } Inst;
typedef struct { u8 pad0[0x114]; } Obj114;

void addObjectToList(void *, s32);
void func_80224C7C(u8 *, s32, f32, f32, f32, f32);
f32 sampleSurfaceHeight(void *, f32, f32);
void *setupEffectEmitter(void *, void *);
void splitRaceTime(f32, s32 *, s32 *, s32 *);
s32 initEffectInstance(s32, s32, void *, s32, void *, s32, s32, u32);
void *setMatrixFromAngles(void *, s32, s32, s32);
extern s32 D_80256CC0[];
extern f32 D_8027160C[];
extern s32 D_80288CE0;
extern s32 D_80288E7C;
extern s32 D_80288E80;
extern s32 D_80288E84;
extern s32 D_80288F08[];
extern ScoreEntry gHighScoreTag[][10];

void func_8022782C(s32 arg0) {
    u8 buf[17];
    s32 t[3];
    f32 y;
    u32 i;
s32 q;
    ScoreEntry *e;
    Emitter *emitter;
    Obj114 *obj;
    Inst *inst;

    for (i = 0; i < 10; i++) {
        e = &gHighScoreTag[D_80288CE0][i];
        if (i < 9) {
            buf[0] = ' ';
            buf[1] = i + '1';
        } else {
            buf[0] = '1';
            buf[1] = '0';
        }
        buf[2] = ' ';
        buf[3] = e->name[0];
        buf[4] = e->name[1];
        buf[5] = e->name[2];
        buf[6] = ' ';
        buf[7] = ' ';
        buf[8] = ' ';
        splitRaceTime(e->time, &t[0], &t[1], &t[2]);
        if (t[0] > 99) {
            t[0] = 99;
        }
        if (t[1] > 59) {
            t[1] = 59;
        }
        if (t[2] > 99) {
            t[2] = 99;
        }
        q = t[0] / 10;
buf[9] = q + '0';
t[0] -= q * 10;
buf[10] = t[0] + '0';
q = t[1] / 10;
buf[12] = q + '0';
t[1] -= q * 10;
buf[13] = t[1] + '0';
buf[11] = ':';
q = t[2] / 10;
buf[15] = q + '0';
t[2] -= q * 10;
buf[14] = '.';
buf[16] = t[2] + '0';
if (arg0 == -1) {
y = 747.0f - i * 30.0f;
if (i >= 5) {
y -= 73.0f;
}
func_80224C7C(buf, 17, 685.0f, y, 20.25f, 0.77f);
} else if (arg0 == 1) {
y = 735.0f - i * 40.0f;
if (i >= 5) {
y -= 17.0f;
}
func_80224C7C(buf, 17, 685.0f, y, 20.25f, 0.77f);
} else {
y = 747.0f - i * 30.0f;
if (i >= 5) {
y -= 73.0f;
}
func_80224C7C(buf, 17, 685.0f, y, 20.25f, 0.77f);
}
emitter = &((Emitter *) D_80288E7C)[i];
        obj = &((Obj114 *) D_80288E80)[i];
        inst = &((Inst *) D_80288E84)[i];
        { u8 m;
setupEffectEmitter(emitter, (void *) D_80288F08[e->model]);
m = e->model;
emitter->pos[0] = 830.0f;
emitter->scale = D_8027160C[m];
emitter->pos[2] = y;
emitter->flags |= 0xC00;
emitter->pos[1] = sampleSurfaceHeight(NULL, emitter->pos[0], y);
}
setMatrixFromAngles(emitter->pos, 0xC000, 0, 0);
        inst->angle = 0xC000;
        addObjectToList(emitter, 0);
        emitter->link = obj;
        initEffectInstance(e->model, D_80256CC0[e->model], inst, D_80288F08[e->model] + 0x2C, emitter, 0, 0, 2);
        inst->unk44 = 0;
        inst->unk48 = 0;
        inst->unk4C = 0;
        inst->unk50 = 0;
        inst->flags |= 0x21F;
    }
}
