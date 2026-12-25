typedef struct {
    f32 scale;
    s32 base;
} AngleOctant;

f32 sampleFloatTable(f32 *, f32, s32); /* matched callee */
extern AngleOctant D_80264E80[];
extern f32 D_80272F50;

s32 atan2Angle16(f32 y, f32 x) {
    f32 t;
    s32 octant;

    octant = 0;
    if (x < 0.0f) {
        octant = 2;
        x = -x;
    }
    if (y < 0.0f) {
        octant += 4;
        y = -y;
    }
    if (x < y) {
        t = x;
        x = y;
        y = t;
        octant += 1;
    }
    if (x == 0.0f) {
        return (octant >= 4) << 14;
    }
    return (s32) (sampleFloatTable(&D_80272F50, (y / x) * 128.0f, 0x81) * D_80264E80[octant].scale) + D_80264E80[octant].base;
}
