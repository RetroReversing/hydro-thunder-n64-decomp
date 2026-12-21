/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updateTrackOrientation();
s32 func_801DA094();
s32 updateEffectTrackHeight();
s32 func_801E00C8();
s32 setEffectActive();
s32 copyVec3();
s32 findCellAtPoint();
extern char gControllerSlotTable[];
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern struct { u8 pad[0x4]; s32 value; } D_8027A194;
extern s32 D_8027A1A0;
extern s32 D_8027A1A4;
extern s32 sEffectTrackCell;
extern char effectSlots[];
extern char D_802C4CD0[];

void func_801D897C(u32 arg0, u8 arg1, s32 arg2) {
    s32 var_v0;
    u32 var_s1;

    var_s1 = arg0;
    if (((u32) (effectTrackState - 1) < 2U) || (var_v0 = var_s1 < 0x19U, ((effectTrackState & 0xFFFF) == 3))) {
        func_801E00C8();
        setEffectActive((effectTrackSlot * 0x330) + effectSlots, 0);
        var_v0 = var_s1 < 0x19U;
    }
    if (var_v0 == 0) {
        var_s1 = 0x18;
    }
    effectTrackState = 4;
    D_8027A0DB = arg1;
    copyVec3(&D_8027A194.value, (var_s1 * 0x18) + gControllerSlotTable);
    copyVec3(&D_8027A1A4, *(D_802C4CD0 + (D_8027A0DB * 0x330)) + 0x24);
    sEffectTrackCell = findCellAtPoint(0, D_8027A194.value, D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    func_801DA094(arg2);
}
