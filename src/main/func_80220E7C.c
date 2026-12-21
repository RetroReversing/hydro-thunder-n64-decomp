#include "common_local_source_657129997977.h"

s32 func_801EDFDC();
s32 vec3Add();
s32 vec3ScaleInPlace();
extern void *D_80288674;
extern s32 gHullScale;

void func_80220E7C(s32 arg0, s32 arg1) {
    func_801EDFDC(arg0, *(s32 *)(*(s32 **)((s8 *)D_80288674 + 8) + 5), arg1);
    vec3ScaleInPlace(arg0, gHullScale);
    vec3Add(arg0, (s32)((s8 *)D_80288674 + 0x1C));
}
