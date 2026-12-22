#include "decompdecomp_sync_15ebd7f576636dceeb09.h"
#line 1 "func.c"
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

s16 atan2Angle16(f32, f32);                        /* extern */

/* Sets the heading (+0x2A) of each track point from its z (+0xC) and x (+8) position. Points are 0x30 bytes apart; count is how many to update. */
void updateTrackPointHeights(void *points, u32 count) {
    volatile u64 scratch;
    u32 i;
    void *point;

    i = 0;
    if (count != 0) {
        point = points;
        __repair_rows: {
            i += 1;
            M2C_FIELD(point, s16 *, 0x2A) = atan2Angle16(M2C_FIELD(point, f32 *, 0xC), M2C_FIELD(point, f32 *, 8));
            point += 0x30;
        }
if (i < count) goto __repair_rows;
    }
}
