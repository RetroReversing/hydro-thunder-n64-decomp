void updateEffectSlots();
void copySnapshotBlock();
void func_801F5F78();
s32 func_801F13D0();
s32 updateObjectLists();
s32 func_801F5094();
s32 func_80200470();
s32 func_8021C034();
s32 func_802200A8();
s32 func_80221204();
s32 func_8022341C();
extern u16 gTrackEventCount;
extern s32 D_80288788;
extern s32 activeMeterSlot;
extern s32 gOrbitSpeed;
extern char D_802C4C8C[];
extern char D_802C4C90[];
extern char sSlotRecords[];
extern char D_802C4CB8[];
extern char D_802C4CBC[];
extern char sViewportStates[];
extern char D_802C4DA8[];
extern char D_802C4DAC[];
extern char D_802C4DB0[];
extern char D_802C4DB4[];
extern char D_802C4DDC[];
extern char D_802C4DE0[];

void func_80222AE4(void) {
    s32 off;
    u32 i;

    copySnapshotBlock((activeMeterSlot * 0x330) + sSlotRecords, &D_80288788);
    updateEffectSlots();
    copySnapshotBlock(&D_80288788, (activeMeterSlot * 0x330) + sSlotRecords);
    i = 0;
    off = 0;
    for (; i < 8; i++) {
        *(f32 *)(D_802C4DA8 + off) = *(f32 *)(D_802C4CB8 + off);
        *(f32 *)(D_802C4DAC + off) = *(f32 *)(sSlotRecords + off);
        *(f32 *)(D_802C4DB0 + off) = *(f32 *)(D_802C4CBC + off);
        *(s32 *)(D_802C4DB4 + off) = ((u32)*(s32 *)(sViewportStates + off) >> 1) & 1;
        off += 0x330;
    }
    func_801F5F78();
    i = 0;
    off = 0;
    for (; i < 8; i++) {
        *(f32 *)(D_802C4C8C + off) = *(f32 *)(D_802C4DDC + off);
        *(f32 *)(D_802C4C90 + off) = *(f32 *)(D_802C4DE0 + off) * 10000.0f;
        off += 0x330;
    }
    func_80221204(gOrbitSpeed);
    func_802200A8();
    func_8022341C(gTrackEventCount);
    func_801F13D0();
    updateObjectLists();
    func_8021C034();
    func_80200470();
    func_801F5094();
}
