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

void func_801DA094(s32); /* matched callee */
void updateEffectTrackHeight(void); /* matched callee */
void func_801E00C8(void); /* matched callee */
void * copyVec3(f32 *, f32 *); /* matched callee */
void * findCellAtPoint(s32, f32, f32); /* matched callee */
M2C_UNK setEffectActive(void *, M2C_UNK);             /* extern */
M2C_UNK func_8020404C(s32, s32, s32);               /* extern */
extern f64 D_8026CB70;
extern M2C_UNK gControllerSlotTable;
extern M2C_UNK D_80279E8C;
extern M2C_UNK D_80279E90;
extern M2C_UNK D_80279E94;
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern f32 D_8027A198;
extern f32 D_8027A1A0;
extern s32 D_8027A1D4;
extern f32 D_8027A1D8;
extern u32 D_8027A1DC;
extern u32 D_8027A1E0;
extern void *sEffectTrackCell;
extern M2C_UNK effectSlots;

void func_801D9A78(u32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    f64 var_ft0;
    s32 temp_v0;
    s32 var_v0;
    u32 var_s1;
    u32 var_s2;

    var_s1 = arg0;
    var_s2 = arg1;
    if ((effectTrackState == 1 || effectTrackState == 2) || (var_v0 = var_s1 < 0x19U, ((effectTrackState & 0xFFFF) == 3))) {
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
    effectTrackState = 0xD;
    D_8027A1D4 = 0;
    if (arg2 < 0) {
        var_ft0 += D_8026CB70;
    }
    D_8027A1DC = var_s1;
    D_8027A1E0 = var_s2;
    D_8027A1D8 = 1.0f / (f32) var_ft0;
    copyVec3(&D_8027A198, (var_s1 * 0x18) + &gControllerSlotTable);
    temp_v0 = D_8027A1DC * 0x6;
    effectTrackParam0 = *(&D_80279E8C + temp_v0);
    effectTrackParam1 = *(&D_80279E90 + temp_v0);
    effectTrackParam2 = *(&D_80279E94 + temp_v0);
    sEffectTrackCell = findCellAtPoint(0, D_8027A198, D_8027A1A0);
    updateEffectTrackHeight();
    func_8020404C(effectTrackParam0, effectTrackParam1, effectTrackParam2);
    func_801DA094(arg3);
}
