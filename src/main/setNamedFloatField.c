#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void *func_801FE7A4(s32);

/* Looks up name in the field table; if it is a float field, stores value at its offset in obj when it differs and bumps obj's change counter. Returns 0 on success, 1 for an unknown name, 2 for a non-float entry. */ s32 setNamedFloatField(f32 value, void *obj, s32 name) {
    f32 *field;
    void *entry;

    entry = func_801FE7A4(name);
    if (entry == NULL) {
        return 1;
    }
    if (M2C_FIELD(entry, s32 *, 4) != 1) {
        return 2;
    }
    field = (f32 *)((s8 *)obj + M2C_FIELD(entry, s32 *, 8));
    if (*field != value) {
        *field = value;
        M2C_FIELD(obj, s32 *, 0x24) = M2C_FIELD(obj, s32 *, 0x24) + 1;
    }
    return 0;
}

