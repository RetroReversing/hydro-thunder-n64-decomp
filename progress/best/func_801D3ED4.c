void *allocObject(s32);
void func_801EF880(s32, s32);
void initJetOverlayState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void func_801EF774(s32);
void *loadNamedModel(char *);
s32 loadModelTable(void *, s32);
s32 func_801EFA38(char *);
extern s32 D_80257A20;
extern s32 D_80257A50;

void func_801D3ED4(s32 arg0, s32 unused, s8 *arg2) {
    s8 sp10[0x78];
    s8 *s0;
    s32 temp_s4;
    s32 var_s1;
    s32 var_s5;
    s32 var_v0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    char *var_a0;

    temp_v0 = allocObject(0x50);
    s0 = temp_v0;
    do {
    *(void **)(arg2 + 0x5C) = temp_v0;
    *(s16 *)(arg2 + 0x58) = arg0;
    *(s8 *)(s0 + 0x1D) = 6;
    *(s8 *)(s0 + 0x1E) = 2;
    *(s8 *)(s0 + 0x1F) = 4;
    *(s8 *)(s0 + 0x20) = 1;
    *(s8 *)(s0 + 0x21) = 3;
    *(s32 *)(s0 + 0x00) = 0;
    *(s16 *)(s0 + 0x04) = 0;
    *(s16 *)(s0 + 0x06) = 0;
    *(s32 *)(s0 + 0x08) = 0;
    *(s32 *)(s0 + 0x0C) = 0;
    *(s32 *)(s0 + 0x10) = 0;
    *(s8 *)(s0 + 0x1C) = 0;
    *(s8 *)(s0 + 0x22) = 5;
    *(s8 *)(s0 + 0x23) = 0;
    *(s32 *)(s0 + 0x28) = 0;
    *(s32 *)(s0 + 0x24) = 0;
    *(s32 *)(s0 + 0x2C) = 0;
    *(s8 *)(s0 + 0x34) = 0;
    *(s8 *)(s0 + 0x35) = 0;
    *(s8 *)(s0 + 0x36) = 0;
    *(s8 *)(s0 + 0x37) = 0;
    *(s16 *)(s0 + 0x38) = 0;
    *(s16 *)(s0 + 0x3A) = 0;
    *(s32 *)(s0 + 0x3C) = 0;
    *(s32 *)(s0 + 0x40) = 0;
    } while (0);

    if (arg0 != 0) {
        temp_s4 = getPoolMark();
        func_801EF880(1, 1);
        temp_s1 = loadNamedModel("GBBTIDAHUP0");
        func_801EF880(0, 0);
        if (temp_s1 != NULL) {
            copyVec3Block(sp10, (s8 *)temp_s1 + 0x2C);
            var_s1 = func_801EA270(temp_s1);
            func_801EF774(temp_s4);
            goto block_3;
        }
        goto block_21;
    }
block_3:
    initJetOverlayState();
    if (arg0 != 1) {
        if (arg0 != 0) {
            if (arg0 != 2) {
                goto block_24;
            }
            goto case2;
        }
        temp_v0 = loadNamedModel("GBBTIDAHUP0");
        *(void **)(arg2 + 0x54) = temp_v0;
        *(void **)(s0 + 0x44) = temp_v0;
        *(void **)(s0 + 0x48) = loadNamedModel("GBBTIDAHUP1");
        temp_v0_2 = loadNamedModel("GBBTIDAHUP2");
        *(void **)(s0 + 0x4C) = temp_v0_2;
        if (*(void **)(s0 + 0x44) != NULL) {
            if (*(void **)(s0 + 0x48) == NULL) {
                *(s16 *)(arg2 + 0x5A) = 0;
                return;
            }
            if (temp_v0_2 == NULL) {
                *(s16 *)(arg2 + 0x5A) = 0;
                return;
            }
            var_s5 = loadModelTable(&D_80257A20, 0);
            if (var_s5 == -1) {
                temp_v0_3 = func_801EFA38("GBBTIDASRP1");
                *(s32 *)(s0 + 0x14) = temp_v0_3;
                if (temp_v0_3 != 0) {
                    temp_v0_4 = func_801EFA38("GBBTIDASRP2");
                    *(s32 *)(s0 + 0x18) = temp_v0_4;
                    if (temp_v0_4 == 0) {
                        var_v0 = 1;
                    } else {
                        goto block_23;
                    }
                } else {
                    goto block_32;
                }
            } else {
                var_v0 = 1;
            }
            goto block_33;
        }
        goto block_21;
    }
    var_a0 = "GBBTIDAHUH0";
    goto block_20;
case2:
    var_a0 = "GBBDTIDHUH0";
block_20:
    temp_v0 = loadNamedModel(var_a0);
    *(void **)(arg2 + 0x54) = temp_v0;
    *(void **)(s0 + 0x44) = temp_v0;
    *(void **)(s0 + 0x48) = NULL;
    *(void **)(s0 + 0x4C) = NULL;
    if (*(void **)(s0 + 0x44) == NULL) {
block_21:
        *(s16 *)(arg2 + 0x5A) = 0;
        return;
    }
    copyVec3Block((s8 *)*(void **)(arg2 + 0x54) + 0x2C, sp10);
    *(s32 *)((s8 *)*(void **)(arg2 + 0x54) + 0xA0) = var_s1;
block_23:
block_24:
    if (arg0 != 1) {
        if (arg0 == 2) {
            var_s5 = -1;
            goto block_30;
        }
        temp_v0_6 = func_801EFA38("GBBTIDAFLP0");
        *(s32 *)(s0 + 0x30) = temp_v0_6;
        if (temp_v0_6 != 0) {
            var_s5 = loadModelTable(&D_80257A50, 0);
            goto block_30;
        }
block_32:
        var_v0 = 1;
    } else {
block_30:
        var_v0 = 1;
        if (var_s5 == -1) {
            var_v0 = 3;
        }
    }
block_33:
    *(s16 *)(arg2 + 0x5A) = var_v0;
}
