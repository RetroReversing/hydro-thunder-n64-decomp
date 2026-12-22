#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 *allocObject(s32);
void copyVec3(s32, s32);
extern s32 updateOrbitMotion;

/* Allocates the orbit state for an object and sets its update callback to updateOrbitMotion. startQuarter is the start angle in quarter turns; the base point is copied from the object's position. Returns 0. */ s32 initOrbitMotion(void *object, s32 startQuarter) {
    s32 *orbit;

    orbit = allocObject(0x10);
    if (orbit != NULL) {
        *(s32 **) ((u8 *) object + 0x10) = orbit;
        *orbit = startQuarter << 0xE;
        copyVec3((s32) (orbit + 1), (s32) ((u8 *) object + 0x24));
        *(s32 *) ((u8 *) object + 0xA8) = (s32) &updateOrbitMotion;
    }
    return 0;
}
