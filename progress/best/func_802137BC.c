s32 Amemset();
s32 func_80209E40();
extern char D_80282F0B[];
extern char pakReadData[];
extern char D_80282F1A[];
extern char D_80282F1B[];
extern s32 gMemoryTier;
extern char D_802C1008[];
extern char D_802C100A[];
extern char D_802C100C[];

void func_802137BC(void) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    u16 temp_a0;
    u16 temp_v1;

    var_s1 = 0;
    if (gMemoryTier > 0) {
        var_s0 = 0;
        var_s2 = 0;
        do {
            if (*(D_80282F0B + var_s2) == 0) {
                temp_a0 = *(u16 *)(pakReadData + var_s0);
                *(s16 *)(D_802C100C + var_s0) = (s16) (s8) *(D_80282F1B + var_s0);
                *(s16 *)(D_802C100A + var_s0) = (s16) (s8) *(D_80282F1A + var_s0);
                if ((temp_a0 & 0x300) == 0x300) {
                    *(u16 *)(pakReadData + var_s0) = temp_a0 ^ 0x300;
                }
                temp_v1 = *(u16 *)(pakReadData + var_s0);
                if ((temp_v1 & 0xC00) == 0xC00) {
                    *(u16 *)(pakReadData + var_s0) = temp_v1 ^ 0xC00;
                }
                *(u16 *)(D_802C1008 + var_s0) = *(u16 *)(pakReadData + var_s0);
            } else {
                Amemset(D_802C1008 + var_s0, 0, 6);
            }
            func_80209E40(var_s1);
            var_s0 += 6;
            var_s1 += 1;
            var_s2 += 4;
        } while (var_s1 < gMemoryTier);
    }
}
