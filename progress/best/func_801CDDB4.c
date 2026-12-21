extern void func_801F5D9C(void *a, s32 b);
extern void func_802009F0(void *a, s32 b);

typedef struct St {
    u8 p0[0x10];
    u16 state;
    u16 counter;
    f32 t;
    f32 vel;
    f32 out;
    u8 p20;
    s8 sub;
} St;

void func_801CDDB4(void *arg0, void *arg1) {
    f32 __repair_fzero = 0.0f;

    St *s = arg0;
    f32 t;
    f32 t_arm;
    f32 v;
    f32 v_3;
    f32 v_2;

    if (*(f32 *)((u8 *)arg1 + 0x1C) > 0.0f && s->state < 3) {
        switch (s->state) {
        case 0:
            s->state = 1;
            s->counter = 0;
            s->t = __repair_fzero;
            s->out = __repair_fzero;
            s->sub = 0;
            s->vel = -4.0f;
            func_801F5D9C((u8 *)arg1 + 0xE4, 1);
            return;
        case 1:
            t = s->t;
            v = s->vel * 1.1f;
            t = t + ((t * (1.0f - t)) * 0.109102f + 0.01f);
            s->counter = s->counter + 1;
            s->vel = v;
            s->t = t;
            s->out = t * 2.42f;
            if (v < -130.0f) {
                s->vel = -130.0f;
            }
            if (s->counter >= 0x28) {
                s->t = __repair_fzero;
                s->out = 2.42f;
                s->state = 2;
                s->vel = -130.0f;
                func_802009F0((u8 *)arg1 + 0x18, *(s32 *)arg1 & 2);
                func_801F5D9C((u8 *)arg1 + 0xE4, 2);
                s->sub = 2;
            }
            return;
        case 2:
            if ((*(s32 *)((u8 *)arg1 + 0x44) & 2) && *(f32 *)((u8 *)arg1 + 0x24) == 0.0f) {
                v = s->vel * 1.09f;
                if (v < -1900.0f) {
                    v = -1900.0f;
                }
                s->vel = v;
            } else {
                v_3 = s->vel * 0.965f;
                s->vel = v_3;
                if (v_3 > -130.0f) {
                    s->vel = -130.0f;
                }
            }
            return;
        default:
            break;
        }
    }
    switch (s->state) {
    case 2:
        s->state = 3;
        s->counter = 0;
        s->t = 1.0f;
        s->out = 2.42f;
        func_801F5D9C((u8 *)arg1 + 0xE4, 3);
        s->sub = 3;
        return;
    case 3:
        v_2 = s->vel * 0.935f;
        if (v_2 > 0.0f) {
            v_2 = __repair_fzero;
        }
        s->vel = v_2;
        t_arm = s->t - 0.04f;
        s->counter = s->counter + 1;
        s->t = t_arm;
        s->out = t_arm * 2.42f;
        if (s->counter >= 0x19) {
            s->state = 0;
            s->counter = 0;
            s->t = __repair_fzero;
            s->out = __repair_fzero;
            s->vel = __repair_fzero;
            func_801F5D9C((u8 *)arg1 + 0xE4, 0);
        }
        return;
    case 1:
    default:
        return;
    }
}
