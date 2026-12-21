extern s32 initIdentityTransform(void *);
extern s32 D_80283190;
extern char D_802832C8[];
extern s32 D_80285594;
extern char D_80285598[];
extern s32 D_80285600;
extern char D_80285608[];

s32 func_80219680(void) {
    char *var_v0;
    u32 var_v1;
    s32 var_a0;
    s32 var_v1_2;

    var_a0 = 0;
    var_v1 = 0;
    do {
        *(D_802832C8 + var_a0) = 0;
        var_v1 += 1;
        var_a0 += 0x170;
    } while (var_v1 < 0x19U);
    D_80285594 = 0;
    initIdentityTransform(D_80285598);
    D_80285600 = 2;
    initIdentityTransform(D_80285608);
    var_v1_2 = 0;
    var_v0 = (char *)&D_80283190;
    do {
        *(s32 *)var_v0 = 0;
        var_v1_2 += 1;
        var_v0 += 4;
    } while (var_v1_2 == 0);
    return 1;
}
