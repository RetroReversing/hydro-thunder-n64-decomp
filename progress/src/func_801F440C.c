typedef struct { f32 x; f32 y; f32 dx; f32 dy; } EdgeLine;
typedef struct { s32 pad0; EdgeLine *left; EdgeLine *right; } EdgeSegment;

f32 func_801F440C(EdgeSegment *seg, f32 x, f32 y) {
    f32 v[8];
    f32 numerator;
    f32 denominator;
    f32 t;

    v[0] = x - seg->right->x;
    v[1] = y - seg->right->y;
    v[2] = x - seg->left->x;
    v[3] = y - seg->left->y;
    v[5] = seg->right->dx;
    v[4] = -seg->right->dy;
    v[7] = -seg->left->dx;
    v[6] = seg->left->dy;
    numerator = v[0] * v[4] + v[1] * v[5];
    denominator = v[2] * v[6] + v[3] * v[7] + numerator;
    if ((denominator > 1e-13f) || (denominator < -1e-13f)) {
        t = numerator / denominator;
        if (t < 0.0f) {
            return 0.0f;
        }
        if (t > 1.0f) {
            return 1.0f;
        }
        return t;
    }
    return 0.0f;
}
