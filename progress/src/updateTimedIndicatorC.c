typedef struct Ctl {
    unsigned char pad0[0x24];
    signed char flagA;
    signed char flagB;
    unsigned char state;
    unsigned char timer;
    unsigned short t3A;
    unsigned short t3C;
    float val;
} Ctl;

typedef struct Arg1 {
    int flags0;
    unsigned char pad0[0x24 - 4];
    float f24;
    unsigned char pad1[0x44 - 0x28];
    int flags;
    unsigned char pad2[0x5A - 0x48];
    unsigned short m5A;
} Arg1;

void cacheObjectPositionAlt6(void *);

/* Steps a timed indicator state machine: ramps its value up and down, runs a blink timer, and caches the object position while active. */ void updateTimedIndicatorC(Ctl *ctl, Arg1 *input) {
    int fire = 0;

    switch (ctl->state) {
    case 0:
        ctl->state = 1;
        ctl->flagA = 0;
        ctl->flagB = 0;
        ctl->timer = 0;
        ctl->val = 0.0f;
        ctl->t3A = 0;
        ctl->t3C = 0;
        break;
    case 1:
        break;
    case 2:
        ctl->flagB = 1;
        ctl->flagA = 0;
        ctl->timer = 0;
        ctl->state = 4;
        ctl->val = 0.35f;
        break;
    case 3:
        if (ctl->flagB) {
            ctl->flagA = 0;
            ctl->flagB = 0;
            ctl->state = 6;
        } else if (ctl->flagA) {
            ctl->flagB = 0;
            ctl->state = 10;
            if (ctl->timer >= 7) ctl->timer = 0;
        } else {
            ctl->state = 0;
        }
        break;
    default:
        if (ctl->flagB) {
            switch (ctl->state) {
            case 4:
                ctl->timer++;
                if (ctl->timer >= 5) ctl->timer = 0;
                break;
            case 5:
                ctl->timer++;
                if (ctl->timer >= 5) ctl->timer = 0;
                if (input->flags & 2) {
                    if (input->f24 == 0.0f) fire = 1;
                }
                break;
            case 6:
                ctl->val -= 0.03f;
                if (ctl->val <= 0.0f) {
                    ctl->val = 0.0f;
                    ctl->state = 0;
                }
                break;
            }
            if (fire) {
                ctl->flagA = 1;
                ctl->flagB = 0;
                ctl->timer = 0;
                ctl->state = 7;
                ctl->t3A = 0;
                ctl->t3C = 0;
            }
        } else if (ctl->flagA) {
            switch (ctl->state) {
            case 7:
                if ((input->flags & 2) && input->f24 == 0.0f) {
                    ctl->timer++;
                    if (ctl->timer >= 7) {
                        ctl->state = 9;
                        ctl->val = 0.75f;
                    }
                    ctl->val += 0.03f;
                    if (0.75f <= ctl->val) ctl->val = 0.75f;
                } else {
                    ctl->timer++;
                    if (ctl->timer >= 7) fire = 1;
                    else ctl->state = 8;
                }
                break;
            case 8:
                ctl->timer++;
                if (ctl->timer >= 7) fire = 1;
                if (input->flags & 2) {
                    if (input->f24 == 0.0f) {
                        ctl->state = 7;
                        fire = 0;
                    }
                }
                ctl->val -= 0.03f;
                if (ctl->val <= 0.0f) ctl->val = 0.0f;
                break;
            case 9:
                if (ctl->t3C == 0) {
                    ctl->t3A++;
                    if (ctl->t3A == 3) ctl->t3C = 1;
                } else {
                    ctl->t3A--;
                    if (ctl->t3A == 0) ctl->t3C = 0;
                }
                ctl->timer++;
                if (ctl->timer >= 0x11) ctl->timer = 7;
                if (!(input->flags & 2) || input->f24 != 0.0f) {
                    ctl->timer = 0;
                    ctl->state = 8;
                }
                break;
            case 10:
                ctl->val -= 0.03f;
                if (ctl->val <= 0.0f) ctl->val = 0.0f;
                if (ctl->timer < 6) {
                    ctl->timer++;
                } else {
                    ctl->flagA = 0;
                    ctl->state = 0;
                }
                break;
            }
            if (fire) {
                ctl->flagB = 1;
                ctl->flagA = 0;
                ctl->timer = 0;
                ctl->state = 5;
                ctl->val = 0.35f;
            }
        }
        break;
    }
    if ((*(int *)((char *)ctl + 0x24) & 0xFFFF0000) && input->m5A == 3 && !(input->flags0 & 4)) {
        cacheObjectPositionAlt6(input);
    }
}


