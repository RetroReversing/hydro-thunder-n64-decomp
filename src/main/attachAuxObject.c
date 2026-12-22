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

void * copyVec3Triple(void *, void *); /* matched callee */
s32 registerViewportObject(void *);                      /* extern */
s32 *allocObject(s32);                        /* extern */
extern s32 spinAuxObject;
extern s32 drawAuxObjectPart;

/* Allocates a 0x28-byte aux object for obj (if allocation succeeds), stores it at +0x10 with two callbacks at +0xA8/+0xAC, sets flags 0x100400 at +0, then runs registerViewportObject. */ s32 attachAuxObject(void *obj) {
    s32 *aux;

    aux = allocObject(0x28);
    if (aux != NULL) {
        *aux = 0;
        copyVec3Triple((s8 *) aux + 4, obj + 0x30);
        (*(s32 **)((s8 *)obj + 0x10)) = aux;
        (*(s32 **)((s8 *)obj + 0xA8)) = &spinAuxObject;
        (*(s32 **)((s8 *)obj + 0xAC)) = &drawAuxObjectPart;
        (*(s32 *)((s8 *)obj + 0)) = (s32) ((*(s32 *)((s8 *)obj + 0)) | 0x100400);
    }
    registerViewportObject(obj);
    return 0;
}

