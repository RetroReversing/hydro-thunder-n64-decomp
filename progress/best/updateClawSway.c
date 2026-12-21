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

M2C_UNK setMatrixFromAngles(void *, s32, s32, s32);       /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
extern s32 gSineIndex;
extern M2C_UNK gSineTable;

void updateClawSway(void *arg0) {
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    M2C_FIELD(temp_a1, s32 *, 0x14) = (s32) (*((f32 *)((s8 *)&gSineTable + (((s32) ((gSineIndex + (M2C_FIELD(temp_a1, s32 *, 4) * M2C_FIELD(temp_a1, s32 *, 0x18))) << M2C_FIELD(temp_a1, s32 *, 0x20)) >> 2) & 0x3FFC))) * 3640.889f);
    setMatrixFromAngles(arg0 + 0x24, M2C_FIELD(temp_a1, s32 *, 0xC) + (s32) (*((f32 *)((s8 *)&gSineTable + (((s32) ((gSineIndex + (M2C_FIELD(temp_a1, s32 *, 4) * M2C_FIELD(temp_a1, s32 *, 0x18))) << M2C_FIELD(temp_a1, s32 *, 0x1C)) >> 2) & 0x3FFC))) * 4000.0f), M2C_FIELD(temp_a1, s32 *, 0x10), M2C_FIELD(temp_a1, s32 *, 8));
    func_802217C0(arg0, 0);
}
