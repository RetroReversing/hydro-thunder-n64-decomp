typedef struct {
    u32 flags;
    u16 unk4;
    u16 type;
    u8 pad8[0x18];
    s32 id;
    u8 pad24[0x48];
    u8 unk6C[1];
} Rec;
s32 func_801AF630(s32, void *);
u8 *func_801AF6C8(f32);
f32 getUnitValue(void);
extern u8 D_80256610[];
extern u32 gActiveEffectSlotCount;
extern Rec *activeEffectSlots[];
extern u32 sSlotCount;

void func_801AF740(s32 arg0, u32 arg1) {
    u8 *table;
    u32 i;
    s32 id;
    Rec *p;

    switch (arg0) {
    case 0:
        table = D_80256610;
        break;
    case 1:
        table = func_801AF6C8(getUnitValue());
        break;
    }
    id = sSlotCount + 1;
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        p = activeEffectSlots[i];
        if (!(p->flags & 1)) {
            arg1 = arg1 < 8 ? arg1 : 0;
            p->type = table[arg1];
            arg1++;
            p->id = id;
            id++;
            func_801AF630(p->type, p->unk6C);
        }
    }
}
