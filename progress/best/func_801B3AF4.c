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

s32 loadNamedModel(M2C_UNK *);                       /* extern */
s32 getVec3Yaw(void *);                          /* extern */
void *allocObject(M2C_UNK);                       /* extern */
extern M2C_UNK updateWaveSway;
extern M2C_UNK drawYawedSubPart;

extern u8 D_80268784[];
s32 func_801B3AF4(void *arg0, s8 arg1) {
    f32 var_fv0;
    s16 var_v0;
    u16 temp_v0_2;
    void *temp_v0;

    temp_v0 = allocObject(0x24);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 4) = loadNamedModel(D_80268784);
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xA);
        switch (temp_v0_2) {
        case 0x3C:
            var_fv0 = 7281.667f;
            M2C_FIELD(temp_v0, s8 *, 0) = 0;
            M2C_FIELD(temp_v0, s16 *, 2) = 0;
block_20:
            M2C_FIELD(temp_v0, f32 *, 0x18) = var_fv0;
            break;
        case 0x3D:
            var_fv0 = 4551.042f;
            M2C_FIELD(temp_v0, s8 *, 0) = 0;
            M2C_FIELD(temp_v0, s16 *, 2) = 0;
            goto block_20;
        case 0x3E:
            var_fv0 = 1820.4167f;
            M2C_FIELD(temp_v0, s8 *, 0) = 0;
            M2C_FIELD(temp_v0, s16 *, 2) = 0;
            goto block_20;
        case 0x3F:
            var_fv0 = 7281.667f;
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x17;
block_19:
            M2C_FIELD(temp_v0, s16 *, 2) = var_v0;
            goto block_20;
        case 0x40:
            var_fv0 = 4551.042f;
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x17;
            goto block_19;
        case 0x41:
            var_fv0 = 1820.4167f;
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x17;
            goto block_19;
        case 0x42:
            var_fv0 = 7281.667f;
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x18;
            goto block_19;
        case 0x43:
            var_fv0 = 4551.042f;
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x18;
            goto block_19;
        case 0x44:
            var_fv0 = 1820.4167f;
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x18;
            goto block_19;
        case 0x45:
            var_fv0 = 7281.667f;
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x19;
            goto block_19;
        case 0x46:
            var_fv0 = 4551.042f;
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x19;
            goto block_19;
        case 0x47:
            var_fv0 = 1820.4167f;
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x19;
            goto block_19;
        case 0x48:
            var_fv0 = 7281.667f;
block_18:
            M2C_FIELD(temp_v0, s8 *, 0) = 1;
            var_v0 = 0x1A;
            goto block_19;
        case 0x49:
            var_fv0 = 4551.042f;
            goto block_18;
        case 0x4A:
            var_fv0 = 1820.4167f;
            goto block_18;
        }
        M2C_FIELD(temp_v0, s16 *, 0x1C) = (s16) (arg1 * 0xD);
        M2C_FIELD(temp_v0, s32 *, 8) = 0;
        M2C_FIELD(temp_v0, s8 *, 1) = arg1;
        M2C_FIELD(temp_v0, s16 *, 0x1E) = 0xA;
        M2C_FIELD(temp_v0, s32 *, 0x20) = getVec3Yaw(arg0 + 0x24);
        M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &updateWaveSway;
        M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &drawYawedSubPart;
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_v0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & ~0x20);
    }
    return 0;
}
