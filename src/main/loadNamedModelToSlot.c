#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getHeapFreeBytes(void); /* matched callee */
s32 loadNamedModel(s32);                             /* extern */

/* Loads a named model and stores its handle in *slot, sampling free heap space before and after the load. */ void loadNamedModelToSlot(s32 name, s32 *slot) {
    s32 model;

    getHeapFreeBytes();
    model = loadNamedModel(name);
    *slot = model;
    if (model != 0) {
        getHeapFreeBytes();
    }
}

