void markEffectFinished(s8 *);
void setStatusFlag4000(void *);
s32 func_801E5C60(void *, s32);
typedef struct {
    s32 flags;
    u16 id;
    char pad6[0x1E];
    f32 timer;
    f32 unk28;
    char pad2C[0x34];
    s8 unk60[0x84];
    u8 unkE4[0x14];
    f32 duration;
    char padFC[0x40];
    s32 unk13C;
    char pad140[0x1F0];
} EffectSlot;
extern s32 D_8027B3C8;
extern f32 D_8027B3F8;
extern s32 D_8027B3FC;
extern f32 gEffectSlotDefault;
extern u8 D_802B4648;
extern u8 D_802BA990[];
extern s32 hudState;
extern EffectSlot effectSlots[];
extern u8 D_802C4C84[];
extern u8 D_802C4CA4[];

void func_801E3A58(u8 *arg0) {
    EffectSlot *p;
    s32 bit;
    s32 count;
    u32 i;
    s32 off;

    p = *(EffectSlot **)(arg0 + 0x10);
    if (p->timer == 0.0f) {
        setStatusFlag4000(p->unkE4);
        if (!(p->flags & 1)) {
            f32 t = (f32)(s32)(gEffectSlotDefault * 100.0f) * 0.01f;
            p->unk28 = p->duration;
            p->timer = t;
            markEffectFinished(p->unk60);
            return;
        }
        if ((u32)(hudState - 3) < 2U) {
            bit = 1 << p->id;
            if (D_8027B3F8 != gEffectSlotDefault) {
                D_8027B3F8 = gEffectSlotDefault;
                D_8027B3FC = bit;
                p->timer = (f32)(s32)(gEffectSlotDefault * 100.0f) * 0.01f;
            } else {
                D_8027B3FC |= bit;
                count = (s32)(gEffectSlotDefault * 100.0f);
                for (i = 0; i < D_802B4648; i++) {
                    off = D_802BA990[i] * 0x330;
                    if ((*(s32 *)((u8 *)effectSlots + off) & 1) && ((bit = 1 << *(u16 *)(D_802C4C84 + off)) & D_8027B3FC)) {
                        *(f32 *)(D_802C4CA4 + off) = (f32)count * 0.01f + 0.0001f;
                        if ((*(s32 *)((u8 *)effectSlots + off) & 2) && (p->id != *(u16 *)(D_802C4C84 + off))) {
                            func_801E5C60(p, 1);
                        }
                        count++;
                    }
                }
            }
            D_8027B3C8 = 1;
            p->unk28 = p->duration;
            p->unk13C |= 0x20;
            if (p->flags & 2) {
                func_801E5C60(p, 0);
            }
        }
    }
}
