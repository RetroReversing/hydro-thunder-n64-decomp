#include "common_local_source_657129998183.h"

typedef struct {
    u8 pad0[0x10];
    f32 f10;
    u8 pad1[0x2C];
    f32 f40;
    u8 pad2[0x1C];
    f32 f60;
    f32 f64;
    s32 i68;
} Obj;

void * initIdentityTransform(void);

Obj *func_80230148(Obj *arg0) {
    initIdentityTransform();
    arg0->i68 = 2;
    arg0->f10 = -1.0f;
    arg0->f40 = -1.0f;
    arg0->f60 = 1.0f;
    arg0->f64 = 1.0f;
    return arg0;
}
