#include "common.h"

static __inline__ s32 __repair_inline(s32 a) { return a; }
void setEffectActive(s32 *arg0, s32 arg1) {

    if (arg1 != 0) {
        s32 v_a1;
        s32 *p;
        p = *(s32 **)((u8 *)arg0 + 0x50);
        *p |= 2;
        v_a1 = *arg0 | 4;
        *arg0 = v_a1;
    } else {
        s32 v_a2;
        s32 *p;
        p = *(s32 **)((u8 *)arg0 + 0x50);
        if (*p & 2) {
            *p ^= 2;
        }
        v_a2 = __repair_inline(*arg0);
        if (!(v_a2 & 4)) {
            return;
        }
        v_a2 ^= 4;
        *arg0 = v_a2;
    }
}
