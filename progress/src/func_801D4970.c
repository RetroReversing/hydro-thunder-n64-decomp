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

    switch (c->state) {
    case 0:
        c->state = 1;
        c->flagA = 0;
        c->flagB = 0;
        c->timer = 0;
        c->val = 0.0f;
        c->t3A = 0;
        c->t3C = 0;
        break;
    case 1:
        break;
    case 2:
        c->flagB = 1;
        c->flagA = 0;
        c->timer = 0;
        c->state = 4;
        c->val = 0.35f;
        break;
    case 3:
        if (c->flagB) {
            c->flagA = 0;
            c->flagB = 0;
            c->state = 6;
        } else if (c->flagA) {
            c->flagB = 0;
            c->state = 10;
            if (c->timer >= 7) c->timer = 0;
        } else {
            c->state = 0;
        }
        break;
    default:
        if (c->flagB) {
            switch (c->state) {
            case 4:
                c->timer++;
                if (c->timer >= 5) c->timer = 0;
                break;
            case 5:
                c->timer++;
                if (c->timer >= 5) c->timer = 0;
                if (a->flags & 2) {
                    if (a->f24 == 0.0f) a2 = 1;
                }
                break;
            case 6:
                c->val -= 0.03f;
                if (c->val <= 0.0f) {
                    c->val = 0.0f;
                    c->state = 0;
                }
                break;
            }
            if (a2) {
                c->flagA = 1;
                c->flagB = 0;
                c->timer = 0;
                c->state = 7;
                c->t3A = 0;
                c->t3C = 0;
            }
        } else if (c->flagA) {
            switch (c->state) {
            case 7:
                if ((a->flags & 2) && a->f24 == 0.0f) {
                    c->timer++;
                    if (c->timer >= 7) {
                        c->state = 9;
                        c->val = 0.75f;
                    }
                    c->val += 0.03f;
                    if (0.75f <= c->val) c->val = 0.75f;
                } else {
                    c->timer++;
                    if (c->timer >= 7) a2 = 1;
                    else c->state = 8;
                }
                break;
            case 8:
                c->timer++;
                if (c->timer >= 7) a2 = 1;
                if (a->flags & 2) {
                    if (a->f24 == 0.0f) {
                        c->state = 7;
                        a2 = 0;
                    }
                }
                c->val -= 0.03f;
                if (c->val <= 0.0f) c->val = 0.0f;
                break;
            case 9:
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
                break;
            case 10:
                c->val -= 0.03f;
                if (c->val <= 0.0f) c->val = 0.0f;
                if (c->timer < 6) {
                    c->timer++;
                } else {
                    c->flagA = 0;
                    c->state = 0;
                }
                break;
            }
            if (a2) {
                c->flagB = 1;
                c->flagA = 0;
                c->timer = 0;
                c->state = 5;
                c->val = 0.35f;
            }
        }
        break;
    }
}
