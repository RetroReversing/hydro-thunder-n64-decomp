/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initObjectList();
s32 appendStridedToPool();
s32 Amemset();
s32 func_80213C70();
extern char D_80277430[];
extern char D_802779B0[];
extern char gActiveNodeList[];
extern s32 D_802779D0;
extern s32 D_802779DC;
extern s32 D_802779E0;
extern char D_802779E4[];

void func_801C4EA0(void) {
    char *var_v1;
    u32 var_a0;

    Amemset(D_80277430, 0, 0x580);
    initObjectList(D_802779B0, 0x54);
    appendStridedToPool(D_802779B0, D_80277430, 0x58, 0x10);
    initObjectList(gActiveNodeList, 0x54);
    D_802779DC = 0;
    D_802779E0 = 0;
    func_80213C70(D_802779E4, 0, 0);
    var_a0 = 0;
    var_v1 = &D_802779D0;
    do {
        *(s32 *)var_v1 = 0;
        var_a0 += 1;
        var_v1 += 4;
    } while (var_a0 < 3U);
}
