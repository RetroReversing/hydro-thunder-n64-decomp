#include "common.h"

u64 osGetTime();
extern u32 D_802A6308;

void func_8020A3EC(void) {
    *(u64 *) &D_802A6308 = osGetTime();
}
