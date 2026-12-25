typedef struct {
    s32 x;
    s32 y;
} Point;

typedef struct {
    u8 pad0[0x84];
    Point pos;
} Body;

typedef struct {
    s32 flags;
    u8 pad4[0x20];
    f32 speed;
    u8 pad28[0x28];
    Body *body;
    u8 pad54[0x90];
    void *curve;
    u8 padE8[4];
    s32 *node;
    u8 padF0[0x18];
    s32 state;
    u8 pad10C[0x3C];
    f32 rangeValue;
    u8 pad14C[0x18];
    s32 status;
} Actor;

typedef struct Node Node;
typedef struct Src Src;
typedef struct Seg Seg;
typedef struct Pos Pos;
typedef struct Out Out;
typedef struct Boat Boat;

f32 evalActorRangeCurve(void *actor);
void func_801FF980(void *, s32);
s32 isBoundsLinkFlagSet(void);
s32 sampleTrackNode(s32 **outNode, s32 *outPoint, u8 *owner, s32 *startNode);
s32 findBoundsNodeAt(Node **, Point *, Node *);
void func_801FF658(Src *, f32 *, u8 *, s32);
s32 func_801FFA88(Boat *);
void updateTrackSample(Seg *, Pos *, Out *);

void func_801FFC34(Actor *arg0) {
    Point pos;
    Point *p;
    s32 sample[2];
    s32 *node;
    s32 *found;
    s32 *cur;

    if (arg0->status & 0x8000) {
        func_801FF980(arg0, 0);
        arg0->state = 1;
        arg0->status &= ~0x8000;
    }
    if (isBoundsLinkFlagSet() != 0) {
        pos = arg0->body->pos;
        p = &pos;
        if (findBoundsNodeAt((Node **) &node, p, (Node *) arg0->node) != 0) {
            cur = node;
            if (!(*cur & 0x10000)) {
                if ((arg0->status & 0x24) == 0x24) {
                    if (arg0->speed != 0.0f) {
                        goto done;
                    }
                    goto resample;
                }
                if (func_801FFA88((Boat *) arg0) != 0) {
                    if (arg0->state == 0 && (arg0->flags & 1)) {
                        goto done;
                    }
                    goto resample;
                }
                cur = node;
            }
            updateTrackSample((Seg *) cur, (Pos *) p, (Out *) &arg0->curve);
        } else {
resample:
            if (sampleTrackNode(&found, sample, (u8 *) arg0, arg0->node) != 0) {
                func_801FF658((Src *) found, (f32 *) sample, (u8 *) arg0, 1);
                updateTrackSample((Seg *) found, (Pos *) sample, (Out *) &arg0->curve);
                func_801FF980(arg0, 1);
            }
        }
    }
done:
    if (arg0->flags & 1) {
        arg0->rangeValue = evalActorRangeCurve(arg0);
    }
}
