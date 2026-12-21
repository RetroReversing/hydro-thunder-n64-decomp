extern f64 D_8026CB78;
extern u8 gControllerSlotTable[];
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern s8 D_8027A0DB;
extern s32 D_8027A198;
extern s32 D_8027A1A0;
extern s32 D_8027A1A4;
extern f32 D_8027A1A8;
extern s32 D_8027A1D4;
extern f32 D_8027A1D8;
extern u32 D_8027A1DC;
extern u32 D_8027A1E0;
extern s32 sEffectTrackCell;
extern u8 effectSlots;
extern u8 D_802C4CD0;

void updateTrackOrientation(void);
void func_801DA094(s32);
void updateEffectTrackHeight(void);
void func_801E00C8(void);
void setEffectActive(void *, s32);
void copyVec3(s32 *, void *);
s32 findCellAtPoint(s32, s32, s32);

void func_801D9C58(u32 arg0, u32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    f64 var_ft0;
    s32 var_v0;
    u32 var_s1;
    u32 var_s2;

    u16 mode = effectTrackState;
    var_s1 = arg0;
    var_s2 = arg1;
    if ((mode == 1 || mode == 2) || (var_v0 = var_s1 < 0x19U, (mode == 3))) {
        func_801E00C8();
        setEffectActive((effectTrackSlot * 0x330) + &effectSlots, 0);
        var_v0 = var_s1 < 0x19U;
    }
    if (var_v0 == 0) {
        var_s1 = 0x18;
    }
    if (var_s2 >= 0x19U) {
        var_s2 = 0x18;
    }
    var_ft0 = (f64) arg2;
    effectTrackState = 0xE;
    D_8027A1D4 = 0;
    if (arg2 < 0) {
        var_ft0 += D_8026CB78;
    }
    D_8027A1DC = var_s1;
    D_8027A1E0 = var_s2;
    D_8027A1D8 = 1.0f / (f32) var_ft0;
    copyVec3(&D_8027A198, (var_s1 * 0x18) + gControllerSlotTable);
    D_8027A0DB = arg3;
    copyVec3(&D_8027A1A4, (void *)(*(s32 *)(&D_802C4CD0 + ((arg3 & 0xFF) * 0x330)) + 0x24));
    D_8027A1A8 += 5.0f;
    sEffectTrackCell = findCellAtPoint(0, D_8027A198, D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    func_801DA094(arg4);
}
