typedef struct {
    u8 pad0[0x14];
    f32 dist;
    u8 pad18[0x12];
    u16 angle;
} Point;
typedef struct {
    s32 flags;
    Point *start;
    Point *end;
} Segment;

f32 getSegmentSpan(Segment *);
void resolveNodeValue(Segment **, Segment *, s32);
f32 getMinNeighborValue(Segment *);
s32 lerpAngle16(s32, s32, f32);
extern s32 boundsLinkingEnabled;

/* Walks the track from position t of segment seg: returns how far the heading turns between the points near and far ahead
 * (binary angle units, whole turns through the segments included) and stores in arg0 the smallest neighbour value on the way. */
f32 func_801F3EA4(f32 *arg0, Segment *seg, f32 t, f32 near, f32 far, s32 key) {
    Segment *node;
    f32 len;
    f32 over;
    f32 dist;
    f32 min;
    u16 heading;
    u16 last;
    s32 total;

    *arg0 = 1000.0f;
    len = getSegmentSpan(seg);
    dist = len * (1.0f - t);
    if (boundsLinkingEnabled == 0 && dist + seg->start->dist <= near) {
        return 0.0f;
    }
    if (near < dist) {
        over = len - (dist - near);
        t = over / len;
        node = seg;
        heading = lerpAngle16(seg->end->angle, seg->start->angle, t);
    } else {
        node = seg;
        while (dist < near) {
            resolveNodeValue(&node, node, key);
            if (node == NULL) {
                return 0.0f;
            }
            dist += getSegmentSpan(node);
        }
        len = getSegmentSpan(node);
        over = len - (dist - near);
        t = over / len;
        heading = lerpAngle16(node->end->angle, node->start->angle, t);
    }
    seg = node;
    len = getSegmentSpan(seg);
    dist = len * (1.0f - t);
    if (boundsLinkingEnabled == 0 && dist + seg->start->dist <= far) {
        return 0.0f;
    }
    total = 0;
    last = heading;
    if (far < dist) {
        over = len - (dist - far);
        heading = lerpAngle16(seg->end->angle, seg->start->angle, over / len);
        min = getMinNeighborValue(seg);
    } else {
        node = seg;
        min = getMinNeighborValue(node);
        while (dist < far) {
            total += (s16) (last - node->start->angle);
            resolveNodeValue(&node, node, key);
            if (node == NULL) {
                return 0.0f;
            }
            dist += getSegmentSpan(node);
            last = node->end->angle;
            min = getMinNeighborValue(node) < min ? getMinNeighborValue(node) : min;
        }
        len = getSegmentSpan(node);
        over = len - (dist - far);
        heading = lerpAngle16(node->end->angle, node->start->angle, over / len);
    }
    *arg0 = min;
    return (s16) (last - heading) + total;
}
