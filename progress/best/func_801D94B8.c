/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateTrackOrientation();                            /* extern */
M2C_UNK func_801DA094(s32);                         /* extern */
M2C_UNK updateEffectTrackHeight();                            /* extern */
M2C_UNK func_801E00C8();                            /* extern */
M2C_UNK setEffectActive(void *, M2C_UNK);             /* extern */
M2C_UNK rotateVec2ByAngle(f32 *, s32);                  /* extern */
M2C_UNK copyVec3(f32 *, M2C_UNK);              /* extern */
s32 findCellAtPoint(M2C_UNK, f32, f32);               /* extern */
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern f32 D_8027A198;
extern f32 sEffectTrackHeight;
extern f32 D_8027A1A0;
extern f32 D_8027A1A4;
extern f32 D_8027A1A8;
extern f32 D_8027A1AC;
extern f32 effectTrackPos;
extern f32 D_8027A1C0;
extern f32 D_8027A1C4;
extern s32 D_8027A1C8;
extern s32 D_8027A1CC;
extern s32 D_8027A1D0;
extern s32 sEffectTrackCell;
extern M2C_UNK effectSlots;
extern M2C_UNK D_802C4CD0;
extern M2C_UNK D_802C4DCC;

void func_801D94B8(u8 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 sp10;
    f32 sp14;
    f32 var_fv1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    void *var_v0;

    if (((u32) (effectTrackState - 1) < 2U) || ((effectTrackState & 0xFFFF) == 3)) {
        func_801E00C8();
        setEffectActive((effectTrackSlot * 0x330) + &effectSlots, 0);
    }
    effectTrackState = 0xA;
    D_8027A0DB = arg0;
    copyVec3(&effectTrackPos, arg1);
    D_8027A1C8 = arg2;
    D_8027A1CC = 0;
    D_8027A1D0 = arg3;
    if (arg3 == 0) {
      f32 var_fv1_1;
        temp_v0 = D_8027A0DB * 0x330;
        D_8027A198 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0)), f32 *, 0x84) + effectTrackPos;
        sEffectTrackHeight = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0)), f32 *, 0x28) + D_8027A1C0;
        var_v0 = *((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0));
        var_fv1_1 = D_8027A1C4;
      D_8027A1A0 = M2C_FIELD(var_v0, f32 *, 0x88) + var_fv1_1;
    } else {
      f32 var_fv1_2;
        sp10 = effectTrackPos;
        sp14 = D_8027A1C4;
        rotateVec2ByAngle(&sp10, *((M2C_UNK *)((s8 *)&D_802C4DCC + (D_8027A0DB * 0x330))));
        temp_v0_2 = D_8027A0DB * 0x330;
        D_8027A198 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0_2)), f32 *, 0x84) + sp10;
        sEffectTrackHeight = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0_2)), f32 *, 0x28) + D_8027A1C0;
        var_v0 = *((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0_2));
        var_fv1_2 = sp14;
      D_8027A1A0 = M2C_FIELD(var_v0, f32 *, 0x88) + var_fv1_2;
    }
    
    temp_v0_3 = D_8027A0DB * 0x330;
    D_8027A1A4 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0_3)), f32 *, 0x84);
    D_8027A1A8 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0_3)), f32 *, 0x28);
    D_8027A1AC = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0_3)), f32 *, 0x88);
    sEffectTrackCell = findCellAtPoint(0, D_8027A198, D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    func_801DA094(arg4);
}
