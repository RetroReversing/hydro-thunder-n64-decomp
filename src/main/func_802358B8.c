#include "common.h"

/* identical to getLockedSlotValue in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
extern char D_802CA238[];
/* Returns the s16 entry of D_802CA238 for the slot index (low 4 bits). */ s16 func_802358B8(s32 slot) { return *(s16 *)(D_802CA238 + ((slot & 0xF) * 2)); }
