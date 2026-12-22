#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Works on the object's linked record at +0x10: when enable is nonzero, stores value at +0x1B8 and sets bit 0 of the flags at +0x1A4; otherwise clears that bit. */ void func_801E0B5C(void *obj, s32 value, s32 enable) {
    s32 var_v0;

    obj = *(void **)((s8 *)obj + 0x10);
    
    if (enable != 0) {
      s32 setFlags;
        setFlags = *(s32 *)((s8 *)obj + 0x1A4);
        *(s32 *)((s8 *)obj + 0x1B8) = value;
        setFlags |= 1;
      *(s32 *)((s8 *)obj + 0x1A4) = setFlags;
    } else {
      s32 clearFlags;
        clearFlags = *(s32 *)((s8 *)obj + 0x1A4) & (-2);
      *(s32 *)((s8 *)obj + 0x1A4) = clearFlags;
    }
}

