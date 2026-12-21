#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

extern s32 D_80259CF0;
extern u8 *gCurrentChild;

void func_801EC6E4(u8 *arg2) {
    u8 *tex;
    u32 *dl;
    s32 var_a0;
    s32 i;
    u32 temp;
    u32 addr;

    if (gCurrentChild != NULL && *(s32 *)(arg2 + 0x18) != 0) {
        temp = (s32) (*(f32 *)(gCurrentChild + 0x50) * 180.0f) + 0x10;
        if (D_80259CF0 != 0) {
            var_a0 = 4;
        } else if (temp >= 0x95U) {
            var_a0 = 0;
        } else if (temp >= 0x61U) {
            var_a0 = 1;
        } else {
            var_a0 = (-(temp < 0x31U) & 3) | 2;
        }
        i = 0;
        if (*(s32 *)(arg2 + 0x18) > 0) {
            do {
                tex = *(u8 **)(arg2 + 0x5C + i * 4);
                dl = *(u32 **)(arg2 + 0x1C + i * 4);
                addr = *(u32 *)(tex + 0x18)
                     + (((((u32) *(u16 *)(tex + 0xC) + 0xF) & ~0xF) * *(u16 *)(tex + 0xE)) >> 1)
                     + (var_a0 << 5);
                dl[0] = 0xFD100000;
                dl[1] = addr;
                dl[2] = 0xE8000000;
                dl[3] = 0;
                dl[4] = 0xF5000100;
                dl[5] = 0x07000000;
                dl[6] = 0xE6000000;
                dl[7] = 0;
                dl[8] = 0xF0000000;
                dl[9] = 0x0703C000;
                dl[10] = 0xE7000000;
                dl[11] = 0;
                i++;
            } while (i < *(s32 *)(arg2 + 0x18));
        }
    }
}
