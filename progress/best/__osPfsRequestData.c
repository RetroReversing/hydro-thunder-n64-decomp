/* Partial candidate from function #412316861718 in project #96; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 D_802B4380;
extern s8 D_802BA500;
extern s8 D_802CA290;
extern s32 D_802CA2CC;

void __osPfsRequestData(s8 arg0) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s8 sp4;
    s8 sp5;
    s8 sp6;
    s8 sp7;
    s32 var_a2;
    s8 *var_a3;

    var_a3 = &D_802CA290;
    var_a2 = 0;
    D_802CA2CC = 1;
    sp1 = 1;
    D_802BA500 = arg0;
    sp0 = 0xFF;
    sp2 = 3;
    sp3 = arg0;
    sp4 = 0xFF;
    sp5 = 0xFF;
    sp6 = 0xFF;
    sp7 = 0xFF;
    if ((s32) D_802B4380 > 0) {
        do {
            M2C_FIELD(var_a3, s8 *, 0) = M2C_UNALIGNED32(sp0);
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(sp4);
            var_a2 += 1;
            var_a3 += 8;
        } while (var_a2 < (s32) D_802B4380);
    }
    *var_a3 = 0xFE;
}
