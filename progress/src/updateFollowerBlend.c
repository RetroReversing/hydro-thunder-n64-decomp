void cacheObjectPosition(void *object);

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
    int f0;
    unsigned char pad0[0x20];
    float f24;
    unsigned char pad1[0x44 - 0x28];
    int flags;
    unsigned char pad2[0x5A - 0x48];
    unsigned short type;
} Arg1;

/* Advances a follower's blend state machine (idle, ramp up, hold, ramp down) and tracks the object when the blend is active. */ void updateFollowerBlend(Ctl *blend, Arg1 *input) {
    int transition = 0;

    switch (blend->state) {
    case 0:
        blend->state = 1;
        blend->flagA = 0;
        blend->flagB = 0;
        blend->timer = 0;
        blend->val = 0.0f;
        blend->t3A = 0;
        blend->t3C = 0;
        break;
    case 1:
        break;
    case 2:
        blend->flagB = 1;
        blend->flagA = 0;
        blend->timer = 0;
        blend->state = 4;
        blend->val = 0.35f;
        break;
    case 3:
        if (blend->flagB) {
            blend->flagA = 0;
            blend->flagB = 0;
            blend->state = 6;
        } else if (blend->flagA) {
            blend->flagB = 0;
            blend->state = 10;
            if (blend->timer >= 7) blend->timer = 0;
        } else {
            blend->state = 0;
        }
        break;
    default:
        if (blend->flagB) {
            switch (blend->state) {
            case 4:
                blend->timer++;
                if (blend->timer >= 5) blend->timer = 0;
                break;
            case 5:
                blend->timer++;
                if (blend->timer >= 5) blend->timer = 0;
                if (input->flags & 2) {
                    if (input->f24 == 0.0f) transition = 1;
                }
                break;
            case 6:
                blend->val -= 0.03f;
                if (blend->val <= 0.0f) {
                    blend->val = 0.0f;
                    blend->state = 0;
                }
                break;
            }
            if (transition) {
                blend->flagA = 1;
                blend->flagB = 0;
                blend->timer = 0;
                blend->state = 7;
                blend->t3A = 0;
                blend->t3C = 0;
            }
        } else if (blend->flagA) {
            switch (blend->state) {
            case 7:
                if ((input->flags & 2) && input->f24 == 0.0f) {
                    blend->timer++;
                    if (blend->timer >= 7) {
                        blend->state = 9;
                        blend->val = 0.75f;
                    }
                    blend->val += 0.03f;
                    if (0.75f <= blend->val) blend->val = 0.75f;
                } else {
                    blend->timer++;
                    if (blend->timer >= 7) transition = 1;
                    else blend->state = 8;
                }
                break;
            case 8:
                blend->timer++;
                if (blend->timer >= 7) transition = 1;
                if (input->flags & 2) {
                    if (input->f24 == 0.0f) {
                        blend->state = 7;
                        transition = 0;
                    }
                }
                blend->val -= 0.03f;
                if (blend->val <= 0.0f) blend->val = 0.0f;
                break;
            case 9:
                if (blend->t3C == 0) {
                    blend->t3A++;
                    if (blend->t3A == 3) blend->t3C = 1;
                } else {
                    blend->t3A--;
                    if (blend->t3A == 0) blend->t3C = 0;
                }
                blend->timer++;
                if (blend->timer >= 0x11) blend->timer = 7;
                if (!(input->flags & 2) || input->f24 != 0.0f) {
                    blend->timer = 0;
                    blend->state = 8;
                }
                break;
            case 10:
                blend->val -= 0.03f;
                if (blend->val <= 0.0f) blend->val = 0.0f;
                if (blend->timer < 6) {
                    blend->timer++;
                } else {
                    blend->flagA = 0;
                    blend->state = 0;
                }
                break;
            }
            if (transition) {
                blend->flagB = 1;
                blend->flagA = 0;
                blend->timer = 0;
                blend->state = 5;
                blend->val = 0.35f;
            }
        }
        break;
    }
    if ((blend->flagA || blend->flagB) && input->type == 3 && !(input->f0 & 4)) cacheObjectPosition(input);
}
