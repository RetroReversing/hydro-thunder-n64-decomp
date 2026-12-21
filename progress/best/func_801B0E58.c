s32 findActiveEffectSlot();
s32 func_801B0CA0();
extern u8 D_802B4648;
extern u8 D_802BA990[];

typedef struct {
    s32 m0;
    char pad4[0x5D];
    u8 m61;
    u8 m62;
    char pad63[0x2CD];
} IndexedRow;
extern IndexedRow effectSlots[];

void func_801B0E58(void) {
    s32 sp10;
    s32 pad18[2];
    s32 sp14;
    u32 var_s1;
    u8 temp_s0;
    u8 two = 2;

    var_s1 = 0;
    if (D_802B4648 != 0) {
        do {
            temp_s0 = *(D_802BA990 + var_s1);
            if (effectSlots[temp_s0].m0 & 1) {
                if (findActiveEffectSlot(temp_s0, &sp10) != 0) {
                    if (func_801B0CA0(temp_s0, &sp14, 1, sp10) != 0) {
                        if (sp10 != sp14) {
                            effectSlots[sp10].m61 = 1;
                            goto block_9;
                        }
                    } else {
                        effectSlots[sp10].m61 = 1;
                    }
                } else if (func_801B0CA0(temp_s0, &sp14, 0, 0) != 0) {
block_9:
                    effectSlots[sp14].m61 = two;
                    effectSlots[sp14].m62 = temp_s0;
                }
            }
            var_s1 += 1;
        } while (var_s1 < (u8) D_802B4648);
    }
}
