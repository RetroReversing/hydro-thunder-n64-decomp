typedef struct {
    u8 pad0[6];
    u16 step;
    f32 unk8;
    f32 unkC;
    f32 progress;
} RampStep;

s32 func_801D4E20(RampStep *t) {
    f32 progress;
    f32 p;

    switch (t->step) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
        progress = t->progress;
        progress += progress * (1.0f - progress) * 0.180728f + 0.01f;
        t->progress = progress;
        t->unk8 = progress * -1.757f;
        break;
    case 29:
        t->progress = 0.0f;
        t->unk8 = -1.8069999f;
        break;
    case 30:
        t->unk8 = -1.717f;
        break;
    case 31:
        t->unk8 = -1.787f;
        break;
    case 32:
        t->unk8 = -1.742f;
        break;
    case 33:
        t->unk8 = -1.757f;
        break;
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
        p = t->progress + 0.06666667f;
        t->progress = p;
        t->unkC = p * -3.0f;
        break;
    case 49:
        t->unkC = -3.05f;
        break;
    case 50:
        t->unkC = -2.965f;
        break;
    case 51:
        t->unkC = -3.015f;
        break;
    case 52:
        t->unkC = -3.0f;
        break;
    default:
        return 1;
    }
    t->step++;
    return 0;
}
