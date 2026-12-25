void updateTransitionState(void *, void *);
void func_801CCE6C(void *, void *);

typedef struct {
    u8 pad0[0x22];
    u16 unk22;
    f32 unk24;
    u32 unk28;
    f32 unk2C;
} Sub801CC88C;

typedef struct {
    u8 pad0[0x38];
    f32 unk38;
    f32 unk3C;
    u8 pad40[0x18];
    s16 unk58;
    u16 unk5A;
    Sub801CC88C *unk5C;
} Owner801CC88C;

typedef struct {
    u8 pad0[0x10];
    Owner801CC88C *unk10;
} Arg801CC88C;

void func_801CC88C(Arg801CC88C *arg0) {
    Owner801CC88C *owner = arg0->unk10;
    Sub801CC88C *sub = owner->unk5C;
    f32 target;

    if (owner->unk5A >= 2) {
        if (owner->unk58 >= 0) {
            if (owner->unk58 < 2) {
            updateTransitionState(sub, owner);
            func_801CCE6C(sub, owner);
            sub->unk2C = (owner->unk38 * -7280.0f * 0.15f) + (sub->unk2C * 0.85f);
            sub->unk22 -= 0x11C6;
            target = 4350.0f; if (owner->unk3C > 0.0f) {
                target = 6666.0f;
            }
            sub->unk24 = (target * 0.1f) + (sub->unk24 * 0.9f);
            sub->unk28 += (u32) sub->unk24;
        }
    }
}
}
