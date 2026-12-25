extern void setObjectMode(void *, s32);
extern void setFlagMaybePlaySound(s32 *, s32);

typedef struct {
    u8 pad0[0x98];
    u16 state;
    u16 timer;
    f32 progress;
    f32 scale;
    u8 padA4;
    s8 mode;
} Ctrl801C87A0;

typedef struct {
    s32 flags;
    u8 pad4[0x14];
    s32 soundFlags;
    f32 speed;
    u8 pad20[0xC4];
    u8 sub[4];
} Owner801C87A0;

/* Steps a four-state transition (0 idle, 1 easing in, 2 held, 3 fading out), forward while the owner's speed is positive and back otherwise. */
void func_801C87A0(Ctrl801C87A0 *ctrl, Owner801C87A0 *owner) {
    f32 p;
    f32 q;
    s32 state;

    if (owner->speed > 0.0f) {
        state = ctrl->state;
        if ((u32) state >= 3) {
            goto neg;
        }
        if (state != 1) {
            if (state < 2) {
                if (state == 0) {
                    ctrl->state = 1;
                    ctrl->timer = 0;
                    ctrl->progress = 0.0f;
                    ctrl->scale = 0.0f;
                    ctrl->mode = 0;
                    setObjectMode(owner->sub, 1);
                    return;
                }
            }
        } else {
            p = ctrl->progress;
            p += p * (1.0f - p) * 0.109102f + 0.01f;
            ctrl->progress = p;
            ctrl->scale = p * 4.0f;
            if (++ctrl->timer >= 40) {
                ctrl->state = 2;
                ctrl->progress = 0.0f;
                ctrl->scale = 4.0f;
                ctrl->mode = 2;
                setFlagMaybePlaySound(&owner->soundFlags, owner->flags & 2);
                setObjectMode(owner->sub, 2);
                return;
            }
        }
        return;
    }

neg:
    state = ctrl->state;
    if (state == 2) {
        goto st2;
    }
    if (state < 3) {
        return;
    }
    if (state == 3) {
        goto st3;
    }
    return;
st2:
    ctrl->state = 3;
    ctrl->timer = 0;
    ctrl->progress = 1.0f;
    ctrl->scale = 4.0f;
    setObjectMode(owner->sub, 3);
    ctrl->mode = 3;
    return;
st3:
    q = ctrl->progress - 0.04f;
    ctrl->progress = q;
    ctrl->scale = q * 4.0f;
    if (++ctrl->timer >= 25) {
        ctrl->state = 0;
        ctrl->timer = 0;
        ctrl->progress = 0.0f;
        ctrl->scale = 0.0f;
        setObjectMode(owner->sub, 0);
        return;
    }
}
