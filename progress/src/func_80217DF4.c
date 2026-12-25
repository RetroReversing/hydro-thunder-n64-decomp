typedef struct {
    /* 0x00 */ f32 m1C_pad[7];
    /* 0x1C */ f32 m1C;
    f32 pad20[10];
    /* 0x48 */ f32 m48;
} FadeData_80217DF4;

typedef struct {
    u8 pad0[0x60];
    f32 m60, m64, m68, m6C, m70, m74, m78, m7C;
    u8 pad80[0x14];
    f32 m94, m98;
    u8 pad9C[0x34];
    FadeData_80217DF4 *mD0;
} Path_80217DF4;

typedef struct {
    u8 pad0[0x9C];
    Path_80217DF4 *m9C;
} Obj_80217DF4;

typedef struct {
    f32 x, y, z;
} Point_80217DF4;

typedef struct {
    Point_80217DF4 a;
    Point_80217DF4 b;
    Obj_80217DF4 *owner;
    f32 alpha;
    s16 m20;
    s16 m22;
    f32 dist;
} Strip_80217DF4;

typedef struct {
    u8 pad0[0x24];
    f32 x, y, z;
} Matrix_80217DF4;

f32 func_80217D8C(void *, void *);
extern f32 D_802A8D78;
extern Strip_80217DF4 *gTrailStrips;
extern s32 gTrailStripCount;
extern s32 D_802BADB8;
extern f32 D_802BAFA0;
extern s32 D_802C0FFC;
extern f32 D_802C182C;
extern s32 D_802CBBF4;
extern s32 gMenuResult;
extern void *matrixStackTop;

void func_80217DF4(Obj_80217DF4 *arg0, f32 arg1, s32 arg2, s32 arg3) {
    Point_80217DF4 p[4];
    Point_80217DF4 mid;
    Path_80217DF4 *path;
    FadeData_80217DF4 *fade;
    Strip_80217DF4 *s_1;
    Strip_80217DF4 *s_1_base;
    Strip_80217DF4 *s_2;
    Strip_80217DF4 *s_2_base;
    f32 a0;
    f32 a1;
    f32 y;
    f32 f0, f1, f2, f3, f4, f5;

    path = arg0->m9C;
    s_1_base = gTrailStrips;
    s_1 = (Strip_80217DF4 *)((gTrailStripCount) * sizeof(Strip_80217DF4) + (s32)s_1_base);
    fade = path->mD0;
    p[0].x = path->m60;
    p[0].y = path->m94;
    p[0].z = path->m64;
    p[1].x = path->m68;
    p[1].y = path->m98;
    p[1].z = path->m6C;
    p[2].x = path->m70;
    p[2].y = path->m98;
    p[2].z = path->m74;
    p[3].x = path->m78;
    p[3].y = path->m94;
    p[3].z = path->m7C;
    f0 = p[1].x - p[0].x;
    f1 = p[1].y - p[0].y;
    f2 = p[1].z - p[0].z;
    f3 = p[2].x - p[3].x;
    f4 = p[2].y - p[3].y;
    f5 = p[2].z - p[3].z;
    s_1->a.x = p[0].x + f0 * arg1;
    s_1->a.y = p[0].y + f1 * arg1;
    s_1->a.z = p[0].z + f2 * arg1;
    s_1->b.x = p[3].x + f3 * arg1;
    s_1->b.y = p[3].y + f4 * arg1;
    s_1->b.z = p[3].z + f5 * arg1;
    s_1->owner = arg0;
    a0 = fade->m1C;
    a1 = fade->m48;
    if (D_802C0FFC != 0 && gMenuResult < 2) {
        s_1->alpha = (a0 + (a1 - a0) * arg1) * 255.0f;
    } else {
        s_1->alpha = 255.0f;
    }
    mid.x = (gTrailStrips[gTrailStripCount].a.x + gTrailStrips[gTrailStripCount].b.x) / 2.0f;
    mid.z = (gTrailStrips[gTrailStripCount].a.z + gTrailStrips[gTrailStripCount].b.z) / 2.0f;
    gTrailStrips[gTrailStripCount].dist = func_80217D8C(&mid, &D_802BADB8);
    if (gTrailStrips[gTrailStripCount].dist < D_802BAFA0 || D_802CBBF4 == -1) {
        D_802BAFA0 = gTrailStrips[gTrailStripCount].dist;
        D_802CBBF4 = gTrailStripCount;
    }
    s_2_base = gTrailStrips;
    s_2 = (Strip_80217DF4 *)((gTrailStripCount) * sizeof(Strip_80217DF4) + (s32)s_2_base);
    s_2->m20 = arg3;
    s_2->m22 = arg2;
    y = s_2->a.y + ((Matrix_80217DF4 *) matrixStackTop)->y;
    if (y < D_802A8D78) {
        D_802A8D78 = y;
    }
    if (D_802C182C < y) {
        D_802C182C = y;
    }
    y = s_2->b.y + ((Matrix_80217DF4 *) matrixStackTop)->y;
    if (y < D_802A8D78) {
        D_802A8D78 = y;
    }
    if (D_802C182C < y) {
        D_802C182C = y;
    }
    gTrailStripCount++;
    if (gTrailStripCount >= 0x80) {
        while (1) {
        }
    }
}
