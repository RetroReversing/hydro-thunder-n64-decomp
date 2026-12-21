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
M2C_UNK getLocalCameraParams(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK setEffectActive(void *, M2C_UNK);             /* extern */
s32 findCellAtPoint(M2C_UNK, f32, f32);               /* extern */
extern s16 effectTrackState;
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
extern s32 sEffectTrackCell;
extern M2C_UNK effectSlots;
extern M2C_UNK D_802C4CD0;

void func_801D9E30(u8 arg0, M2C_UNK arg1) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_v1;

    D_8027A0DB = arg0;
    effectTrackState = 0xF;
    getLocalCameraParams(&sp10, &sp14, &sp18);
    temp_v1 = D_8027A0DB * 0x330;
    temp_ft1 = sp10 - M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v1)), f32 *, 0x84);
    effectTrackPos = temp_ft1;
    temp_fv1 = sp14 - M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v1)), f32 *, 0x28);
    D_8027A1C0 = temp_fv1;
    temp_ft0 = sp18 - M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v1)), f32 *, 0x88);
    D_8027A1C4 = temp_ft0;
    temp_ft2 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v1)), f32 *, 0x84) + temp_ft1;
    D_8027A198 = temp_ft2;
    sEffectTrackHeight = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v1)), f32 *, 0x28) + temp_fv1;
    temp_fv1_2 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v1)), f32 *, 0x88) + temp_ft0;
    D_8027A1A0 = temp_fv1_2;
    D_8027A1A4 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v1)), f32 *, 0x84);
    D_8027A1A8 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v1)), f32 *, 0x28);
    D_8027A1CC = 0;
    D_8027A1C8 = 0x226;
    D_8027A1AC = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v1)), f32 *, 0x88);
    sEffectTrackCell = findCellAtPoint(0, temp_ft2, temp_fv1_2);
    updateEffectTrackHeight();
    updateTrackOrientation();
    func_801E00C8();
    setEffectActive((D_8027A0DB * 204) + &effectSlots, 0);
    func_801DA094(arg1);
}
