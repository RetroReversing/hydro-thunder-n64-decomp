typedef struct {
    s32 ring;
    s32 point;
    f32 scaleX;
    f32 scaleY;
    f32 offsetX;
    f32 offsetY;
    s32 angle;
} RingPointRef;
typedef struct {
    u8 pad0[0x170];
    u32 refCount;
    u8 pad174[0x1B0 - 0x174];
    RingPointRef *refs;
} AudioConfig;
void resolveRingPoint(Vec2f *out, s32 *pointIndex, RingPointRef *ref);
extern AudioConfig *sAudioConfig;

RingPointRef *func_801F3110(f32 x, f32 y) {
    Vec2f out;
    Vec2f pos;
    s32 pointIndex;
    RingPointRef *ref;
    RingPointRef *best;
    f32 bestDist;
    f32 dist;
    f32 dx;
    f32 dy;
    s32 first;
    u32 i;

    first = 1;
    pos.x = x;
    pos.y = y;
    best = 0;
    for (i = 0; i < sAudioConfig->refCount; i++) {
        ref = &sAudioConfig->refs[i];
        resolveRingPoint(&out, &pointIndex, ref);
        dx = pos.x - out.x; dy = pos.y - out.y; dist = dx * dx + dy * dy;
        if (first) {
            bestDist = dist;
            best = ref;
            first = 0;
        } else if (dist < bestDist) {
            bestDist = dist;
            best = ref;
        }
    }
    return best;
}
