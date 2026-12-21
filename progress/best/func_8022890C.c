void func_80214CBC();
s32 func_801DD930();
s32 func_801DFEC0();
s32 func_801E2EE0();
s32 func_801EF774();
s32 loadModelTable();
s32 func_801F0F70();
s32 resolveRingPoint();
s32 loadRingPoint();
s32 loadNamedModelToSlot();
s32 func_80205F34();
s32 func_80208588();
s32 func_80214C8C();
s32 initNodePool();
s32 func_8022A570();
f32 initTypedEffect();
s32 func_8022BD88();
extern s32 gMenuResult;
extern s32 D_80260D94;
extern char D_80263C04[];
extern u16 D_80263E74;
extern s32 D_80288F78;
extern s32 D_80288F80;
extern s32 D_802897B8;
extern f32 D_802897C0;
extern f32 D_802897CC;
extern char D_802897D8[];
extern char D_802897DC[];
extern char D_802897E0[];
extern char D_802897E4[];
extern char D_802897E8[];
extern char D_802897EC[];
extern char D_802897F0[];
extern char D_80289948[];
extern s32 D_802899B0;
extern f32 D_802899F0;
extern s32 D_80289CC4;
extern char D_802A6310[];
extern s32 D_802B4478;
extern s32 sEffectTrackCell;
extern unsigned char gSlotFlags[];
extern char D_802C4FB0[];
extern char D_802C7F90[];

void func_8022890C(void) {
    s32 sp28;
    s32 sp2C;
    s32 *temp_a0;
    s32 *temp_a3;
    s32 *var_a0;
    s32 *var_s3_2;
    s32 *var_s4;
    s32 *var_s4_2;
    s32 *var_s5;
    char *var_s0;
    s32 *temp_a1;
    char *var_s2;
    char *var_s2_2;
    s32 temp_a2;
    s32 var_s0_2;
    s32 var_s6;
    char *var_s3;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s1_3;
    s32 *out;

    out = &sp28;
    D_80260D94 = 1;
    D_80289CC4 = gMenuResult;
    func_801EF774(D_802B4478);
    func_801E2EE0(0x40000);
    loadModelTable(D_80263C04, 0);
    func_8022BD88(1);
    initNodePool(0x32);
    func_801F0F70();
    func_801DD930();
    func_80214C8C(1);
    func_80214CBC(1);
    func_80208588(0, 0);
    loadNamedModelToSlot("HWTBTS_TRH0", out);
    if (sp28 == 0) {
        D_80288F78 = 0;
        return;
    }
    func_80205F34(out);
    var_s1 = 0;
    var_s2 = (char *)&D_80288F80;
    var_s0 = (char *)&D_802899F0;
    var_s6 = 0;
    var_s5 = (s32 *)D_802C7F90;
    var_s4 = (s32 *)D_802C4FB0;
    var_s3 = (char *)&D_80263E74;
    do {
        if (var_s1 != 0) {
            if (*(gSlotFlags + *(u16 *)var_s3) == 0) {
                *(f32 *)var_s0 = 0.0f;
                *(s32 *)var_s2 = 0;
            } else {
                goto block_7;
            }
        } else {
block_7:
            *(f32 *)var_s0 = initTypedEffect(var_s1, 1, var_s4, var_s5, var_s6 + D_802A6310);
            *(s32 *)var_s2 = 1;
        }
        var_s2 += 4;
        var_s0 += 4;
        var_s6 += 0x114;
        var_s5 += 0xB0;
        var_s4 += 0x330;
        var_s1 += 1;
        var_s3 += 2;
    } while (var_s1 < 0xDU);
    var_s1_2 = 0;
    D_80288F78 = 1;
    sEffectTrackCell = 0;
    do {
        func_801DFEC0(var_s1_2);
        var_s1_2 += 1;
    } while (var_s1_2 < 4U);
    D_802897B8 = 0xA000;
    D_802897C0 = 11.5f;
    D_802897CC = 12.0f;
    if (D_80288F78 != 0) {
        func_8022A570(D_802C4FB0, 0);
    }
    var_s1_3 = 0;
    var_s2_2 = (char *)&D_802899B0;
    var_s4_2 = (s32 *)D_802897D8;
    var_s3_2 = (s32 *)D_80289948;
    var_s0_2 = 0;
    var_a0 = (s32 *)D_80289948;
    do {
        *(s32 *)(D_802897D8 + var_s0_2) = 0;
        *(s32 *)(D_802897DC + var_s0_2) = 5;
        *(f32 *)(D_802897E0 + var_s0_2) = 3500.0f;
        *(f32 *)(D_802897E4 + var_s0_2) = 4800.0f;
        *(s32 *)(D_802897E8 + var_s0_2) = 0;
        *(f32 *)(D_802897EC + var_s0_2) = 2150.0f;
        *(s32 *)(D_802897F0 + var_s0_2) = 0;
        resolveRingPoint(var_a0, var_s2_2, var_s4_2);
        temp_a0 = var_s3_2;
        temp_a1 = (s32 *)var_s2_2;
        temp_a2 = *(s32 *)var_s2_2;
        temp_a3 = var_s4_2;
        var_s2_2 += 4;
        var_s4_2 += 0x1C;
        var_s3_2 += 8;
        var_s0_2 += 0x1C;
        var_s1_3 += 1;
        loadRingPoint(temp_a0, temp_a1, temp_a2, temp_a3);
        var_a0 = var_s3_2;
    } while (var_s1_3 < 0xDU);
}
