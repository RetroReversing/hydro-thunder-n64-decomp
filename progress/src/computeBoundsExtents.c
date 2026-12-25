typedef struct { f32 x, y, z; } V3;
typedef struct { V3 center; f32 radius; u32 count; V3 points[1]; } Shape;

void computeBoundsExtents(Shape *shape, V3 *max, V3 *min) {
    u32 i;
    u32 n;
    f32 v;
    f32 r;
    f32 hi;
    f32 lo;

    n = shape->count;
    if (n >= 4) {
        min->x = min->y = min->z = 0.0f;
        max->x = max->y = max->z = 0.0f;
        for (i = 0; i < n; i++) {
            v = shape->points[i].x;
            if (v < min->x) {
                min->x = v;
            }
            if (max->x < v) {
                max->x = v;
            }
            v = shape->points[i].y;
            if (v < min->y) {
                min->y = v;
            }
            if (max->y < v) {
                max->y = v;
            }
            v = shape->points[i].z;
            if (v < min->z) {
                min->z = v;
            }
            if (max->z < v) {
                max->z = v;
            }
        }
    } else {
        r = shape->radius;
        hi = r * 0.70710677f;
        lo = r * -0.70710677f;
        max->x = max->y = max->z = hi;
        min->x = min->y = min->z = lo;
    }
}
