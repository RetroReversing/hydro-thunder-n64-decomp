void func_801AD650();
void func_801B0298();
void setupTableEntriesById();
void func_801B8908();
void func_801DC95C();
void func_801DD930();
void func_801E2C7C();
s32 getLoadError();
void func_801F9B90();
void func_80200A20();
void func_80202D14(f32);
s32 Amemset();
s32 func_801AF740();
s32 func_801AF848();
s32 func_801C5B40();
s32 func_801D7760();
s32 func_801DD98C();
s32 func_801EF520();
s32 func_801F0F70();
s32 updateTrackPointHeights();
s32 func_801F3268();
s32 linkBoundsNode();
s32 resetAllEffectSlots();
s32 func_80200470();
s32 func_80203F98();
s32 loadNamedModelToSlot();
s32 func_80205F34();
s32 func_80205FB4();
s32 startPendingLoads();
s32 func_80206318();
s32 func_80208588();
s32 initCourseParams();
s32 resetSceneStepStates();
s32 func_80214C8C();
s32 func_80214CBC();
s32 initNodePool();
s32 func_8022313C();
s32 loadTrackModelsOrReset();
s32 flushPendingLoad();
s32 func_8022FD10();
extern s32 D_80288784;
extern char D_80288788[];
extern s32 activeEffectSlotCount;
extern void *D_802BA530;
extern s32 D_802BA77C;
extern s32 *activeEffectSlots;
extern char effectSlots[];
extern char D_802C4C84[];
extern char D_802C4C86[];
extern char D_802C4C94[];
extern char D_802C4CA0[];
extern s32 sSlotCount;
extern s32 gCourseIndex;
extern s32 func_801EF5A0;

s32 func_80222644(s32 arg0, s32 arg1, u16 arg2, s32 arg3, u16 arg4) {
    s32 **var_a0;
    s32 *var_s3;
    s32 *var_v1;
    char *var_s0;
    s32 temp_s0;
    s32 var_s2;
    s32 var_v0;
    u16 var_s1;
    u32 var_s1_3;
    u32 var_s1_2;

    var_s1 = 0;
    func_80202D14(1.0f);
    initCourseParams(arg0, 0);
    func_80214C8C(1);
    func_80214CBC(1);
    do
    {
        temp_s0 = var_s1 * 0x330;
        Amemset(temp_s0 + effectSlots, 0, 0x330);
        *(u16 *)(D_802C4C84 + temp_s0) = var_s1;
        var_s1 += 1;
        *(D_802C4C94 + temp_s0) = (s32) var_s1;
        *(D_802C4CA0 + temp_s0) = (s32) var_s1;
        func_801DC95C((s32) (temp_s0 + (effectSlots + 0x2C)));
        func_80200A20(temp_s0 + (effectSlots + 0x18));
    } while (var_s1 < 8U);
    var_s1_2 = 0;
    func_801DC95C((s32) &D_80288788);
    var_a0 = &activeEffectSlots;
    var_v1 = (s32 *) effectSlots;
    sSlotCount = 0;
    D_802BA77C = 8;
    activeEffectSlotCount = 8;
    do
    {
        *var_a0 = var_v1;
        var_a0 += 1;
        var_s1_2 += 1;
        var_v1 += 0x330 / 4;
    } while (var_s1_2 < 8U);
    flushPendingLoad();
    func_801E2C7C();
    func_8022FD10();
    func_801F0F70();
    resetSceneStepStates();
    func_801EF520();
    flushPendingLoad();
    func_801DD930();
    func_801DD98C();
    func_801AD650();
    func_801B0298();
    func_801F9B90();
    func_801D7760();
    initNodePool(0xC8);
    if (getLoadError() != 0)
    {
      var_v0 = 0;
    }
    else
    {
        flushPendingLoad();
        func_80208588(gCourseIndex, 1);
        flushPendingLoad();
        loadNamedModelToSlot(arg1, &D_80288784);
        var_v0 = 0;
        if (D_80288784 != 0)
        {
            var_v0 = 0;
            if (getLoadError() == 0)
            {
                flushPendingLoad();
                func_80205F34(&D_80288784);
                var_v0 = 0;
                if (getLoadError() == 0)
                {
                    flushPendingLoad();
                    updateTrackPointHeights(*(s32 **)((char *)D_802BA530 + 0x1A0), *(s32 **)((char *)D_802BA530 + 0x160));
                    func_801F3268(*(s32 **)((char *)D_802BA530 + 0x19C), *(s32 **)((char *)D_802BA530 + 0x15C));
                    linkBoundsNode(*(s32 **)((char *)D_802BA530 + 0x19C), *(s32 **)((char *)D_802BA530 + 0x15C), 0);
                    func_80205FB4(&func_801EF5A0);
                    var_v0 = 0;
                    if (getLoadError() == 0)
                    {
                        flushPendingLoad();
                        startPendingLoads();
                        flushPendingLoad();
                        func_80206318();
                        var_v0 = 0;
                        if (getLoadError() == 0)
                        {
                            flushPendingLoad();
                            loadTrackModelsOrReset();
                            var_v0 = 0;
                            if (getLoadError() == 0)
                            {
                                flushPendingLoad();
                                func_80203F98(1);
                                var_v0 = 0;
                                if (getLoadError() == 0)
                                {
                                    var_s1_3 = 0;
                                    flushPendingLoad();
                                    func_801AF740(0, arg3 & 0xFFFF);
                                    var_s0 = effectSlots + 0x13C;
                                    var_s3 = (s32 *) effectSlots;
                                    var_s2 = 0;
loop_13:
                                    func_801C5B40(*(D_802C4C86 + var_s2), 1, var_s1_3, var_s3, arg2 & 0xFFFF);
                                    *(s32 *)var_s0 = (*(s32 *)var_s0 & ~0x10) | 0x200;
                                    var_v0 = 0;
                                    if (getLoadError() == 0)
                                    {
                                        var_s0 += 0x330;
                                        flushPendingLoad();
                                        var_s3 += 0x330 / 4;
                                        var_s1_3 += 1;
                                        var_s2 += 0x330;
                                        if (var_s1_3 >= 8U)
                                        {
                                            func_801AF848();
                                            setupTableEntriesById(gCourseIndex);
                                            func_801B8908();
                                            flushPendingLoad();
                                            resetAllEffectSlots();
                                            func_80200470();
                                            var_v0 = 0;
                                            if (func_8022313C(arg4) != 0)
                                            {
                                                flushPendingLoad();
                                                var_v0 = 1;
                                            }
                                        }
                                        else
                                        {
                                            goto loop_13;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}
