#include "common_local_source_657129997348.h"

s32 nextListNode(s32, s32);
void func_801E9544(s32, s32);

s32 unlinkNode(s32 arg0, s32 arg1) {
    s32 p;
    s32 r;

    p = arg0 + 0xC;
    r = nextListNode(p, arg1);
    func_801E9544(p, arg1);
    return r;
}
