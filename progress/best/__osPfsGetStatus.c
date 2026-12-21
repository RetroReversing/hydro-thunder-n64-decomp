/* Partial candidate from function #356482286142 in project #83; rechecked locally. */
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

M2C_UNK osRecvMesg(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 __osSiRawStartDma(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK __osPfsRequestOneChannel(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK __osPfsGetOneChannelData(M2C_UNK, M2C_UNK *);          /* extern */
extern s8 D_80266FD4;
extern M2C_UNK D_802CA290;

s32 __osPfsGetStatus(s32 arg0, M2C_UNK arg1) {
    s32 sp12;
    M2C_UNK sp10;
    M2C_UNK sp18;
    s32 temp_s0;
    s32 var_v0;

    D_80266FD4 = 0xFA;
    __osPfsRequestOneChannel(arg1, 0);
    __osSiRawStartDma(1, &D_802CA290);
    osRecvMesg(arg0, &sp18, 1);
    temp_s0 = __osSiRawStartDma(0, &D_802CA290);
    osRecvMesg(arg0, &sp18, 1);
    __osPfsGetOneChannelData(arg1, &sp10);
    if (!(sp12 & 1) || (var_v0 = 2, ((sp12 & 2) == 0))) {
        if (((u16) sp12 & 0x1FF) != 0x100) {
            return 1;
        }
        var_v0 = 4;
        if (!(sp12 & 4)) {
            var_v0 = temp_s0;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
