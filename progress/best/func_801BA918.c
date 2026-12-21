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

M2C_UNK setMatrixFromAngles(s32, s32, s32, M2C_UNK);      /* extern */
M2C_UNK func_802217C0(s32, M2C_UNK);                /* extern */
extern void *cameraOwner;

void func_801BA918(s32 arg0) {
    void *temp_a1;

    if (cameraOwner != NULL) {
        temp_a1 = M2C_FIELD(cameraOwner, M2C_UNK **, 0x10);
        if (M2C_FIELD(temp_a1, u8 *, 0x10) == 0) {
            M2C_FIELD(temp_a1, u8 *, 0x10) = 1U;
            M2C_FIELD(temp_a1, s8 *, 0x12) = 0x40;
            M2C_FIELD(temp_a1, s32 *, 0) = 0;
            M2C_FIELD(temp_a1, s32 *, 4) = 0;
            M2C_FIELD(temp_a1, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_a1, s32 *, 0x14) = 0;
            M2C_FIELD(temp_a1, f32 *, 0xC) = -4004.0f;
        } else {
            M2C_FIELD(temp_a1, s32 *, 0) = 0;
            M2C_FIELD(temp_a1, s32 *, 4) = 0;
            M2C_FIELD(temp_a1, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_a1, s32 *, 0x14) = 0;
            M2C_FIELD(temp_a1, u8 *, 0x10) = 0U;
            M2C_FIELD(temp_a1, s8 *, 0x12) = 0x40;
            M2C_FIELD(temp_a1, s32 *, 0x20) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x18) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x28) = 0;
            M2C_FIELD(temp_a1, s32 *, 0x24) = 0;
            M2C_FIELD(temp_a1, f32 *, 0xC) = -4004.0f;
            if (M2C_FIELD(temp_a1, s8 *, 0x11) != 0) {
                M2C_FIELD(temp_a1, s8 *, 0x11) = 0;
            }
        }
        setMatrixFromAngles(cameraOwner + 0x24, (s32) M2C_FIELD(temp_a1, f32 *, 8), (s32) M2C_FIELD(temp_a1, f32 *, 0xC), 0);
        func_802217C0(arg0, 0);
    }
}
