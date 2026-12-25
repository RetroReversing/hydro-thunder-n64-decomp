extern void setObjectMode(void *, s32);
extern void setFlagMaybePlaySound(s32 *, s32);

typedef struct {
    u8 pad0[0x10];
    u16 state;
    u16 timer;
    f32 progress;
    f32 vel;
    f32 scale;
    u8 pad20;
    s8 mode;
} Ctrl801CDDB4;

typedef struct {
    s32 flags;
    u8 pad4[0x14];
    s32 soundFlags;
    f32 speed;
    u8 pad20[4];
    f32 f24;
    u8 pad28[0x1C];
    s32 f44;
    u8 pad48[0x9C];
    u8 sub[4];
} Owner801CDDB4;

void func_801CDDB4(Ctrl801CDDB4 *ctrl, Owner801CDDB4 *owner) {
    f32 p;
    f32 v;

    if (owner->speed > 0.0f && ctrl->state < 3) {
        switch (ctrl->state) {
        case 0:
            ctrl->state = 1;
            ctrl->timer = 0;
            ctrl->progress = 0.0f;
            ctrl->scale = 0.0f;
            ctrl->mode = 0;
            ctrl->vel = -4.0f;
            setObjectMode(owner->sub, 1);
            return;
        case 1:
            p = ctrl->progress;
            p += p * (1.0f - p) * 0.109102f + 0.01f;
            v = ctrl->vel * 1.1f;
            ctrl->timer++;
            ctrl->vel = v;
            ctrl->progress = p;
            ctrl->scale = p * 2.42f;
            if (v < -130.0f) {
                ctrl->vel = -130.0f;
            }
            if (ctrl->timer >= 40) {
                ctrl->progress = 0.0f;
                ctrl->scale = 2.42f;
                ctrl->state = 2;
                ctrl->vel = -130.0f;
                setFlagMaybePlaySound(&owner->soundFlags, owner->flags & 2);
                setObjectMode(owner->sub, 2);
                ctrl->mode = 2;
            }
            return;
        case 2:
            if ((owner->f44 & 2) && owner->f24 == 0.0f) {
                ctrl->vel *= 1.09f;
                if (ctrl->vel < -1900.0f) {
                    ctrl->vel = -1900.0f;
                }
            } else {
                ctrl->vel *= 0.965f;
                if (ctrl->vel > -130.0f) {
                    ctrl->vel = -130.0f;
                }
            }
            return;
        default:
            return;
        }
    }
    switch (ctrl->state) {
    case 1:
        return;
    case 2:
        ctrl->state = 3;
        ctrl->timer = 0;
        ctrl->progress = 1.0f;
        ctrl->scale = 2.42f;
        setObjectMode(owner->sub, 3);
        ctrl->mode = 3;
        return;
    case 3:
        ctrl->vel *= 0.935f;
        if (ctrl->vel > 0.0f) {
            ctrl->vel = 0.0f;
        }
        ctrl->progress -= 0.04f;
        ctrl->scale = ctrl->progress * 2.42f;
        if (++ctrl->timer >= 25) {
            ctrl->state = 0;
            ctrl->timer = 0;
            ctrl->progress = 0.0f;
            ctrl->scale = 0.0f;
            ctrl->vel = 0.0f;
            setObjectMode(owner->sub, 0);
        }
        return;
    }
}
