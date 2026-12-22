#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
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

/* Resets an object to an identity transform with default scale and mode 2. */ Obj *func_80230148(Obj *obj) {
    initIdentityTransform();
    obj->i68 = 2;
    obj->f10 = -1.0f;
    obj->f40 = -1.0f;
    obj->f60 = 1.0f;
    obj->f64 = 1.0f;
    return obj;
}

