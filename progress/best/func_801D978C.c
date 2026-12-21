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
M2C_UNK copyVec3(s32 *, void *);               /* extern */
s32 findCellAtPoint(M2C_UNK, s32, s32);               /* extern */
extern M2C_UNK gControllerSlotTable;
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern f32 D_8027A0E8;
extern f32 D_8027A0EC;
extern f32 D_8027A0F0;
extern struct { u8 pad[0x4]; s32 value; } D_8027A194;
extern s32 D_8027A1A0;
extern s32 D_8027A1A4;
extern f32 D_8027A1A8;
extern s32 sEffectTrackCell;
extern M2C_UNK effectSlots;
extern M2C_UNK D_802C4CD0;

void func_801D978C(u32 arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5) {
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 var_v0;
    u32 var_s1;

    var_fs2 = arg4;
    var_fs0 = arg2;
    var_fs1 = arg3;
    var_s1 = arg0;
    if (((u32) (effectTrackState - 1) < 2U) || (var_v0 = var_s1 < 0x19U, ((effectTrackState & 0xFFFF) == 3))) {
        func_801E00C8();
        setEffectActive((effectTrackSlot * 0x330) + &effectSlots, 0);
        var_v0 = var_s1 < 0x19U;
    }
    if (var_v0 == 0) {
        var_s1 = 0x18;
    }
    var_fv0 = 0.0f;
    effectTrackState = 0xB;
    D_8027A0DB = arg1;
    if (var_fs0 < 0.0f) {
        var_fs0 = 0.0f;
    } else {
        if (var_fs0 > 1.0f) {
            var_fs0 = 1.0f;
        }
        var_fv0 = 0.0f;
    }
    if ((var_fs1 < 0.0f) || (var_fv0 = 1.0f, (var_fs1 > 1.0f))) {
        var_fs1 = var_fv0;
    }
    var_fv0_2 = 0.0f;
    if ((var_fs2 < 0.0f) || (var_fv0_2 = 1.0f, (var_fs2 > 1.0f))) {
        var_fs2 = var_fv0_2;
    }
    D_8027A0E8 = var_fs0;
    D_8027A0EC = var_fs1;
    D_8027A0F0 = var_fs2;
    copyVec3(&D_8027A194.value, (var_s1 * 0x18) + &gControllerSlotTable);
    copyVec3(&D_8027A1A4, *(&D_802C4CD0 + D_8027A0DB * 0xcc) + 0x24);
    D_8027A1A8 += 15.0f;
    sEffectTrackCell = findCellAtPoint(0, D_8027A194.value, D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    func_801DA094(arg5);
}
