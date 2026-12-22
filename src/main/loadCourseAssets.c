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

s32 getHeapFreeBytes(void); /* matched callee */
void func_80206318(void); /* matched callee */
M2C_UNK updateTrackPointHeights(s32, s32);                    /* extern */
M2C_UNK func_801F3268(s32, s32);                    /* extern */
M2C_UNK linkBoundsNode(s32, s32, s32);               /* extern */
M2C_UNK loadNamedModelToSlot(s32, M2C_UNK *);              /* extern */
M2C_UNK setAudioConfig(M2C_UNK *);                   /* extern */
M2C_UNK func_80205FB4(M2C_UNK *);                   /* extern */
M2C_UNK startPendingLoads();                            /* extern */
M2C_UNK getFreeRamBytes();                            /* extern */
s32 func_8021F854(M2C_UNK);                         /* extern */
extern M2C_UNK D_8025EB18;
extern s32 boundsLinkingEnabled;
extern void *sAudioConfig;
extern s32 gCourseIndex;
extern M2C_UNK func_801EF5A0;

/* Loads the selected course's model, then runs the staged setup steps, yielding a frame between each. */ void loadCourseAssets(void) {
    M2C_UNK modelHandle;
    s32 extraResult;

    loadNamedModelToSlot(*(&D_8025EB18 + gCourseIndex * 0xe), &modelHandle);
    extraResult = 0;
    getFreeRamBytes();
    getHeapFreeBytes();
    setAudioConfig(&modelHandle);
    getFreeRamBytes();
    getHeapFreeBytes();
    if (boundsLinkingEnabled != 0) {
        extraResult = func_8021F854(9);
    }
    getFreeRamBytes();
    getHeapFreeBytes();
    updateTrackPointHeights(M2C_FIELD(sAudioConfig, s32 *, 0x1A0), M2C_FIELD(sAudioConfig, s32 *, 0x160));
    getFreeRamBytes();
    getHeapFreeBytes();
    func_801F3268(M2C_FIELD(sAudioConfig, s32 *, 0x19C), M2C_FIELD(sAudioConfig, s32 *, 0x15C));
    getFreeRamBytes();
    getHeapFreeBytes();
    linkBoundsNode(M2C_FIELD(sAudioConfig, s32 *, 0x19C), M2C_FIELD(sAudioConfig, s32 *, 0x15C), extraResult);
    getFreeRamBytes();
    getHeapFreeBytes();
    func_80205FB4(&func_801EF5A0);
    getFreeRamBytes();
    getHeapFreeBytes();
    startPendingLoads();
    getFreeRamBytes();
    getHeapFreeBytes();
    func_80206318();
    getFreeRamBytes();
    getHeapFreeBytes();
}

