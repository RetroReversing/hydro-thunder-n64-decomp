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
    s32 ids[4];
    u32 var_s1;
    s32 temp_s0;

    var_s1 = 0;
    if (D_802B4648 != 0) {
        do {
            temp_s0 = *(D_802BA990 + var_s1);
            if (effectSlots[temp_s0].m0 & 1) {
                if (findActiveEffectSlot(temp_s0, &ids[0]) != 0) {
                    if (func_801B0CA0(temp_s0, &ids[1], 1, ids[0]) != 0) {
                        if (ids[0] != ids[1]) {
                            effectSlots[ids[0]].m61 = 1;
                            effectSlots[ids[1]].m61 = 2;
                            effectSlots[ids[1]].m62 = temp_s0;
                        }
                    } else {
                        effectSlots[ids[0]].m61 = 1;
                    }
                } else if (func_801B0CA0(temp_s0, &ids[1], 0, 0) != 0) {
                    effectSlots[ids[1]].m61 = 2;
                    effectSlots[ids[1]].m62 = temp_s0;
                }
            }
            var_s1 += 1;
        } while (var_s1 < D_802B4648);
    }
}
