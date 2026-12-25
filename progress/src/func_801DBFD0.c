extern f32 D_8027A1F0;
extern f32 D_8027A1F4;
extern f32 gPlaneHitValue;
extern f32 D_8027A1FC;
extern f32 D_8027A200;
extern f32 D_8027A204;
extern f32 D_8027A208;
extern f32 D_8027A20C;
extern f32 D_8027A210;

typedef struct {
    f32 x, y, z;
} Vec;
typedef struct {
    char pad0[0x20];
    f32 x0, y0;
    f32 pad28;
    f32 x1, y1;
    f32 pad34;
    f32 x2, y2;
} Tri;

s32 func_801DBFD0(Vec *p, Tri *t) {
    D_8027A200 = p->z - t->y0;
    D_8027A1FC = p->y - t->x0;
    D_8027A204 = t->x1 - t->x0;
    D_8027A208 = t->y1 - t->y0;
    D_8027A20C = t->x2 - t->x0;
    D_8027A210 = t->y2 - t->y0;
    D_8027A1F4 = (D_8027A200 * D_8027A204 - D_8027A1FC * D_8027A208) * gPlaneHitValue;
    if (D_8027A1F4 < 0.0f || D_8027A1F4 > 1.0f) {
        return 0;
    }
    D_8027A1F0 = (D_8027A1FC * D_8027A210 - D_8027A200 * D_8027A20C) * gPlaneHitValue;
    if (D_8027A1F0 >= 0.0f && D_8027A1F0 + D_8027A1F4 <= 1.0f) {
        return 1;
    }
    return 0;
}
