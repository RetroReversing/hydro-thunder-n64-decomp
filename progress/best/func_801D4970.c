typedef struct Ctl {
    unsigned char pad0[0x35];
    signed char flagA;
    signed char flagB;
    unsigned char state;
    unsigned short timer;
    unsigned short t3A;
    int t3C;
    float val;
} Ctl;

typedef struct Arg1 {
    unsigned char pad0[0x24];
    float f24;
    unsigned char pad1[0x44 - 0x28];
    int flags;
} Arg1;

void func_801D4970(Ctl *c, Arg1 *a) {
    int a2 = 0;
    int st;
    float t;

    st = c->state;
    if (st == 1) return;
    if (st < 2) {
        if (st == 0) goto s0;
        goto g4;
    }
    if (st == 2) goto s2;
    if (st == 3) goto s3;
    goto g4;

s0:
    c->state = 1;
    c->flagA = 0;
    c->flagB = 0;
    c->timer = 0;
    c->val = 0.0f;
    goto tail39;

s2:
    c->flagB = 1;
    c->flagA = 0;
    c->timer = 0;
    c->state = 4;
    c->val = 0.35f;
    return;

s3:
    if (c->flagB != 0) {
        c->flagA = 0;
        c->flagB = 0;
        c->state = 6;
        return;
    }
    if (c->flagA != 0) {
        c->flagB = 0;
        c->state = 10;
        if (c->timer >= 7) c->timer = 0;
        return;
    }
    c->state = 0;
    return;

g4:
    if (c->flagB == 0) goto b58;
    st = c->state;
    if (st == 5) goto s5;
    if (st < 6) {
        if (st == 4) goto s4;
        goto b30;
    }
    if (st == 6) goto s6;
    goto b30;

s4:
    c->timer++;
    if (c->timer >= 5) c->timer = 0;
    goto b30;

s5:
    c->timer++;
    if (c->timer >= 5) c->timer = 0;
    if (a->flags & 2) {
        if (a->f24 == 0.0f) a2 = 1;
    }
    goto b30;

s6:
    t = c->val - 0.03f;
    c->val = t;
    if (t <= 0.0f) {
        c->val = 0.0f;
        c->state = 0;
    }
    goto b30;

b30:
    if (a2 == 0) return;
    c->flagA = 1;
    c->flagB = 0;
    c->timer = 0;
    c->state = 7;
tail39:
    c->t3A = 0;
    c->t3C = 0;
    return;

b58:
    if (c->flagA == 0) return;
    st = c->state;
    if (st == 8) goto s8;
    if (st < 9) {
        if (st == 7) goto s7;
        goto de8;
    }
    if (st == 9) goto s9;
    if (st == 10) goto s10;
    goto de8;

s8:
    c->timer++;
    if (c->timer >= 7) a2 = 1;
    goto c80;

c80:
    if (a->flags & 2) {
        if (a->f24 == 0.0f) {
            c->state = 7;
            a2 = 0;
        }
    }
    t = c->val - 0.03f;
    c->val = t;
    if (t <= 0.0f) c->val = 0.0f;
    goto de8;

s7:
    if ((a->flags & 2) && a->f24 == 0.0f) {
        c->timer++;
        if (c->timer >= 7) {
            c->state = 9;
            c->val = 0.75f;
        }
        t = c->val + 0.03f;
        c->val = t;
        if (0.75f <= t) c->val = 0.75f;
        goto de8;
    }
    c->timer++;
    if (c->timer >= 7) a2 = 1;
    else c->state = 8;
    goto de8;

s9:
    if (c->t3C == 0) {
        c->t3A++;
        if (c->t3A == 3) c->t3C = 1;
    } else {
        c->t3A--;
        if (c->t3A == 0) c->t3C = 0;
    }
    c->timer++;
    if (c->timer >= 0x11) c->timer = 7;
    if (!(a->flags & 2) || a->f24 != 0.0f) {
        c->timer = 0;
        c->state = 8;
    }
    goto de8;

s10:
    t = c->val - 0.03f;
    c->val = t;
    if (t <= 0.0f) c->val = 0.0f;
    if (c->timer < 6) {
        c->timer = c->timer + 1;
    } else {
        c->flagA = 0;
        c->state = 0;
    }
    goto de8;

de8:
    if (a2 == 0) return;
    c->flagB = 1;
    c->flagA = 0;
    c->timer = 0;
    c->state = 5;
    c->val = 0.35f;
    return;
}
