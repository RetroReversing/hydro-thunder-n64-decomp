#include "common_local_source_657129997543.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_80201E28(void *);
M2C_UNK func_80201DB8(void *, void *);
s32 func_80201DFC(void *);
s32 func_80201E08(void *);

void func_80201D58(void *arg0, void *arg1) {
    func_80201DB8(arg1, arg0);
    M2C_FIELD(arg1, s32 *, 0xC) = func_80201DFC(arg0);
    M2C_FIELD(arg1, s32 *, 0x10) = func_80201E08(arg0);
    M2C_FIELD(arg1, s32 *, 0x14) = func_80201E28(arg0);
}
