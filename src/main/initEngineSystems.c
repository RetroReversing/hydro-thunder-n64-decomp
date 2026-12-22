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

s32 func_801E2100(s32, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK flushCallbackRecords();                            /* extern */
M2C_UNK func_801E2584();                            /* extern */
M2C_UNK func_801E3048();                            /* extern */
M2C_UNK initSineTable();                            /* extern */
M2C_UNK resetEntryLists();                            /* extern */
s32 getFreeRamBytes();                                /* extern */
M2C_UNK initDynamicPools();                            /* extern */
extern s32 gSystemsReady;
extern s32 gHeapStart;

/* Boot-time setup: initialises the dynamic pools, sine table and slot table, sets gSystemsReady, then starts the core subsystem on the heap at gHeapStart and flushes callback records if that fails. */ /* Boot-time setup: initialises the dynamic pools, sine table, the slot tables and the audio-side helpers, marks the systems ready, then starts the core subsystem on the heap from gHeapStart and flushes callback records if that fails. */ void initEngineSystems(void) {
    initDynamicPools();
    initSineTable();
    func_801E3048();
    resetEntryLists();
    gSystemsReady = 1;
    if (func_801E2100(gHeapStart, getFreeRamBytes(), 0, 0, 1, 2) != 0) {
        func_801E2584();
        flushCallbackRecords();
    }
}

