#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern f32 D_80257EB4;
extern f32 gCameraAngleX;
extern f32 gCameraAngleY;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern f64 D_80272F40;
extern f64 D_80272F48;

typedef struct {
    char pad0[0x6C];
    f32 m6C;
    f32 m70;
    f32 m74;
    char pad78[0x18];
    s32 m90;
    s32 m94;
    s32 m98;
} Rec;

/* Splits the record's three position floats into whole and fractional parts (the fractions go to globals, the whole parts are written back), turns the two rate fields into per-frame steps, and clears the rate fields. */
void initFractionalPosition(void *arg0) {
    Rec *rec = (Rec *) arg0;
    f32 posX = rec->m6C;
    f32 posY = rec->m70;
    f32 fs0;
    f32 scale;

    D_8025F604 = -1.5f;
    fs0 = rec->m74;
    D_8025F5F4 = posX - (f32) (s32) posX;
    D_8025F5F8 = posY - (f32) (s32) posY;
    D_8025F5FC = fs0 - (f32) (s32) fs0;
    gCameraAngleX = (f32) ((f64) ((f32) rec->m90 * 0.0000958738f) * D_80272F48);
    scale = (f32) ((f64) D_80257EB4 / D_80272F40);
    gCameraAngleY = (f32) ((f64) ((f32) rec->m94 * 0.0000958738f) * D_80272F48);
    D_8025F608 = scale;
    if (scale > 10.0f) {
        D_8025F608 = 10.0f;
    }
    if (D_80257EB4 >= 0.0f) {
        if (5.0f < D_80257EB4) {
            goto three;
        }
        goto one;
    }
    if (!(5.0f < -D_80257EB4)) {
        goto one;
    }
three:
    if (D_8025F608 < 3.0f) {
        D_8025F608 = 3.0f;
    }
    goto end;
one:
    if (D_8025F608 < 1.0f) {
        D_8025F608 = 1.0f;
    }
end:
    rec->m6C = (f32) (s32) posX;
    rec->m70 = (f32) (s32) posY;
    rec->m74 = (f32) (s32) fs0;
    rec->m98 = 0;
    rec->m94 = 0;
    rec->m90 = 0;
    D_8025F60C = 12000.0f;
}

