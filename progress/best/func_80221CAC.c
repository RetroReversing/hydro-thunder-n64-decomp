s32 startSoundEffect(s32, s32, s32, s32);
s32 func_801BF4D4(s32, s32);
s32 isSoundTagActive(s32);
s32 func_801E3308(s32, s32);
s32 func_801EF898(s32);
s32 getLoadError();
s32 loadNamedModel(void *);
s32 func_80202820(s32 *, s32, s32, s32);
s16 random(s32);
s32 func_8020C668();
s8 func_80222644(u16, s32, u16, u16, s32, s32);
s32 resetTrackWindowState();
s8 loadSceneSteps(u16, s32, u16);
s32 func_80225564(s32, u16, s32, s32);
s32 shutdownGameModeState();
s32 func_802280F4();
s32 initSceneSystems();
s32 func_8022E938();
s32 func_8022EA20(s32);
char *strcpy(char *, s32);
extern s32 sTrackStart;
extern s32 D_8025EB18[];
extern s32 gMenuResult;
extern u8 gTrackEventTable[];
extern u8 D_80262DA7[];
extern u8 D_80262DA8[];
extern u8 D_80262DA9[];
extern u8 D_80262DAC[];
extern u8 D_80262DB0[];
extern u8 D_80262DB2[];
extern u8 D_80262DB4[];
extern u8 D_80262DB8[];
extern u16 D_80262E28;
extern u8 D_80288774;
extern u8 D_80288775;
extern u8 D_80288776;
extern s8 D_80288778;
extern s32 D_8028877C;
extern s16 gTrackEventCount;
extern s32 D_802887AC;
extern s32 D_802887B0;
extern s32 D_802887B4;

s32 func_80221CAC(s32 arg0) {
    s32 sp18[2];
    s8 sp21;
    s32 sp28;
    s32 var_a0;
    s16 temp_v0_2;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_s1;
    s32 var_v0;
    s8 var_v0_2;
    u8 temp_v1;

    if (arg0 == 4) {
        gMenuResult = 1;
        if (isSoundTagActive(0x173) != 0) {
            func_801BF4D4(0x173, 0x3F000000);
        }
        var_v0 = arg0 * 2;
        if (isSoundTagActive(0x4000015E) == 0) {
            var_a0 = 0x4000015E;
            goto block_10;
        }
    } else {
        var_v0 = arg0 * 2;
        if (arg0 == 7) {
            if (isSoundTagActive(0x4000015E) != 0) {
                func_801BF4D4(0x4000015E, 0x3F000000);
            }
            var_v0 = arg0 * 2;
            if (isSoundTagActive(0x173) == 0) {
                var_a0 = 0x173;
block_10:
                startSoundEffect(var_a0, 0xAF, 0, 0);
                var_v0 = arg0 * 2;
            }
        }
    }
    temp_s0 = (var_v0 + arg0) * 8;
    D_80288774 = *(D_80262DA7 + temp_s0);
    D_80288775 = *(D_80262DA8 + temp_s0);
    D_80288778 = 0;
    D_80288776 = *(D_80262DA9 + temp_s0);
    func_801E3308(0, 1);
    temp_v1 = *(gTrackEventTable + temp_s0);
    if (!(temp_v1 & 0x3F)) {
        resetTrackWindowState();
        func_802280F4();
        shutdownGameModeState();
        temp_v0 = loadNamedModel(*(void **)(D_80262DAC + temp_s0));
        D_8028877C = temp_v0;
        if (temp_v0 != 0) {
            sp28 = sTrackStart;
            D_8028877C = func_80202820(&sp28, temp_v0, 0x128, 0xD8);
            goto block_19;
        }
        goto block_30;
    }
    if (temp_v1 & 1) {
        gTrackEventCount = 0;
        var_s1 = func_801EF898(1);
        D_802887B4 = 1;
        gMenuResult = 1;
        temp_v0_2 = random(0xD);
        *(s16 *)(D_80262DB0 + temp_s0) = temp_v0_2;
        temp_a1 = D_8025EB18[(temp_v0_2 & 0xFFFF) * 0x38 / 4];
        *(s32 *)(D_80262DAC + temp_s0) = temp_a1;
        var_v0_2 = func_80222644(*(u16 *)(D_80262DB0 + temp_s0), temp_a1, *(u16 *)(D_80262DB2 + temp_s0), *(u16 *)(D_80262DB4 + temp_s0), (s32) *(s32 *)(D_80262DB8 + temp_s0), arg0);
        goto block_22;
    }
    if (temp_v1 & 4) {
        resetTrackWindowState();
        func_802280F4();
        gTrackEventCount = 0;
        D_802887AC = loadNamedModel(*(void **)(D_80262DAC + temp_s0));
        strcpy((char *)sp18, *(s32 *)(D_80262DAC + temp_s0));
        sp21 = 0x32;
        temp_v0_3 = loadNamedModel(sp18);
        D_802887B0 = temp_v0_3;
        if ((D_802887AC != 0) && (temp_v0_3 != 0)) {
block_19:
            D_80288778 = 1;
            return 1;
        }
        goto block_30;
    }
    if (temp_v1 & 2) {
        gTrackEventCount = 0;
        var_s1 = func_801EF898(1);
        D_802887B4 = 1;
        var_v0_2 = loadSceneSteps(*(u16 *)(D_80262DB0 + temp_s0), *(s32 *)(D_80262DAC + temp_s0), *(u16 *)(D_80262DB8 + temp_s0));
block_22:
        D_80288778 = var_v0_2;
        D_802887B4 = 0;
        temp_s0_2 = getLoadError();
        func_801EF898(var_s1);
        if (temp_s0_2 != 0) {
            resetTrackWindowState();
            return 0;
        }
        return 1;
    }
    if (temp_v1 & 0x20) {
        resetTrackWindowState();
        func_802280F4();
        func_8020C668();
        return 1;
    }
    if (temp_v1 & 8) {
        func_80225564(0, D_80262E28, 0, 0);
        return 1;
    }
    if (temp_v1 & 0x10) {
        resetTrackWindowState(0);
        func_802280F4();
        initSceneSystems();
        func_8022E938();
        func_8022EA20(2);
block_30:;
    }
    return 1;
}
