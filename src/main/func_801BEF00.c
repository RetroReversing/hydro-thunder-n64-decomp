#include "common.h"

void func_801C0D6C(void);
void func_801C0B18(f32);
extern s32 slotSystemEnabled;
extern s32 D_80276A20;

void func_801BEF00(void) {
    if (slotSystemEnabled != 0) {
        func_801C0B18(1.0f / 30.0f);
        if (D_80276A20 != 0) {
            func_801C0D6C();
        }
    }
}
