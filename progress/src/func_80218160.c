typedef struct { f32 x, y, z; } Vec3L;
typedef struct {
    u8 pad0[0xC];
    s32 mC;
} Fade_80218160;
typedef struct {
    u8 pad0[0xD0];
    Fade_80218160 *mD0;
    u8 padD4[0x10];
    Vec3L pos;
    u8 padF0[4];
    s32 mF4;
} Path_80218160;
typedef struct {
    u8 pad0[0x9C];
    Path_80218160 *m9C;
} Obj_80218160;

f32 func_80217D8C(Vec3L *, Vec3L *);
void func_80217DF4(Obj_80218160 *, f32, s32, s32);
extern s32 D_80260D90;
extern u32 D_80282F60;
extern Obj_80218160 *D_80282F68[];
extern f32 D_802A8D78;
extern f32 D_802B2A60[][16];
extern s32 gTrailStripCount;
extern s32 D_802BA788[];
extern s32 D_802BAE10[];
extern s32 D_802C0FFC;
extern f32 D_802C182C;
extern s32 D_802CBBF4;

void func_80218160(Obj_80218160 *arg0) {
    Path_80218160 *camera;
    Path_80218160 *path;
    Obj_80218160 *obj;
    f32 dist;
    s32 n;
    s32 j;
    u32 i;

    camera = arg0->m9C;
    D_802CBBF4 = -1;
    gTrailStripCount = 0;
    D_802A8D78 = 1e9f;
    D_802C182C = -1e9f;
    for (i = 0; i < D_80282F60; i++) {
        obj = D_80282F68[i];
        path = obj->m9C;
        n = 4;
        if (D_80260D90 == 0) {
            n = path->mF4;
            if (n >= 2) {
                dist = func_80217D8C(&camera->pos, &path->pos);
                if (dist > 1000.0f) {
                    n -= (dist - 1000.0f) / 200.0;
                }
            }
            if (D_802C0FFC < 0) {
                n = -D_802C0FFC;
            }
            if (n >= 0x10) {
                n = 0xF;
            } else if (n <= 0) {
                n = 1;
            }
        }
        for (j = 0; j < n; j++) {
            if (D_802BA788[i] != 0 && (u32) j < 1) {
                func_80217DF4(obj, D_802B2A60[n][j] - 0.05, 1, 0);
            } else {
                func_80217DF4(obj, D_802B2A60[n][j], 0, 0);
            }
        }
        if ((path->mD0->mC & 1) || i == D_80282F60 - 1) {
            func_80217DF4(obj, 1.0f, 0, 0);
        } else if (D_802BAE10[i] != 0) {
            func_80217DF4(obj, 1.0f, 0, 1);
        }
    }
}
