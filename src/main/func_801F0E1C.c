#include "common_local_source_657129997328.h"

s32 mat3TransformVec3(s32, s32, s32 *);
void vec3Sub(s32 *, s32);

s32 func_801F0E1C(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10[4];

    vec3Sub(sp10, arg1);
    mat3TransformVec3(arg0, arg2 + 0xC, sp10);
    return arg0;
}
