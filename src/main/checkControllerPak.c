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

s32 initControllerPak();                                /* extern */
M2C_UNK startControllerRead();                            /* extern */
s32 osPfsRepairId(M2C_UNK *);                       /* extern */
extern s32 gPakHeaderValid;
extern s32 saveStatus;
extern M2C_UNK rumblePakState;

/* Initialises the controller pak and, on the error codes that a repair can fix, tries to repair it and re-initialise. Stores and returns the result in saveStatus. */ s32 checkControllerPak(void) {
    s32 status;
    s32 repairStatus;

    status = initControllerPak();
    saveStatus = status;
    if ((((status == 0) | (status == 2)) != 0) || ((u32) (status - 0xA) < 2U) || (((status == 6) | (status == 4)) != 0) || (status == 3)) {
        repairStatus = osPfsRepairId(&rumblePakState);
        saveStatus = repairStatus;
        if (repairStatus == 0) {
            startControllerRead();
            gPakHeaderValid = 0;
            saveStatus = initControllerPak();
        }
    }
    startControllerRead();
    return saveStatus;
}

