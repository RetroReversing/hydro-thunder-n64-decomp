typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Func801DADVec;

f32 safeSqrt(f32);

s32 func_801DAD70(Func801DADVec *v) {
    f32 __repair_fzero = 0.0f;

    f32 len2;
    f32 len;
    f32 inv;

    len2 = (v->x * v->x) + (v->y * v->y) + (v->z * v->z);
    if (len2 > 0.0001f) {
        len = safeSqrt(len2);
        inv = 1.0f / len;
        v->x = v->x * inv;
        v->y = v->y * inv;
        v->z = v->z * inv;
        return 1;
    }
    v->z = __repair_fzero;
    v->y = __repair_fzero;
    v->x = __repair_fzero;
    return 0;
}
