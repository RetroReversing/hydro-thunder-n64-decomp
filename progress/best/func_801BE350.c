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

s32 func_801BE4F0();
extern char gWaveSlots[];
extern u32 gWaveSlotCount;
extern u32 D_802B5AC0;
extern s32 D_802B5C7C;

s32 func_801BE350(void) {
    s32 var_s1;
    s32 var_v0;
    u32 temp_v1;
    u32 var_s2;
    void *var_s0;

    gWaveSlotCount = 0;
    var_s2 = 0;
    if (D_802B5AC0 != 0) {
        var_s1 = 0;
for (;;)
{
        if ((func_801BE4F0(D_802B5C7C + var_s1, 0xC6) != 0) && (var_s0 = M2C_FIELD((var_s1 + D_802B5C7C), s32 **, 4), (M2C_FIELD(var_s0, s32 *, 0x8C) == 1))) {
loop_5:
            temp_v1 = gWaveSlotCount;
            if (temp_v1 < 0x10U) {
                gWaveSlotCount = temp_v1 + 1;
                *(s32 *)((temp_v1 * 4) + gWaveSlots) = var_s0;
            }
            var_v0 = 1;
            if (func_801BE4F0(*M2C_FIELD(var_s0, void ***, 0x90), 0xC7) == 0) {
                var_s0 = M2C_FIELD(*M2C_FIELD(var_s0, void ***, 0x90), s32 **, 4);
                if (M2C_FIELD(var_s0, s32 *, 0x8C) != 1) {
                    goto block_9;
                }
                goto loop_5;
            }
        } else {
block_9:
            var_s2 += 1;
            var_s1 += 0x24;
            if (var_s2 >= (u32) D_802B5AC0) {
                gWaveSlotCount = 0;
                goto block_11;
            }
            continue;
        }
break;
}
    } else {
block_11:
        var_v0 = 0;
    }
    return var_v0;
}
