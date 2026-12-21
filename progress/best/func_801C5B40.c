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

void copyEffectVec4(void *, void *); /* matched callee */
M2C_UNK func_801E18F0(void *, s32);                 /* extern */
M2C_UNK setMatrixFromAngles(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initEffectInstance(s32, s32, void *, void *, void *, s32, s32, s32); /* extern */
M2C_UNK loadEffectTrack(void *, s32, M2C_UNK);        /* extern */
M2C_UNK initEffectEmitter(void *);                      /* extern */
M2C_UNK func_80221604(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80256CC0;
extern M2C_UNK D_80256CF4;
extern M2C_UNK D_80256D28;
extern M2C_UNK D_80256D5C;
extern M2C_UNK D_802A6310;
extern M2C_UNK D_802C7F90;
extern M2C_UNK D_802C7FA0;
extern M2C_UNK D_802C7FA4;
extern M2C_UNK D_802C8038;
extern M2C_UNK D_802C803C;

void func_801C5B40(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    M2C_UNK (*var_v0)(s32, s32, void *, M2C_UNK);
    M2C_UNK var_a3;
    s32 *temp_v1_3;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s4_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    void *temp_a1;
    void *temp_s0;
    void *temp_s1_2;
    void *temp_s4;

    temp_s1 = arg2 * 0xB0;
    temp_s4 = temp_s1 + (u8 *)&D_802C7F90;
    initEffectEmitter(temp_s4);
    temp_v1 = *((M2C_UNK *)((s8 *)&D_802C7F90 + temp_s1));
    *((M2C_UNK *)((s8 *)&D_802C7F90 + temp_s1)) = temp_v1 | 0xC04;
    if (arg1 == 0) {
        *((M2C_UNK *)((s8 *)&D_802C7F90 + temp_s1)) = temp_v1 | 0xD04;
    }
    *((M2C_UNK *)((s8 *)&D_802C7FA0 + temp_s1)) = arg3;
    M2C_FIELD(arg3, M2C_UNK **, 0x50) = temp_s4;
    temp_s4_2 = arg0 * 4;
    *((M2C_UNK *)((s8 *)&D_802C8038 + temp_s1)) = *((M2C_UNK *)((s8 *)&D_80256D28 + temp_s4_2));
    *((M2C_UNK *)((s8 *)&D_802C803C + temp_s1)) = *((M2C_UNK *)((s8 *)&D_80256D5C + temp_s4_2));
    loadEffectTrack(arg3, arg4, 1);
    temp_s0 = temp_s1 + ((M2C_UNK *)((s8 *)&D_802C7F90 + 0x24));
    setMatrixFromAngles(temp_s0, M2C_FIELD(arg3, s32 *, 0x14C), 0, 0);
    M2C_FIELD(arg3, M2C_UNK **, 8) = (void *) (temp_s0 + 0x24);
    if (arg1 == 2) {
        var_a0 = 2;
        var_v0 = *((M2C_UNK *)((s8 *)&D_80256CF4 + temp_s4_2));
        var_a3 = 0;
    } else {
        var_a0 = arg1;
        var_v0 = *((M2C_UNK *)((s8 *)&D_80256CF4 + temp_s4_2));
        var_a3 = 1;
    }
    var_v0(var_a0, arg2, arg3, var_a3);
    temp_a1 = M2C_FIELD(arg3, M2C_UNK **, 0x54);
    if (temp_a1 != NULL) {
        temp_s0_2 = arg2 * 0xB0;
        temp_s1_2 = temp_s0_2 + (u8 *)&D_802C7F90;
        copyEffectVec4(temp_s1_2, temp_a1);
        func_80221604(temp_s1_2, 0);
        *((M2C_UNK *)((s8 *)&D_802C7FA4 + temp_s0_2)) = (arg2 * 0x114) + (u8 *)&D_802A6310;
        initEffectInstance(arg0, *((M2C_UNK *)((s8 *)&D_80256CC0 + (arg0 * 4))), arg3 + 0xE4, M2C_FIELD(arg3, M2C_UNK **, 0x54) + 0x2C, temp_s1_2, 1, 1, (M2C_FIELD(arg3, s32 *, 0) ^ 1) & 1);
        temp_v1_2 = M2C_FIELD(arg3, s32 *, 0x13C) | 0x10;
        M2C_FIELD(arg3, s32 *, 0x13C) = temp_v1_2;
        if (M2C_FIELD(arg3, s32 *, 0) & 1) {
            M2C_FIELD(arg3, s32 *, 0x13C) = (s32) (temp_v1_2 | 0x39000);
            M2C_FIELD(arg3, f32 *, 0x144) = 800.0f;
        }
        if (M2C_FIELD(arg3, s32 *, 0) & 2) {
            temp_v1_3 = M2C_FIELD(arg3, s32 **, 0x1E0);
            if (temp_v1_3 != NULL) {
                *temp_v1_3 |= 2;
            }
        }
        func_801E18F0(arg3, M2C_FIELD(M2C_FIELD(arg3, M2C_UNK **, 0x54), s32 *, 0xA0));
    }
}
