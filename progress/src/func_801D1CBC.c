typedef struct { u8 pad[0x18]; s32 gain[6]; f32 level[1]; } Slots;
s32 func_801D1CBC(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    f32 level_1;
    f32 level_2;
    f32 level_3;
    f32 level_4;

    switch (arg1) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19:
        if (arg3 != 0) {
            level_1 = ((Slots *) arg0)->level[arg2];
            level_1 = level_1 + ((level_1 * 0.1479625f) + 0.01f);
            ((Slots *) arg0)->level[arg2] = level_1;
            ((Slots *) arg0)->gain[arg2] = (s32) (level_1 * -32768.0f);
            break;
        }
        level_2 = ((Slots *) arg0)->level[arg2];
            level_2 = level_2 + ((level_2 * 0.1479625f) + 0.01f);
            ((Slots *) arg0)->level[arg2] = level_2;
            ((Slots *) arg0)->gain[arg2] = (s32) (-47684.0f - (level_2 * -32768.0f));
        break;
    case 20:
        ((Slots *) arg0)->level[arg2] = 0;
    case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39:
        if (arg3 != 0) {
            level_3 = ((Slots *) arg0)->level[arg2] + 0.05f;
            ((Slots *) arg0)->level[arg2] = level_3;
            ((Slots *) arg0)->gain[arg2] = (s32) ((level_3 * -14924.0f) + -32768.0f);
            break;
        }
        level_4 = ((Slots *) arg0)->level[arg2] + 0.05f;
            ((Slots *) arg0)->level[arg2] = level_4;
            ((Slots *) arg0)->gain[arg2] = (s32) (-14924.0f - (level_4 * -14924.0f));
        break;
    default:
        if ((s32) arg1 >= 0x28) {
            return arg3;
        }
        break;
    }
    return 0;
}
