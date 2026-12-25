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

typedef struct { f32 value; char pad[0x32C]; } SlotF;
typedef struct { s32 value; char pad[0x32C]; } SlotW;
extern SlotF D_802C4C8C[];
extern SlotF D_802C4C90[];
extern SlotF sSlotRecords[];
extern SlotF D_802C4CB8[];
extern SlotF D_802C4CBC[];
extern SlotW sViewportStates[];
extern SlotF D_802C4DA8[];
extern SlotF D_802C4DAC[];
extern SlotF D_802C4DB0[];
extern SlotW D_802C4DB4[];
extern SlotF D_802C4DDC[];
extern SlotF D_802C4DE0[];
void func_80222AE4(void) {
    u32 i;

    copySnapshotBlock((s32 *) &sSlotRecords[activeMeterSlot], &D_80288788);
    updateEffectSlots();
    copySnapshotBlock(&D_80288788, (s32 *) &sSlotRecords[activeMeterSlot]);
    for (i = 0; i < 8; i++) {
        D_802C4DA8[i].value = D_802C4CB8[i].value;
        D_802C4DAC[i].value = sSlotRecords[i].value;
        D_802C4DB0[i].value = D_802C4CBC[i].value;
        D_802C4DB4[i].value = ((u32) sViewportStates[i].value >> 1) & 1;
    }
    func_801F5F78();
    for (i = 0; i < 8; i++) {
        D_802C4C8C[i].value = D_802C4DDC[i].value;
        D_802C4C90[i].value = D_802C4DE0[i].value * 10000.0f;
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
