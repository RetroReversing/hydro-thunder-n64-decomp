f32 randomFloat01(void);

typedef struct {
    u8 pad0[8];
    u16 timer;
    u8 padA;
    s8 unkB;
    s32 side;
    s32 spin[4];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} State;

typedef struct {
    s32 flags;
    u8 pad4[0xC];
    State *state;
} Obj;

void func_801B5C38(Obj *obj) {
    State *s;
    f32 x;
    f32 y;
    f32 z;

    s = obj->state;
    if (!(obj->flags & 2)) {
        s->timer++;
        switch (s->timer) {
        case 1:
            x = 2.0f * (randomFloat01() - 0.5f);
            y = 2.0f * (randomFloat01() - 0.5f);
            z = 2.0f * (randomFloat01() - 0.5f);
            s->spin[0] = x * 7280.0f;
            s->spin[1] = s->spin[2] = y * 7280.0f;
            s->spin[3] = z * 7280.0f;
            if (y > 0.0f) {
                s->side = 0;
            } else {
                s->side = 1;
            }
            s->unk2C = x * 7280.0f;
            s->unk34 = y * 7280.0f;
            s->unk30 = z * 7280.0f;
            s->unk38 = x * 7280.0f;
            s->unk28 = z > 0.0f;
            s->unk44 = -1;
            s->unk48 = z * 7280.0f;
            s->unk50 = y * 7280.0f;
            s->unk4C = x * 7280.0f;
            s->unk54 = z * 7280.0f;
            s->unk20 = 1;
            s->unk24 = 1;
            break;
        case 2:
            s->unk3C = 1;
            s->unk40 = 1;
            break;
        case 3:
            s->unk58 = 1;
            s->unk5C = 1;
            break;
        case 4:
            s->unkB = 0;
            break;
        case 5:
            s->unk20 = 0;
            s->unk24 = 0;
            break;
        case 6:
            s->unk40 = 0;
            break;
        case 7:
            s->unk3C = 0;
            break;
        case 8:
            s->unk5C = 0;
            break;
        case 9:
            s->unk58 = 0;
            break;
        case 10:
            obj->flags |= 2;
            break;
        }
    }
}
