/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updateEffectSlots();
s32 func_801BAC14();
s32 func_801BE054();
s32 func_801C1ADC();
s32 func_801D7974();
s32 func_801E01FC();
s32 isLocalVehicleActive();
s32 func_801E4234(f32, f32, s32);               /* extern */
s32 func_801F13D0();
s32 updateObjectLists();
s32 func_801F5094();
s32 setEffectActive();
s32 func_80200470();
s32 resetSubsystemsForSession();
s32 func_80203E50();
s32 func_80205E78();
s32 func_8020A3EC();
s32 func_8021C034();
s32 func_802200A8();
s32 func_80221204();
extern s32 D_8025DF84;
extern s32 D_8027E33C;
extern s32 D_8027E340;
extern s32 activeMeterSlot;
extern s32 gOrbitSpeed;
extern char effectSlots[];
extern s32 gCourseIndex;

void func_80202EDC(void) {
    f32 sp10;
    f32 sp14;

    if (D_8025DF84 != 0) {
        updateEffectSlots();
    }
    func_8020A3EC();
    func_80203E50();
    func_80221204(gOrbitSpeed);
    func_802200A8();
    if (D_8027E340 != 0) {
        setEffectActive((activeMeterSlot * 0x330) + effectSlots, isLocalVehicleActive() == 0);
    } else {
        sp14 = 0.0f;
        sp10 = 0.0f;
        func_801D7974();
    }
    func_801F13D0();
    updateObjectLists();
    func_8021C034();
    if (D_8027E33C != 0) {
        func_80200470();
    }
    if (D_8027E340 != 0) {
        func_801E01FC(&sp10, &sp14);
    }
    if (func_801E4234(sp10, sp14, 0x3F800000) != 0) {
        resetSubsystemsForSession(1);
        return;
    }
    func_801F5094();
    func_801C1ADC();
    if (gCourseIndex == 5) {
        func_801BE054();
        func_801BAC14();
    }
    func_80205E78(0);
}
