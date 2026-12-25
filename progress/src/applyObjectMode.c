extern u32 D_8027E114;
extern s32 sActiveSlot;
void func_801F941C(s32, f32, f32);

typedef struct {
    u8 pad0[0x14];
    s32 id1;
    s32 id4;
    s32 id2;
    s32 id3;
    u8 pad24[0x134 - 0x24];
    f32 rate1;
    f32 rate4;
    f32 rate2;
    f32 rate3;
    f32 volume;
} ModeSet;

void applyObjectMode(void *obj, u32 mode) {
    ModeSet *set;

    if ((s32) obj == sActiveSlot && !(*(s32 *) ((u8 *) obj + 0x58) & 0x200)) {
        D_8027E114 = mode;
        switch (mode) {
        case 0:
            func_801F941C(-1, 0.0f, 0.0f);
            break;
        case 1:
            set = *(ModeSet **) ((u8 *) obj + 0xA4);
            func_801F941C(set->id1, set->rate1, set->volume);
            break;
        case 2:
            set = *(ModeSet **) ((u8 *) obj + 0xA4);
            func_801F941C(set->id2, set->rate2, set->volume);
            break;
        case 3:
            set = *(ModeSet **) ((u8 *) obj + 0xA4);
            func_801F941C(set->id3, set->rate3, set->volume);
            break;
        case 4:
            set = *(ModeSet **) ((u8 *) obj + 0xA4);
            func_801F941C(set->id4, set->rate4, set->volume);
            break;
        default:
            func_801F941C(-1, 0.0f, 0.0f);
            break;
        }
    } else {
        D_8027E114 = 0;
        func_801F941C(-1, 0.0f, 0.0f);
    }
}
