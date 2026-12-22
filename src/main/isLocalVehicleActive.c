#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

extern void *sLocalVehicle;
extern f32 sLocalVehicleMargin;

/* Returns 1 when there is no local vehicle or it is within sLocalVehicleMargin of its limit; otherwise returns 1 only if it has flag 0x2 set and is moving faster than 0.1. */ /* Returns 1 when the local vehicle is in range (its progress value at +0x1B8 is within sLocalVehicleMargin of +0x1C8), or when it is flagged 0x2 and moving faster than 0.1; returns 1 when there is no local vehicle? no: returns 1 by default. */ s32 isLocalVehicleActive(void) {
    s32 active;
    s32 inRange;
    void *vehicleState;

    active = 1;
    if (sLocalVehicle != NULL)
    {
        vehicleState = M2C_FIELD(sLocalVehicle, M2C_UNK **, 0xA4);
        inRange = 1;
        if (!(M2C_FIELD(vehicleState, f32 *, 0x1B8) <= (M2C_FIELD(vehicleState, f32 *, 0x1C8) - sLocalVehicleMargin)))
        {
            inRange = 0;
        }
        if (inRange == 0)
        {
            if ((M2C_FIELD(sLocalVehicle, s32 *, 0xC0) & 2) && (M2C_FIELD(sLocalVehicle, f32 *, 0xD0) > 0.1f))
            {
                inRange = 1;
            }
            active = inRange;
        }
        else
        {
          active = inRange;
        }
    }
    return active;
}

