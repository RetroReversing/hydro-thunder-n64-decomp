#include "common.h"

extern char D_8026824C[];
extern char D_80268258[];
s32 loadNamedModel(void *);

void initGlowModelPair(void *arg0, s32 arg1) {
    u8 *obj;
    s32 v;

    obj = (u8 *)arg0;
    v = arg1;
    *(s32 *)(obj + 0) = loadNamedModel(D_8026824C);
    *(s32 *)(obj + 4) = loadNamedModel(D_80268258);
    *(s8 *)(obj + 8) = v;
}
