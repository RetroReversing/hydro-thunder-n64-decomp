extern u8 gSineTable[];
f32 safeSqrt(f32);
s32 atan2Angle16(f32, f32);
typedef struct { f32 x, y, z, w; } Quat;
#define TBL(x) (*(f32 *)((u8 *)gSineTable + ((((s32)(x)) >> 2) & 0x3FFC)))

Quat *func_8020159C(Quat *out, const Quat *a, const Quat *b, f32 t) {
    f32 dot;
    f32 inv;
    f32 angle;
    f32 sn;
    f32 unused[2];
    f32 k0;
    f32 k1;

    dot = a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
    if ((1.0f - dot) > 0.0001f) {
        sn = safeSqrt(1.0f - dot * dot);
        inv = 1.0f / sn;
        angle = (f32) atan2Angle16(sn, (dot >= 0.0f) ? dot : -dot);
        k0 = TBL(angle * t) * inv;
        k1 = TBL(angle - angle * t) * inv;
    } else {
        k0 = t;
        k1 = 1.0f - t;
    }
    if (dot < 0.0f) {
        out->x = k1 * a->x + k0 * -b->x;
        out->y = k1 * a->y + k0 * -b->y;
        out->z = k1 * a->z + k0 * -b->z;
        out->w = k1 * a->w + k0 * -b->w;
    } else {
        out->x = k1 * a->x + k0 * b->x;
        out->y = k1 * a->y + k0 * b->y;
        out->z = k1 * a->z + k0 * b->z;
        out->w = k1 * a->w + k0 * b->w;
    }
    return out;
}
