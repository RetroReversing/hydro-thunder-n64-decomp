typedef struct St {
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

typedef struct A1 {
    s32 flags;
    u8 pad[0x1C - 4];
    f32 f1C;
} A1;

void func_801F5D9C(void *, s32);
void func_802009F0(void *, s32);

void func_801C9FB4(void *arg0, void *arg1) {
    A1 *a = arg1;
    St *s = arg0;
    unsigned int st;
    f32 t;

    if (!(0.0f < a->f1C)) goto L24C;
    st = s->state;
    if (st >= 4) goto L250;
    if (st == 1) goto L098;
    if ((int) st < 2) goto L028;
    if (st == 2) goto L190;
    return;

L24C:
    st = s->state;
L250:
    if (st == 3) goto L27C;
    if ((int) st < 4) return;
    if (st == 4) goto L2A0;
    if (st == 5) goto L358;
    return;

L028:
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
    func_801F5D9C((char *) a + 0xE4, 1);
    return;

L098:
    if (s->cnt < 0x14) goto L0F8;
    s->i1C = 0x25B0;
    s->state = 2;
    s->i18 = 0x4FE;
    s->cnt = 1;
    s->f20 = 0.0f;
    s->b2B = 2;
    s->f24 = 1.0f;
    s->x = 0.01f;
    return;

L0F8:
    t = s->x;
    t = t + ((t * 0.1479625f) + 0.01f);
    s->x = t;
    s->i1C = (s32) (t * 10350.0f);
    if (s->cnt < 10) goto L470;
    s->b28 = 1;
    s->f20 = s->f20 - 0.185f;
    s->f24 = s->f24 + 0.033000004f;
    goto L470;

L190:
    if (s->cnt < 10) goto L1E0;
    s->i18 = 0x24FB;
    s->state = 3;
    s->x = 0.0f;
    s->cnt = 0;
    s->b2B = 5;
    func_802009F0((char *) a + 0x18, a->flags & 2);
    func_801F5D9C((char *) a + 0xE4, 2);
    return;

L1E0:
    t = s->x;
    t = t + ((t * 0.47393683f) + 0.01f);
    s->cnt = s->cnt + 1;
    s->x = t;
    s->i18 = (s32) (t * 8800.0f) + 0x4A6;
    return;

L27C:
    s->state = 4;
    s->i1C = 0x25B0;
    s->x = 0.0f;
    s->cnt = 0;
    s->b2B = 3;
    return;

L2A0:
    if (s->cnt < 10) goto L2DC;
    s->state = 5;
    s->x = 0.0f;
    s->cnt = 0;
    s->i18 = s->i18 - 0xAF;
    func_801F5D9C((char *) a + 0xE4, 3);
    return;

L2DC:
    t = s->x;
    t = t + ((t * 0.47393683f) + 0.01f);
    s->cnt = s->cnt + 1;
    s->x = t;
    s->i18 = (s32) ((1.0f - t) * 5500.0f) + 0xF7F;
    return;

L358:
    if (s->cnt < 0x14) goto L3B8;
    s->i1C = 0;
    s->b28 = 0;
    s->i18 = 0;
    s->state = 0;
    s->x = 0.0f;
    s->cnt = 0;
    s->f20 = 1.85f;
    s->f24 = 0.67f;
    func_801F5D9C((char *) a + 0xE4, 0);
    return;

L3B8:
    t = s->x;
    t = t + ((t * 0.1479625f) + 0.01f);
    s->i18 = s->i18 - 0xAF;
    s->x = t;
    s->i1C = (s32) ((1.0f - t) * 9648.0f);
    if (s->cnt < 10) goto L470;
    s->f20 = s->f20 + 0.185f;
    s->f24 = s->f24 - 0.033000004f;
    goto L470;

L470:
    s->cnt = s->cnt + 1;
    return;
}
