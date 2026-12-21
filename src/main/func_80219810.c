#include "common.h"

extern s32 D_80283190;

void func_80219810(s32 *arg0, s32 arg1) {
    u32 i;
    s32 *p;
    s32 *p_2;
    s32 v;

    i = 0;
    p = &D_80283190;
    do {
        *p = 0;
        p++;
        i++;
    } while (i == 0);
    if (arg1 != 0) {
        v = *arg0;
        if (v != 0) {
            p_2 = &D_80283190;
            *p_2 = v;
            *p_2 = *arg0;
            *p_2 = *arg0;
        }
        D_80283190 = *arg0;
    }
}
