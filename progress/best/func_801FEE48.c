s32 func_801FEDEC();
s32 initEffectObject();
extern s32 D_8025DF80;
extern s32 D_8027E2F0;
extern s32 D_8027E2F4;
extern s32 D_8027E2F8;
extern s32 D_802A86A8;
extern s32 activeMeterSlot;
extern u32 activeEffectSlotCount;
extern s32 D_802B0854;
extern s32 D_802B2820;
extern f32 D_802BA568;
extern s32 D_802BA77C;
extern u32 D_802BADC8;
extern s32 D_802BF5DC;
extern s32 *activeEffectSlots;
extern s32 effectSlots;
extern char D_802C4C84[];
extern u32 sSlotCount;
extern s32 D_802CB040;
extern s32 D_802CB080;

void func_801FEE48(void) {
    char *var_v1_2;
    s32 **var_a0;
    char *var_s2;
    char *var_v1;
    char *var_v1_3;
    s32 var_s1;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_s0_4;

    var_s0 = 0;
    var_s2 = (char *)&effectSlots;
    var_s1 = 0;
    do {
        initEffectObject(var_s2);
        *(u16 *)(D_802C4C84 + var_s1) = var_s0;
        var_s2 += 0x330;
        var_s0 += 1;
        var_s1 += 0x330;
    } while (var_s0 < 0x10U);
    D_802CB080 = 0;
    D_802A86A8 = 0;
    D_802CB040 = 0;
    *(s32 *)((char *)&effectSlots + (activeMeterSlot * 0x330)) = 3;
    if (activeMeterSlot != 0) {
loop_3:
        goto loop_3;
    }
    var_s0_2 = 0;
    func_801FEDEC(activeMeterSlot);
    if (sSlotCount != 0) {
        var_v1 = (char *)&effectSlots;
        do {
            D_802BADC8 = var_s0_2;
            *(s32 *)var_v1 = 3;
            var_s0_2 += 1;
            var_v1 += 0x330;
        } while (var_s0_2 < (u32) sSlotCount);
    }
    var_s0_3 = 0;
    var_v1_2 = (char *)&D_802BA568;
    do {
        *(f32 *)var_v1_2 = 0.015f;
        var_s0_3 += 1;
        var_v1_2 += 4;
    } while (var_s0_3 < 4U);
    if (D_8025DF80 != 0) {
        var_s0_4 = 0;
        if (activeEffectSlotCount != 0) {
            var_a0 = &activeEffectSlots;
            var_v1_3 = (char *)&effectSlots;
            do {
                *var_a0 = (s32 *)var_v1_3;
                var_a0 += 4;
                var_s0_4 += 1;
                var_v1_3 += 0x330;
            } while (var_s0_4 < (u32) activeEffectSlotCount);
        }
    } else {
        D_802BA77C = 0;
        activeEffectSlotCount = sSlotCount;
        activeEffectSlots = (s32 *)((activeMeterSlot * 0x330) + (char *)&effectSlots);
    }
    D_802B2820 = 0;
    D_802BF5DC = 0;
    D_8027E2F0 = 0;
    D_8027E2F4 = 0;
    D_8027E2F8 = 1;
    D_802B0854 = 1;
}
