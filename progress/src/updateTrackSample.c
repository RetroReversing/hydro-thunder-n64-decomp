typedef struct TrackNode TrackNode;
typedef struct Sample Sample;
f32 getBoundsOwnerLimit(void);
f32 func_801F440C(void *, s32, s32);
f32 func_801F4574(void *, s32, s32);
extern s32 boundsLinkingEnabled;
extern s32 D_802C7F80;
struct Point { char pad[0x14]; f32 height; };
typedef struct { char pad0[4]; struct Point *a; struct Point *b; } Seg;
typedef struct { char pad0[8]; Seg *seg; f32 t; f32 u; f32 height; f32 prev; char pad1C[4]; f32 base; char pad24[0x18]; s32 index; } Out;
typedef struct { s32 x; s32 z; } Pos;

void updateTrackSample(Seg *seg, Pos *pos, Out *out) {
    f32 delta;
    s32 place;
    f32 high;
    f32 low;
    f32 base;

    out->seg = seg;
    out->t = func_801F440C(seg, pos->x, pos->z);
    out->u = func_801F4574(seg, pos->x, pos->z);
    out->prev = out->height;
    high = out->seg->b->height;
    low = out->seg->a->height;
    delta = (high - low) * (1.0f - out->t);
    if (boundsLinkingEnabled != 0) {
        base = out->seg->a->height + (D_802C7F80 - (place = out->index + 1)) * getBoundsOwnerLimit();
    } else {
        base = low;
    }
    out->height = delta + base;
    out->base = delta + out->seg->a->height;
}
