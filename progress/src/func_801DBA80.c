typedef struct {
    u8 pad0[4];
    f32 normal[3];
    f32 d;
    f32 hitValue;
    u8 type;
    u8 material;
} Plane;
typedef struct { Plane *p; } PP;
typedef struct { u8 v; } B;
typedef struct { f32 v; } F1;
extern f32 *D_802A8734;
extern f32 D_802B4CD0[];
extern f32 D_802B4CD4[];
extern f32 D_802B4CD8[];
extern F1 D_802B4CDC;
extern PP D_802B4CE0;
extern B D_802B4CE4;
extern s16 D_802B5C78;
extern f32 D_802C1828;
extern f32 D_802B4CE8[];
extern f32 D_802B4CEC[];
extern f32 D_802B4CF0[];
extern B D_802B4CF4;
f32 func_8021476C(f32 *v);

void func_801DBA80(s32 arg0, f32 *center, f32 radius, f32 *a, f32 *b, Plane *plane) {
    f32 d[3];
    f32 e[3];
    f32 dist;
    f32 lsq;
    f32 dot;

    d[0] = center[0] - a[0];
    d[1] = center[1] - a[1];
    d[2] = center[2] - a[2];
    e[0] = b[0] - a[0];
    e[1] = b[1] - a[1];
    e[2] = b[2] - a[2];
    dot = e[0] * d[0] + e[1] * d[1] + e[2] * d[2];
    lsq = e[0] * e[0] + e[1] * e[1] + e[2] * e[2];
    if (lsq <= dot) {
        e[0] = e[0] - d[0];
        e[1] = e[1] - d[1];
        e[2] = e[2] - d[2];
    } else if (dot < 0.0f) {
        e[0] = -d[0];
        e[1] = -d[1];
        e[2] = -d[2];
    } else if (lsq != 0.0f) {
        dist = dot / lsq;
        e[0] = dist * e[0] - d[0];
        e[1] = dist * e[1] - d[1];
        e[2] = dist * e[2] - d[2];
    } else {
        return;
    }
    lsq = func_8021476C(e);
    if (lsq < radius) {
        dot = radius / lsq;
    } else {
        lsq = radius;
        dot = 1.0f;
    }
    d[0] = e[0] * dot;
    d[1] = e[1] * dot;
    d[2] = e[2] * dot;
    dist = lsq - radius;
    if (dist < D_802C1828) {
        u8 material;
        D_802B4CD0[0] = center[0] + d[0];
        D_802B4CD4[0] = center[1] + d[1];
        D_802B4CD8[0] = center[2] + d[2];
        D_802B5C78 = 1;
        D_802B4CE8[0] = e[0] - d[0];
        D_802B4CEC[0] = e[1] - d[1];
        D_802B4CF0[0] = e[2] - d[2];
        D_802B4CE4.v = arg0;
        material = plane->material;
        D_802B4CE0.p = 0;
        D_802B4CDC.v = dist;
        D_802A8734 = D_802B4CD0;
        D_802C1828 = dist;
        D_802B4CF4.v = material;
    }
}
