/* Partial candidate from function #433791698856 in project #101; rechecked locally. */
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

s32 _Ldunscale(s16 *arg0, void *arg1_in) {
  void * arg1;
    u16 temp_v1;
    u32 temp_a3;
    u32 temp;
  arg1 = arg1_in;

    temp_v1 = M2C_FIELD(arg1, u16 *, 0);
    temp = (u32) (temp_v1 & 0x7FF0) >> 4;
    temp_a3 = temp;
    if (temp_a3 == 0x7FF) {
        *arg0 = 0;
        if (!(M2C_FIELD(arg1, u16 *, 0) & 0xF) && (M2C_FIELD(arg1, u16 *, 2) == 0) && (M2C_FIELD(arg1, u16 *, 4) == 0) && (M2C_FIELD(arg1, u16 *, 6) == 0)) {
            return 1;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        {
goto __shared_return_2;
}
    }
    if ((s32) temp_a3 > 0) {
        M2C_FIELD(arg1, u16 *, 0) = (u16) ((temp_v1 & 0x800F) | 0x3FF0);
        *arg0 = temp_a3 - 0x3FE;
        return -1;
    }
    if ((s32) temp_a3 < 0) {

    __shared_return_2:
    return 2;
    }
    *arg0 = 0;
    return 0;
}
