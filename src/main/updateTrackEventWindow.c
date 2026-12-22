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

M2C_UNK func_80221204(s32);                         /* extern */
M2C_UNK func_8022341C(u16);                         /* extern */
extern u16 gTrackEventCount;
extern f32 sTrackWindowSpeed;
extern f32 sTrackWindowStart;
extern f32 sTrackWindowEnd;
extern s32 sTrackWindowActive;
extern s32 gOrbitSpeed;
extern f32 sTrackWindowFloor;

/* Per frame: updates the track event pass, then scrolls the active event window forward by its speed, keeping its end at or above the floor. */ void updateTrackEventWindow(void) {
    f32 newEnd;

    func_80221204(gOrbitSpeed);
    func_8022341C(gTrackEventCount);
    if ((sTrackWindowActive != 0) && ((sTrackWindowFloor + 100.0f) < sTrackWindowEnd)) {
        newEnd = sTrackWindowEnd - sTrackWindowSpeed;
        sTrackWindowStart -= sTrackWindowSpeed;
        sTrackWindowEnd = newEnd;
        if (newEnd < sTrackWindowFloor) {
            sTrackWindowEnd = sTrackWindowFloor;
        }
    }
}

