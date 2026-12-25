f32 safeSqrt(f32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} LenVec;

f32 func_8021476C(const LenVec *v) {
    f32 lenSq;

    lenSq = (v->x * v->x) + (v->y * v->y) + (v->z * v->z);
    if (lenSq > 0.000001f) {
        return safeSqrt(lenSq);
    }
    return 0.0001f;
}
