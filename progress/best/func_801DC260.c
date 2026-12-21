extern char sSlotSnapshots[];
extern s32 D_8027A770;
extern s32 D_8027A774;
extern s32 D_8027A778;
extern s32 D_8027A77C;
extern s32 D_802A8E8C;
extern char D_802CB090[];
void func_801DC95C(s32);
s32 func_801DCC50(void);
void func_801DCC60(s32, f32, f32, f32);
void func_801DC8F0(f32);

s32 func_801DC260(void) {
    s32 var_s1;
    char *var_s0;
    s32 var_s1_2;
    char *var_s0_2;
    func_801DCC50();
    var_s0 = D_802CB090;
    func_801DCC60(0, 0.0f, 0.5f, 1.0f);
    func_801DCC60(1, 0.0f, 0.5f, 1.0f);
    D_802A8E8C = 0;
    var_s1 = 0;
    do {
        func_801DC95C((s32) var_s0);
        var_s1 += 1;
        var_s0 += 0x24;
    } while (var_s1 < 4);
    var_s1_2 = 0;
    var_s0_2 = sSlotSnapshots;
    do {
        func_801DC95C((s32) var_s0_2);
        var_s1_2 += 1;
        var_s0_2 += 0x24;
    } while (var_s1_2 < 4);
    D_8027A770 = 0;
    D_8027A774 = 0;
    func_801DC8F0(0.0f);
    D_8027A778 = 0;
    D_8027A77C = 1;
    return 1;
}
