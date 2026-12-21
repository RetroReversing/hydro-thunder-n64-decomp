s32 func_801DA094(s32);
s32 func_801DFEC0(u32);
s32 func_801E00C8();
s32 func_80214320(void *);
extern s32 gControllerSlotTable;
extern s32 D_80279E8C;
extern s32 D_80279E90;
extern s32 D_80279E94;
extern s16 effectTrackState;
extern s8 effectTrackSlot;
extern s8 D_8027A0DB;
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern s32 D_8027A0E8;
extern s32 D_8027A0EC;
extern s32 D_8027A0F0;
extern s32 D_8027A198;
extern s32 D_8027A1A4;
extern s32 D_8027A1B0;
extern s32 effectTrackPos;
extern s32 D_8027A1C8;
extern s32 D_8027A1CC;
extern s32 D_8027A1D0;
extern f32 D_8027A1D4;
extern f32 D_8027A1D8;
extern s32 D_8027A1DC;
extern s32 D_8027A1E0;
extern s32 sEffectTrackCell;

void func_801D7760(void) {
    u8 *var_s2;
    s32 var_s0;
    u32 var_s1;
    u32 var_s1_2;

    var_s1 = 0;
    var_s2 = (u8 *)&gControllerSlotTable;
    var_s0 = 0;
    do {
        func_80214320(var_s2);
        var_s2 += 0x18;
        *((s32 *)((s8 *)&D_80279E8C + var_s0)) = 0;
        *((s32 *)((s8 *)&D_80279E90 + var_s0)) = 0;
        *((s32 *)((s8 *)&D_80279E94 + var_s0)) = 0;
        var_s1 += 1;
        var_s0 += 0x18;
    } while (var_s1 < 0x19U);
    var_s1_2 = D_8027A0F0 = D_8027A0EC = D_8027A0E8 = effectTrackParam0 = effectTrackParam1 = effectTrackParam2 = effectTrackSlot = D_8027A0DB = effectTrackState = 0;
    func_80214320(&D_8027A198);
    func_80214320(&D_8027A1A4);
    func_80214320(&D_8027A1B0);
    func_80214320(&effectTrackPos);
    D_8027A1DC = D_8027A1E0 = D_8027A1D0 = D_8027A1C8 = D_8027A1CC = 0;
    D_8027A1D4 = D_8027A1D8 = 0.0f;
    func_801E00C8();
    sEffectTrackCell = 0;
    do {
        func_801DFEC0(var_s1_2);
        var_s1_2 += 1;
    } while (var_s1_2 < 4U);
    func_801DA094(0x4000);
}
