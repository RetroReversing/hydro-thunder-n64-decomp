typedef struct {
    u8 pad0[8];
    u8 state;
    u8 phase;
    u16 timer;
    u8 padC[0x28];
    u16 riseTime;
    u16 openTime;
    u8 pad38[0x69];
    u8 mode;
} SpinState;

typedef struct {
    s32 flags;
    u8 pad4[0x18];
    f32 speed;
} SpinOwner;

extern void setObjectMode(void *, s32);
extern void setFlagMaybePlaySound(s32 *, s32);

void func_801D33E4(SpinState *obj, SpinOwner *owner) {
    s32 state;

    if (owner->speed > 0.0f) {
        state = obj->state;
        if (state == 3) {
            goto neg;
        }
        if (state == 1) {
            goto adv;
        }
        if (state >= 2) {
            return;
        }
        if (state != 0) {
            return;
        }
        obj->state = 1;
        obj->timer = 0;
        obj->mode = 0;
        setObjectMode((u8 *) owner + 0xE4, 1);
        obj->phase = 1;
        return;
adv:
        obj->mode = 2;
        switch (obj->phase) {
        case 1:
            if (++obj->timer >= obj->riseTime) {
                obj->phase = 2;
                obj->timer = 0;
            }
            break;
        case 2:
            if (++obj->timer >= obj->openTime) {
                obj->phase = 3;
                obj->timer = 0;
                obj->state = 2;
                setFlagMaybePlaySound((s32 *) ((u8 *) owner + 0x18), owner->flags & 2);
                setObjectMode((u8 *) owner + 0xE4, 2);
            }
            break;
        }
        return;
    }

neg:
    state = obj->state;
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
    obj->state = 3;
    obj->phase = 2;
    obj->mode = 3;
    obj->timer = obj->openTime - 1;
    setObjectMode((u8 *) owner + 0xE4, 3);
    return;
st3:
    switch (obj->phase) {
    case 1:
        if (--obj->timer == 0) {
            obj->phase = 0;
            obj->timer = 0;
            obj->state = 0;
            setObjectMode((u8 *) owner + 0xE4, 0);
        }
        break;
    case 2:
        if (--obj->timer == 0) {
            obj->phase = 1;
            obj->timer = obj->riseTime - 1;
        }
        break;
    }
}
