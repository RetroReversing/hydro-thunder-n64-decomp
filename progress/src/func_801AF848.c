void setEffectMotionParam(char *, f32);
void setEffectMotionFlags(char *, int);
void initObjectMotion(void *);
f32 advanceRandomFloat(s32, u16);
extern u32 gActiveEffectSlotCount;
extern u32 sSlotCount;

typedef struct {
    s32 flags;
    u16 m4;
    char pad6[0x5A];
    s8 m60;
    s8 m61;
    s8 m62;
    s8 m63;
    char motion[0x84];
    void *mE8;
    char padEC[0x50];
    s32 m13C;
} EffectSlot;
extern EffectSlot *activeEffectSlots[];

void func_801AF848(void) {
    u32 offset;
    u32 count;
    u32 i;
    EffectSlot *slot;
    char *motion;

    if (sSlotCount != 0) {
        offset = advanceRandomFloat(0, 0) * 3.0f;
    } else {
        offset = 0;
    }
    count = 0;
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        slot = activeEffectSlots[i];
        motion = slot->motion;
        slot->m60 = 1;
        slot->m61 = 1;
        slot->m62 = 0;
        initObjectMotion(motion);
        if (!(slot->flags & 1)) {
            slot->m13C |= 0x400;
            if (sSlotCount != 0) {
                setEffectMotionParam(motion, advanceRandomFloat(0, slot->m4));
            } else {
                setEffectMotionParam(motion, 0.5f);
            }
            switch ((count + offset) % 3) {
            case 0:
                setEffectMotionFlags(slot->motion, 1);
                break;
            case 1:
                setEffectMotionFlags(slot->motion, 2);
                break;
            case 2:
                setEffectMotionFlags(slot->motion, 4);
                break;
            }
            slot->m63 = count;
            count++;
        }
        slot->mE8 = &slot->m60;
    }
}
