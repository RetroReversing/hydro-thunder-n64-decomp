#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getHeapFreeBytes(void); /* matched callee */
s32 loadNamedModel(s32);                             /* extern */

void loadNamedModelToSlot(s32 arg0, s32 *arg1) {
    s32 temp_v0;

    getHeapFreeBytes();
    temp_v0 = loadNamedModel(arg0);
    *arg1 = temp_v0;
    if (temp_v0 != 0) {
        getHeapFreeBytes();
    }
}
