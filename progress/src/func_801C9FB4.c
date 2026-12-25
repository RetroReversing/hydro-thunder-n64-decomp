typedef struct {
    u8 p0[0x10];
    u16 state;
    u16 cnt;
    f32 x;
    s32 i18;
    s32 i1C;
    f32 f20;
    f32 f24;
    u8 b28;
    u8 p1[2];
    u8 b2B;
} St;

typedef struct {
    s32 flags;
    u8 pad4[0x14];
    s32 flags18;
    f32 f1C;
    u8 pad20[0xC4];
    u8 sub[4];
} A1;

void setObjectMode(void *obj, s32 mode);
void setFlagMaybePlaySound(s32 *flags, s32 playSound);

void func_801C9FB4(St *s, A1 *a) {
    f32 t;

    if (a->f1C > 0.0f && s->state < 4) {
        switch (s->state) {
        case 0:
            s->state = 1;
            s->i18 = 0;
            s->i1C = 0;
            s->b28 = 0;
            s->b2B = 0;
            s->i1C = 0x67;
            s->cnt = 1;
            s->f20 = 1.85f;
            s->f24 = 0.67f;
            s->x = 0.01f;
            setObjectMode(a->sub, 1);
            break;
        case 1:
            if (s->cnt >= 20) {
                s->i1C = 0x25B0;
                s->state = 2;
                s->i18 = 0x4FE;
                s->cnt = 1;
                s->f20 = 0.0f;
                s->b2B = 2;
                s->f24 = 1.0f;
                s->x = 0.01f;
            } else {
                t = s->x;
                t += t * 0.1479625f + 0.01f;
                s->x = t;
                s->i1C = t * 10350.0f;
                if (s->cnt >= 10) {
                    s->b28 = 1;
                    s->f20 -= 0.185f;
                    s->f24 += 0.033000004f;
                }
                s->cnt++;
            }
            break;
        case 2:
            if (s->cnt >= 10) {
                s->i18 = 0x24FB;
                s->state = 3;
                s->x = 0.0f;
                s->cnt = 0;
                setFlagMaybePlaySound(&a->flags18, a->flags & 2);
                s->b2B = 5;
                setObjectMode(a->sub, 2);
            } else {
                t = s->x;
                t += t * 0.47393683f + 0.01f;
                s->x = t;
                s->cnt++;
                s->i18 = (s32) (t * 8800.0f) + 0x4A6;
            }
            break;
        }
    } else {
        switch (s->state) {
        case 2:
            break;
        case 3:
            s->state = 4;
            s->i1C = 0x25B0;
            s->x = 0.0f;
            s->cnt = 0;
            s->b2B = 3;
            break;
        case 4:
            if (s->cnt >= 10) {
                s->state = 5;
                s->x = 0.0f;
                s->cnt = 0;
                s->i18 -= 0xAF;
                setObjectMode(a->sub, 3);
            } else {
                t = s->x;
                t += t * 0.47393683f + 0.01f;
                s->x = t;
                s->cnt++;
                s->i18 = (s32) ((1.0f - t) * 5500.0f) + 0xF7F;
            }
            break;
        case 5:
            if (s->cnt >= 20) {
                s->i1C = 0;
                s->b28 = 0;
                s->i18 = 0;
                s->state = 0;
                s->x = 0.0f;
                s->cnt = 0;
                s->f20 = 1.85f;
                s->f24 = 0.67f;
                setObjectMode(a->sub, 0);
            } else {
                t = s->x;
                t += t * 0.1479625f + 0.01f;
                s->x = t;
                s->i18 -= 0xAF;
                s->i1C = (1.0f - t) * 9648.0f;
                if (s->cnt >= 10) {
                    s->f20 += 0.185f;
                    s->f24 -= 0.033000004f;
                }
                s->cnt++;
            }
            break;
        }
    }
}
