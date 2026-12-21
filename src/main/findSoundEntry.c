#include "common.h"

extern s32 D_8026D010;

s32 *findSoundEntry(s32 arg0) {
    s32 *p;

    if (arg0 == 0) {
        return NULL;
    }
    for (p = &D_8026D010; *p != 0; p += 11) {
        if (*p == arg0) {
            return p;
        }
    }
    return NULL;
}
