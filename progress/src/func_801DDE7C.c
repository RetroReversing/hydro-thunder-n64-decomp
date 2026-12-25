typedef struct {
    s32 flags;
    char pad[0x44];
} ContactEffectSlot;

typedef struct {
    ContactEffectSlot slots[4];
    s32 unk120;
} ContactEffectGroup;

extern ContactEffectGroup gContactEffectSlots[];

void *func_801DDE7C(u32 arg0) {
    u32 i;

    if (arg0 >= 6) {
        return NULL;
    }
    for (i = 0; i < 4; i++) {
        if (!(gContactEffectSlots[arg0].slots[i].flags & 1)) {
            {
                ContactEffectGroup *group = &gContactEffectSlots[arg0];
                return &group->slots[i];
            }
        }
    }
    return NULL;
}
