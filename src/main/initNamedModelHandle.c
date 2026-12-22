#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

void *loadNamedModel(s32 name);

/* Loads the named model into handle: stores the model, its header and its entry table, then marks the handle loaded. Returns NULL if the model is missing. */
void *initNamedModelHandle(s32 name, void *handle) {
    s32 header;
    void *model;
    void *entries;

    if (handle != NULL) {
        model = loadNamedModel(name);
        header = model + 8;
        if (model != NULL) {
            M2C_FIELD(handle, s32 **, 0) = model;
            M2C_FIELD(handle, s32 *, 4) = header;
            M2C_FIELD(handle, s32 *, 8) = header;
            entries = model + ((M2C_FIELD(model, u16 *, 2) * 0x74) + 8);
            M2C_FIELD(handle, s32 *, 0x10) = 1;
            M2C_FIELD(handle, s32 **, 0xC) = entries;
            return handle;
        }
    }
    return NULL;
}

