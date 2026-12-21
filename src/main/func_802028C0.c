#include "common_local_source_657129997561.h"

extern s32 gSubDlCursor;
s32 func_8020F8BC(s32 *, s32, s32, s32, s32, s32, s32, s32);
void func_80210068(s32 *);

void func_802028C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_8020F8BC(&gSubDlCursor, arg0 + 0x200, arg0, arg3, arg4, arg1, arg2, 0);
    func_80210068(&gSubDlCursor);
}
