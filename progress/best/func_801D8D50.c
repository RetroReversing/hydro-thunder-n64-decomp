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

M2C_UNK func_801DA094(s32);                         /* extern */
M2C_UNK updateEffectTrackHeight();                            /* extern */
M2C_UNK func_801E00C8();                            /* extern */
M2C_UNK setEffectActive(void *, M2C_UNK);             /* extern */
M2C_UNK func_8020404C(s32, s32, s32);               /* extern */
M2C_UNK rotateVec2ByAngle(f32 *, s32);                  /* extern */
M2C_UNK copyVec3(f32 *, M2C_UNK);              /* extern */
s32 findCellAtPoint(M2C_UNK, f32, f32);               /* extern */
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern f32 D_8027A198;
extern f32 sEffectTrackHeight;
extern f32 D_8027A1A0;
extern f32 effectTrackPos;
extern f32 D_8027A1C0;
extern f32 D_8027A1C4;
extern s32 sEffectTrackCell;
extern M2C_UNK effectSlots;
extern M2C_UNK D_802C4CD0;
extern M2C_UNK D_802C4DCC;

void func_801D8D50(u8 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 temp_ft0;
    struct {
        f32 f10;
        f32 f14;
    } __repair_frame;
    f32 temp_fv0;
    s32 temp_v0;

    if (((u32) (effectTrackState - 1) < 2U) || ((effectTrackState & 0xFFFF) == 3)) {
        func_801E00C8();
        setEffectActive((effectTrackSlot * 0x330) + &effectSlots, 0);
    }
    effectTrackState = 6;
    effectTrackSlot = arg0;
    effectTrackParam0 = arg2;
    effectTrackParam1 = arg3;
    effectTrackParam2 = arg4;
    copyVec3(&effectTrackPos, arg1);
    __repair_frame.f10 = effectTrackPos;
    __repair_frame.f14 = D_8027A1C4;
    rotateVec2ByAngle(&__repair_frame, *((M2C_UNK *)((s8 *)&D_802C4DCC + (effectTrackSlot * 0x330))));
    temp_v0 = effectTrackSlot * 0x330;
    temp_ft0 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0)), f32 *, 0x24) + __repair_frame.f10;
    D_8027A198 = temp_ft0;
    sEffectTrackHeight = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0)), f32 *, 0x28) + D_8027A1C0;
    temp_fv0 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0)), f32 *, 0x2C) + __repair_frame.f14;
    D_8027A1A0 = temp_fv0;
    sEffectTrackCell = findCellAtPoint(0, temp_ft0, temp_fv0);
    updateEffectTrackHeight();
    func_8020404C(*((M2C_UNK *)((s8 *)&D_802C4DCC + (effectTrackSlot * 0x330))) + effectTrackParam0, effectTrackParam1, effectTrackParam2);
    func_801DA094(arg5);
}
