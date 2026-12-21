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

s32 func_801C140C(s32, M2C_UNK, s32, u32);          /* extern */
M2C_UNK setStereoPanVolumes(M2C_UNK, s32, s32, s32);      /* extern */
extern M2C_UNK sVoiceGroupIds;
extern M2C_UNK D_80256914;
extern M2C_UNK D_80256918;

s32 func_801C1660(s32 arg0, s32 arg1, u32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 var_a0;
    s32 var_v0;
    u32 temp_s1;
    u32 temp_s1_2;

    if ((arg1 != 0x55E3)) if ((arg1 != 0x55E4)) {
        var_v0 = 0;
        if (arg1 == 0x55E0) {
            if (arg2 >= 0xBFU) {
                temp_s0 = arg0 * 0xC;
                *((M2C_UNK *)((s8 *)&D_80256914 + temp_s0)) = func_801C140C(*((M2C_UNK *)((s8 *)&D_80256914 + temp_s0)), 0, arg4, arg2);
                func_801C140C(*((M2C_UNK *)((s8 *)&D_80256918 + temp_s0)), 0, arg4, arg2);
                func_801C140C(*((M2C_UNK *)((s8 *)&sVoiceGroupIds + temp_s0)), arg3, arg4, (arg2 * 2) - 0xFF);
                return 1;
            }
            if (arg2 >= 0x7FU) {
                temp_s0_2 = arg0 * 0xC;
                temp_s1 = (arg2 - 0x7F) * 2;
                func_801C140C(*((M2C_UNK *)((s8 *)&D_80256914 + temp_s0_2)), -1, arg4, (arg2 * 2) - 0x7F);
                func_801C140C(*((M2C_UNK *)((s8 *)&sVoiceGroupIds + temp_s0_2)), -1, arg4, temp_s1);
                setStereoPanVolumes(arg3, temp_s1 * 2, *((M2C_UNK *)((s8 *)&sVoiceGroupIds + temp_s0_2)), *((M2C_UNK *)((s8 *)&D_80256914 + temp_s0_2)));
                var_a0 = *((M2C_UNK *)((s8 *)&D_80256918 + temp_s0_2));
            } else if (arg2 >= 0x3FU) {
                temp_s0_3 = arg0 * 0xC;
                temp_s1_2 = (arg2 - 0x3F) * 2;
                func_801C140C(*((M2C_UNK *)((s8 *)&D_80256918 + temp_s0_3)), -1, arg4, (arg2 * 2) | 1);
                func_801C140C(*((M2C_UNK *)((s8 *)&D_80256914 + temp_s0_3)), -1, arg4, temp_s1_2);
                setStereoPanVolumes(arg3, temp_s1_2 * 2, *((M2C_UNK *)((s8 *)&D_80256914 + temp_s0_3)), *((M2C_UNK *)((s8 *)&D_80256918 + temp_s0_3)));
                var_a0 = *((M2C_UNK *)((s8 *)&sVoiceGroupIds + temp_s0_3));
            } else {
                temp_s0_4 = arg0 * 0xC;
                func_801C140C(*((M2C_UNK *)((s8 *)&D_80256918 + temp_s0_4)), arg3, arg4, arg2 * 2);
                func_801C140C(*((M2C_UNK *)((s8 *)&sVoiceGroupIds + temp_s0_4)), 0, arg4, arg2);
                var_a0 = *((M2C_UNK *)((s8 *)&D_80256914 + temp_s0_4));
            }
            func_801C140C(var_a0, 0, arg4, arg2);
            return 1;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 1;
    return var_v0;
}
