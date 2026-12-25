typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u16 state;
    /* 0x06 */ s16 timer;
    /* 0x08 */ u16 *duration;
    /* 0x0C */ u8 padC[0x1C];
    /* 0x28 */ u8 unk28;
    /* 0x29 */ u8 unk29;
    /* 0x2A */ u8 unk2A;
    /* 0x2B */ u8 unk2B;
    /* 0x2C */ u8 pad2C[4];
    /* 0x30 */ s32 visible;
    /* 0x34 */ s16 frame;
    /* 0x36 */ u16 tick;
} EffectAnim;

typedef struct {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 pad4[0x14];
    /* 0x18 */ s32 soundFlags;
    /* 0x1C */ f32 speed;
    /* 0x20 */ u8 pad20[4];
    /* 0x24 */ f32 delay;
    /* 0x28 */ u8 pad28[0x1C];
    /* 0x44 */ s32 flags44;
    /* 0x48 */ u8 pad48[0x9C];
    /* 0xE4 */ u8 sound[4];
} EffectOwner;

extern void setObjectMode(void *, s32);
extern void setFlagMaybePlaySound(s32 *, s32);

void func_801CFEDC(EffectAnim *anim, EffectOwner *owner) {
    if (owner->speed > 0.0f && anim->state != 3) {
        switch (anim->state) {
        case 0:
            anim->state = 1;
            anim->timer = 1;
            setObjectMode(owner->sound, 1);
            anim->unk29 = 0;
            anim->unk28 = 0;
            anim->unk2B = 0;
            anim->unk2A = 0;
            anim->visible = 0;
            anim->frame = 0;
            anim->tick = 0;
            break;
        case 1:
            anim->timer++;
            if (anim->timer >= *anim->duration) {
                setFlagMaybePlaySound(&owner->soundFlags, owner->flags & 2);
                anim->state = 2;
                setObjectMode(owner->sound, 2);
            }
            break;
        case 2:
            if ((owner->flags44 & 2) && owner->delay == 0.0f) {
                anim->unk29 = 1;
                anim->unk28++;
                if (anim->unk28 >= 4) {
                    anim->unk28 = 0;
                }
                anim->unk2B = 1;
                anim->unk2A++;
                if (anim->unk2A >= 4) {
                    anim->unk2A = 0;
                }
                anim->visible = 1;
                anim->frame++;
                if (anim->frame >= 16) {
                    anim->frame = 6;
                }
            } else {
                anim->unk29 = 0;
                anim->unk28 = 0;
                anim->unk2B = 0;
                anim->unk2A = 2;
                if (anim->visible != 0) {
                    if (anim->frame >= 6) {
                        anim->frame = 5;
                        anim->visible = 1;
                    } else if (anim->frame > 0) {
                        anim->frame--;
                        anim->visible = 1;
                    } else {
                        anim->frame = -1;
                        anim->visible = 0;
                    }
                }
            }
            anim->tick++;
            if (anim->tick >= 4) {
                anim->tick = 0;
            }
            break;
        }
    } else {
        switch (anim->state) {
        case 0:
        case 1:
            break;
        case 2:
            anim->state = 3;
            anim->timer = *anim->duration - 1;
            setObjectMode(owner->sound, 3);
            anim->unk29 = 0;
            anim->unk28 = 0;
            anim->unk2B = 0;
            anim->unk2A = 0;
            if (anim->visible != 0) {
                if (anim->frame >= 6) {
                    anim->frame = 5;
                    anim->visible = 1;
                } else if (anim->frame > 0) {
                    anim->frame--;
                    anim->visible = 1;
                } else {
                    anim->frame = -1;
                    anim->visible = 0;
                }
            }
            break;
        case 3:
            if (anim->visible != 0) {
                if (anim->frame > 0) {
                    anim->frame--;
                    anim->visible = 1;
                } else {
                    anim->frame = -1;
                    anim->visible = 0;
                }
            }
            anim->timer--;
            if (anim->timer <= 0) {
                anim->state = 0;
                setObjectMode(owner->sound, 0);
                anim->frame = -1;
                anim->visible = 0;
            }
            break;
        }
    }
}
