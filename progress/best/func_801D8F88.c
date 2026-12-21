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
M2C_UNK func_801DA094(M2C_UNK);                     /* extern */
M2C_UNK updateEffectTrackHeight();                            /* extern */
M2C_UNK func_801E00C8();                            /* extern */
M2C_UNK setEffectActive(void *, M2C_UNK);             /* extern */
M2C_UNK rotateVec2ByAngle(f32 *, s32);                  /* extern */
M2C_UNK copyVec3(f32 *, s32);                  /* extern */
s32 findCellAtPoint(M2C_UNK, f32, f32);               /* extern */
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern f32 D_8027A198;
extern f32 sEffectTrackHeight;
extern f32 D_8027A1A0;
extern f32 D_8027A1A4;
extern f32 D_8027A1A8;
extern f32 effectTrackPos;
extern f32 D_8027A1C0;
extern f32 D_8027A1C4;
extern s32 sEffectTrackCell;
extern M2C_UNK effectSlots;
extern M2C_UNK D_802C4CD0;
extern M2C_UNK D_802C4DCC;

void func_801D8F88(u8 arg0, s32 arg1, u8 arg2, M2C_UNK arg3) {
    f32 sp10[2];
    f32 temp_ft0;
    f32 temp_fv0;
    s32 temp_s0;

    if (((u32) (effectTrackState - 1) < 2U) || ((effectTrackState & 0xFFFF) == 3)) {
        func_801E00C8();
        setEffectActive((effectTrackSlot * 0x330) + &effectSlots, 0);
    }
    effectTrackState = 8;
    effectTrackSlot = arg0;
    D_8027A0DB = arg2;
    copyVec3(&effectTrackPos, arg1);
    temp_s0 = arg0 * 0x330;
    sp10[0] = effectTrackPos;
    sp10[1] = D_8027A1C4;
    rotateVec2ByAngle(sp10, *((M2C_UNK *)((s8 *)&D_802C4DCC + temp_s0)));
    temp_ft0 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_s0)), f32 *, 0x24) + sp10[0];
    D_8027A198 = temp_ft0;
    sEffectTrackHeight = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_s0)), f32 *, 0x28) + D_8027A1C0;
    temp_fv0 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_s0)), f32 *, 0x2C) + sp10[1];
    D_8027A1A0 = temp_fv0;
    sEffectTrackCell = findCellAtPoint(0, temp_ft0, temp_fv0);
    updateEffectTrackHeight();
    copyVec3(&D_8027A1A4, *((M2C_UNK *)((s8 *)&D_802C4CD0 + (D_8027A0DB * 0x330))) + 0x24);
    D_8027A1A8 = ((D_8027A1A8 - sEffectTrackHeight) * 0.1f) + sEffectTrackHeight;
    updateTrackOrientation();
    func_801DA094(arg3);
}
