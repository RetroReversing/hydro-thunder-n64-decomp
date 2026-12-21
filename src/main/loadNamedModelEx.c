#include "common.h"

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

s32 loadModelByIndex(M2C_UNK *);                       /* extern */
s32 func_801F079C(M2C_UNK *);                       /* extern */
s32 func_80201E50(M2C_UNK *);                       /* extern */
s32 findNamedEntry(M2C_UNK *);                       /* extern */
M2C_UNK func_8022FB70(M2C_UNK *);                   /* extern */
M2C_UNK strcpy(M2C_UNK *, s32);              /* extern */
extern s32 D_8027B540;

/* Loads a model by name with a loader flag stored in D_8027B540: tries the name lookups first and falls back to loading by index, returning the result. */ s32 loadNamedModelEx(s32 name, s32 flag) {
    char sp10[0x10];
    s32 cachedResult;
    s32 result;

    D_8027B540 = flag;
    strcpy(sp10, name);
    func_8022FB70(sp10);
    if (func_80201E50(sp10) == 1) {
        cachedResult = findNamedEntry(sp10);
        if (cachedResult != 0) {
            return cachedResult;
        }
        goto block_4;
    }
    result = func_801F079C(sp10);
    if (result == 0) {
block_4:
        result = loadModelByIndex(sp10);
    }
    return result;
}
