extern void func_801C9FB4(void *, void *);
extern void updateTimedIndicator(void *, void *);
extern s32 gSineIndex;
extern f32 gSineTable[];

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x28];
    f32 unk38;
} Snd;

typedef struct {
    u8 pad0[0x38];
    f32 unk38;
    u8 pad3C[0x1C];
    s16 unk58;
    u16 unk5A;
    Snd *unk5C;
} Obj;

typedef struct {
    u8 pad0[0x10];
    Obj *unk10;
} Ent;

void func_801C9B0C(Ent *arg0) {
    Obj *o = arg0->unk10;
    Snd *p = o->unk5C;
    f32 f;
    f32 t;

    if (o->unk5A >= 2) {
        switch (o->unk58) {
        case 0:
            f = o->unk38;
            if (f > 0.0f) {
                s32 a = p->unkC;
                s32 b = p->unk8;
                t = f * 10922.667f;
                t -= a;
                a += (s32)(t * 0.15f);
                t = 0.0f - b;
                b += (s32)(t * 0.15f);
                p->unkC = a;
                p->unk8 = b;
            } else if (f < 0.0f) {
                s32 a = p->unk8;
                s32 b = p->unkC;
                t = f * -10922.667f;
                t -= a;
                a += (s32)(t * 0.15f);
                t = 0.0f - b;
                b += (s32)(t * 0.15f);
                p->unk8 = a;
                p->unkC = b;
            } else {
                s32 a = p->unk8;
                s32 b = p->unkC;
                t = 0.0f - a;
                a += (s32)(t * 0.15f);
                t = 0.0f - b;
                b += (s32)(t * 0.15f);
                p->unk8 = a;
                p->unkC = b;
            }
        case 1:
            break;
        case 2:
        default:
            return;
        }
        func_801C9FB4(p, o);
        updateTimedIndicator(p, o);
        p->unk38 = gSineTable[((u32)(gSineIndex + p->unk0) << 6) & 0xFC0] * 0.35f + 0.65f;
    }
}
