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

s32 func_8022CD98(s32); /* matched callee */
s32 setVoiceVolumeLocked(s32, u8); /* matched callee */
extern M2C_UNK sChannelVoiceIds;
extern M2C_UNK sChannelVolumes;
extern M2C_UNK sChannelFlags;

void func_801C1168(s32 arg0, u32 arg1) {
    s32 temp_a0;
    s32 temp_s0;
    u32 var_s1;

    temp_a0 = arg0;
    if (*(&sChannelVoiceIds + temp_a0) != -1) {
        if (!(*(&sChannelFlags + temp_a0) & 0x40000000)) {
            var_s1 = arg1 >> 1;
        } else {
            do { var_s1 = func_8022CD98((s32) (arg1 >> 1)); } while (0);
        }
        temp_s0 = arg0;
        setVoiceVolumeLocked(*(&sChannelVoiceIds + temp_s0), var_s1 & 0xFF);
        *(&sChannelVolumes + temp_s0) = var_s1;
    }
}
