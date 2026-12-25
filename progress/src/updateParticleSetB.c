typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct {
    u32 flags;
    Vec3f pos;
    Vec3f dir;
    Vec3f unk1C;
    f32 rate;
    Vec3f vel;
    s32 unk38;
    u32 age;
    f32 acc;
    s32 spread;
} Emitter;
typedef struct {
    u32 flags;
    Vec3f pos;
    Vec3f vel;
    f32 sizeX;
    f32 sizeY;
    s32 unk24;
    f32 alpha;
    s32 age;
    f32 spin;
    Emitter *emitter;
} Particle;
typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    u8 pad50[0xC];
    f32 unk5C;
} Kind;
typedef struct { s32 kind; Emitter emitters[4]; } EmitterSet;
typedef struct { u8 pad0[0xB8]; EmitterSet *set; u8 padBC[0xC]; u8 list[1]; } Owner;
s32 firstListNode(void *);
s32 nextListNode(void *, void *);
Particle *func_801F1C6C(void *, f32, f32, f32);
void addVec3Offset(Vec3f *, Vec3f *, f32, f32, f32);
void vec3Scale(Vec3f *, Vec3f *, f32);
void vec3Add(Vec3f *, Vec3f *);
void vec3ScaleInPlace(Vec3f *, f32);
f32 randomFloat01(void);
extern Kind gParticleKinds[];
extern s32 gSineIndex;
extern f32 gSineTable[];

/* Ages live particles of an owner's list, then spawns new particles from each active emitter in its emitter set. */ void updateParticleSetB(Owner *owner) {
    Vec3f offset;
    EmitterSet *set;
    Kind *kind;
    Emitter *e;
    Particle *p;
    s32 group;
    f32 t;
    f32 a;
    f32 b;

    set = owner->set;
    kind = &gParticleKinds[set->kind];
    for (group = firstListNode(owner->list); group != 0; group = nextListNode(owner->list, (void *) group)) {
        for (p = (Particle *) firstListNode((u8 *) group + 0xC); p != 0; p = (Particle *) nextListNode((u8 *) group + 0xC, p)) {
            p->alpha *= kind->unk40;
            if (p->alpha > 0.075f) {
                vec3Add(&p->pos, &p->vel);
                e = p->emitter;
                vec3Add(&p->pos, &e->vel);
                if (kind->unk4C != 1.0f) {
                    vec3ScaleInPlace(&p->vel, kind->unk4C);
                }
                p->vel.y += kind->unk5C;
                p->sizeX *= kind->unk20;
                p->sizeY *= kind->unk24;
                p->spin *= kind->unk34;
                p->age++;
            } else {
                p->flags |= 1;
            }
        }
    }
    for (group = 0; (u32) group < 4; group++) {
        e = &set->emitters[group];
        if (e->flags & 1) {
            e->acc += kind->unk28 * e->rate;
            while (e->acc >= 1.0f) {
                t = randomFloat01();
                vec3Scale(&offset, &e->dir, t);
                if (e->spread != 0) {
                    offset.x += gSineTable[(((u32)((gSineIndex << 0xB) + 0x4000) >> 2) & 0x3E00) >> 2];
                    offset.y += 2.0f * (randomFloat01() - 0.5f);
                    offset.z += 2.0f * (0.5f - randomFloat01());
                }
                p = func_801F1C6C(owner, e->pos.x + offset.x, e->pos.y + offset.y, e->pos.z + offset.z);
                if (p == 0) {
                    break;
                }
                p->emitter = e;
                a = (randomFloat01() * gSineTable[((gSineIndex << 9) & 0x3E00) >> 2] * -0.33f) + (e->rate * 0.33f);
                b = 0.5f - randomFloat01();
                addVec3Offset(&offset, &e->unk1C, a, b, (gSineTable[(((u32)((gSineIndex << 0xC) + 0x4000) >> 2) & 0x3C00) >> 2] * 0.33f * randomFloat01()) + (e->rate * -0.33f));
                vec3Scale(&p->vel, &offset, kind->unk44 + (randomFloat01() * kind->unk48));
                p->spin = kind->unk2C + (t * kind->unk30);
                p->sizeX = (t * kind->unk18) + 1.0f;
                t = randomFloat01();
                p->sizeY = (t * kind->unk1C) + 1.0f;
                p->alpha = kind->unk38 + (t * kind->unk3C);
                if (p->alpha > 1.0f) {
                    p->alpha = 1.0f;
                }
                e->acc -= 0.999f;
            }
            e->age++;
            vec3Add(&e->pos, &e->vel);
            if ((e->flags & 2) && e->age >= 4) {
                e->flags = 0;
            }
        }
    }
}
