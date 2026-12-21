typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void vec3Cross(void);

Vec4 * func_80201074(Vec4 *a0, Vec4 *a1, Vec4 *a2) {
    f32 w1 = a1->w;
    f32 w2 = a2->w;

    a0->w = (w1 * w2) - ((a1->x * a2->x) + (a1->y * a2->y) + (a1->z * a2->z));
    vec3Cross();
    a0->x = a0->x + ((w1 * a2->x) + (w2 * a1->x));
    a0->y = a0->y + ((w1 * a2->y) + (w2 * a1->y));
    a0->z = a0->z + ((w1 * a2->z) + (w2 * a1->z));
    return a0;
}
