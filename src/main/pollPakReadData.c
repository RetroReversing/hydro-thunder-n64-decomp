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

void osContGetReadData(void *); /* matched callee */
s32 osContStartReadData(s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK func_8020C890();                            /* extern */
M2C_UNK func_802137BC();                            /* extern */
extern M2C_UNK pakReadData;
extern s32 D_802AB02C;
extern M2C_UNK pakMesgQueue;

/* When the pak poll is not paused, waits for the controller message, reads the pak data, refreshes the pak state and restarts the read. */ void pollPakReadData(void) {
    if (D_802AB02C == 0) {
        osRecvMesg(&pakMesgQueue, NULL, 1);
        osContGetReadData(&pakReadData);
        func_802137BC();
        func_8020C890();
        osContStartReadData((s32) &pakMesgQueue);
    }
}

