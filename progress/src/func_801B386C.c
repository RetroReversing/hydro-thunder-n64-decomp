typedef struct {
    s8 m0;
    s8 m1;
    s16 m2;
    f32 m4;
    s32 m8;
    s32 mC;
    s8 m10;
    s8 m11;
    s16 m12;
} Sway;
typedef struct {
    s32 flags;
    char pad4[0x6];
    u16 type;
    char padC[0x4];
    void *data;
    char pad14[0x94];
    void (*update)();
    void (*draw)();
} Obj;

void *allocObject(s32 size);
extern Obj *gObjectFlagPtrs[];
extern u32 D_802752F0;
void updateSoundFade();
void drawAnglePart();

s32 func_801B386C(Obj *obj, s32 slot) {
    Sway *sway;

    sway = allocObject(0x14);
    if (sway != NULL) {
        sway->m0 = 0;
        switch (obj->type) {
        case 0x32:
            slot += 4;
            sway->m4 = 3.5f;
            break;
        case 0x33:
            slot += 1;
            sway->m4 = 2.5f;
            break;
        case 0x34:
            slot += 0xF;
            sway->m4 = 1.5f;
            break;
        case 0x35:
            sway->m1 = 0;
            sway->m10 = 1;
            sway->m11 = 1;
            sway->m4 = 2.0f;
            obj->flags = (obj->flags | 0x13) & ~0x4000;
            slot += 0x15;
            if (D_802752F0 < 0x40) {
                gObjectFlagPtrs[D_802752F0] = obj;
                D_802752F0++;
            }
            break;
        }
        sway->m2 = slot * 2500;
        sway->m8 = 0;
        sway->mC = 0;
        sway->m12 = 0;
        if (obj->type != 0x35) {
            sway->m1 = 1;
            sway->m10 = 0;
            sway->m11 = 0;
            obj->flags |= 0x4032;
        }
        obj->update = updateSoundFade;
        obj->data = sway;
        obj->draw = drawAnglePart;
    } else {
        return 2;
    }
    return 0;
}
