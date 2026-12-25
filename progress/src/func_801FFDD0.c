f32 getBoundsOwnerLimit(void);
extern s32 activeMeterSlot;
extern s32 boundsLinkingEnabled;
extern u32 gActiveEffectSlotCount;
extern u8 *activeEffectSlots[];
typedef struct { f32 f0; u8 pad[812]; } Slot_802C4D78;
extern Slot_802C4D78 gEffectRecordValue[];
extern Slot_802C4D78 D_802C4D84[];
typedef struct {
    s32 state;
    u8 pad4[0xF4];
    f32 unkF8;
    u8 padFC[8];
    f32 unk104;
    u8 pad108[0x38];
    s32 flags;
} Effect;

#define ABSF(x) ((x) >= 0.0f ? (x) : -(x))

void func_801FFDD0(void) {
    u32 i;
    Effect *p;
    f32 d;
    f32 a;
    f32 b;

    for (i = 0; i < gActiveEffectSlotCount; i++) {
        p = (Effect *) activeEffectSlots[i];
        if (!(p->state & 1)) {
            if (boundsLinkingEnabled == 0) {
                d = p->unkF8 - gEffectRecordValue[activeMeterSlot].f0;
            } else {
                d = p->unk104 - D_802C4D84[activeMeterSlot].f0;
                if (d > 0.0f) {
                    a = d;
                    b = d - getBoundsOwnerLimit();
                    if (ABSF(a) < ABSF(b)) {
                        d = a;
                    } else {
                        d = b;
                    }
                } else if (d < 0.0f) {
                    b = d;
                    a = d + getBoundsOwnerLimit();
                    if (ABSF(a) < ABSF(b)) {
                        d = a;
                    } else {
                        d = b;
                    }
                }
            }
            if (d > 0.0f) {
                if (p->flags & 1) {
                    if (d < 10000.0f) {
                        p->flags &= ~1;
                    }
                } else if (d > 12000.0f) {
                    p->flags |= 1;
                }
            } else {
                if (p->flags & 1) {
                    if (-d < 1600.0f) {
                        p->flags &= ~1;
                    }
                } else if (-d > 2000.0f) {
                    p->flags |= 1;
                }
            }
        }
    }
}
