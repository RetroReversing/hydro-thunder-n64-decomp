/* Partial candidate from function #356482286154 in project #83; rechecked locally. */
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

s32 bcopy();
s32 osRecvMesg();
s32 __osSiRawStartDma();
s32 func_80249B74();
s32 func_80249BE0();
u32 __osPfsGetStatus();
s32 __osContAddressCrc();
s32 __osContDataCrc();
extern s32 D_80266FE0;
extern u8 D_802BA500;
extern s8 D_802CA290;
extern s32 D_802CA2CC;

u32 __osContRamWrite(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp14;
    s32 temp_s2;
    s32 var_s5;
    s32 var_v1;
    char *var_s0;
    u32 temp_a0;
    u32 temp_s6;
    u32 var_s1;
    u32 var_v0;

    var_s5 = 2;
    temp_a0 = arg2 & 0xFFFF;
    if (!((arg4 != 1) & (temp_a0 < 7U)) || (var_v0 = 0, (temp_a0 == 0))) {
        func_80249B74(temp_a0);
        temp_s6 = arg2 & 0xFFFF;
        sp14 = arg2 << 5;
loop_3:
        var_s0 = &D_802CA290;
        if (D_802BA500 == 3) {
            if (D_80266FE0 == arg1) {
                var_s0 = &(&D_802CA290)[arg1];
            } else {
                goto block_7;
            }
        } else {
block_7:
            D_802BA500 = 3;
            D_80266FE0 = arg1;
            var_v1 = 0;
            if (arg1 > 0) {
                do {
                    *(s8 *)var_s0 = 0;
                    var_v1 += 1;
                    var_s0 += 1;
                } while (var_v1 < arg1);
            }
            D_802CA2CC = 1;
            M2C_FIELD(var_s0, u8 *, 0) = 0xFF;
            M2C_FIELD(var_s0, s8 *, 2) = 1;
            M2C_FIELD(var_s0, s8 *, 1) = 0x23;
            M2C_FIELD(var_s0, s8 *, 3) = 3;
            M2C_FIELD(var_s0, u8 *, 0x26) = 0xFF;
            M2C_FIELD(var_s0, u8 *, 0x27) = 0xFE;
        }
        M2C_FIELD(var_s0, s8 *, 4) = (s8) (temp_s6 >> 3);
        M2C_FIELD(var_s0, s8 *, 5) = (s8) (__osContAddressCrc(temp_s6) | sp14);
        bcopy(arg3, var_s0 + 6, 0x20);
        __osSiRawStartDma(1, &D_802CA290);
        temp_s2 = __osContDataCrc(arg3);
        osRecvMesg(arg0, 0, 1);
        __osSiRawStartDma(0, &D_802CA290);
        osRecvMesg(arg0, 0, 1);
        var_s1 = (u32) (M2C_FIELD(var_s0, u8 *, 2) & 0xC0) >> 4;
        if (var_s1 != 0) {
            var_s1 = 1;
            goto block_16;
        }
        if ((temp_s2 & 0xFF) != M2C_FIELD(var_s0, u8 *, 0x26)) {
            var_s1 = __osPfsGetStatus(arg0, arg1);
            if (var_s1 == 0) {
                var_s1 = 4;
                goto block_16;
            }
        } else {
block_16:
            if (var_s1 == 4) {
                var_s5 -= 1;
                if (var_s5 >= 0) {
                    goto loop_3;
                }
            }
        }
        func_80249BE0();
        var_v0 = var_s1;
    }
    return var_v0;
}
