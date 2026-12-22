#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

void copyBootTaskDescriptor(void *); /* matched callee */
void osStartThread(void *); /* matched callee */
M2C_UNK initHeap(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK initPiAndDmaThread();                            /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_80260D18;
extern M2C_UNK gFrameSyncThread;
extern M2C_UNK gGfxTaskThread;
extern M2C_UNK D_802CB040;
extern M2C_UNK D_802CB930;
extern M2C_UNK frameSyncThread;
extern M2C_UNK gfxTaskThread;

/* Starts the frame-sync and graphics task threads during boot. */ void startSystemThreads(void) {
    initHeap(0x80000400, 0x2D800);
    initPiAndDmaThread();
    copyBootTaskDescriptor(&D_80260D18);
    osCreateThread(&gFrameSyncThread, 8, &frameSyncThread, 0, &D_802CB930, 0x75);
    osStartThread(&gFrameSyncThread);
    osCreateThread(&gGfxTaskThread, 7, &gfxTaskThread, 0, &D_802CB040, 0x7A);
    osStartThread(&gGfxTaskThread);
}

