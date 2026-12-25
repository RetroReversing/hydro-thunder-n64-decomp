typedef struct { f32 x, y, z; } P;
f32 func_801DA384(P *p, s32 axis) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    switch (axis) {
    case 0:
        a = p[2].z - p[0].z;
        a *= p[1].y - p[0].y;
        b = p[2].y - p[0].y;
        b *= p[1].z - p[0].z;
        break;
    case 1:
        a = p[2].z - p[0].z;
        a *= p[1].x - p[0].x;
        b = p[2].x - p[0].x;
        b *= p[1].z - p[0].z;
        break;
    case 2:
        a = p[2].y - p[0].y;
        a *= p[1].x - p[0].x;
        b = p[2].x - p[0].x;
        b *= p[1].y - p[0].y;
        break;
    }
    return 1.0f / (a - b);
}
