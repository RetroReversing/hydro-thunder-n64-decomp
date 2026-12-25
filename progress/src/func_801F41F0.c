typedef struct { s32 flags; u8 *start; u8 *end; } Segment;

f32 getSegmentSpan(void *);
void resolveNodeValue(void **, void *, s32);
Vec2f func_801F3B2C(void *, f32, s32);
Vec2f func_801F3DC4(void *, f32, s32);
extern void *boundsLinkNode;
extern s32 boundsLinkingEnabled;

Vec2f func_801F41F0(Segment *segment, f32 t, f32 distance, f32 offset, s32 key) {
    Vec2f result;
    Vec2f tangent;
    Vec2f point;
    void *node;
    f32 span;
    f32 start;
    f32 travelled;
    f32 ratio;

    span = getSegmentSpan(segment);
    start = span * (1.0f - t);
    if (boundsLinkingEnabled == 0 && start + *(f32 *)(segment->start + 0x14) <= distance) {
        return func_801F3B2C(boundsLinkNode, offset, key);
    }
    if (distance <= start) {
        tangent = func_801F3DC4(segment, offset, key);
        ratio = (span - (start - distance)) / span;
        tangent.x *= ratio;
        tangent.y *= ratio;
        point = func_801F3B2C(segment, offset, key);
        result.x = point.x + tangent.x;
        result.y = point.y + tangent.y;
        return result;
    }
    travelled = start;
    node = segment;
    while (travelled < distance) {
        resolveNodeValue(&node, node, key);
        if (node == NULL) {
            return func_801F3B2C(segment, offset, key);
        }
        travelled += getSegmentSpan(node);
    }
    tangent = func_801F3DC4(node, offset, key);
    span = getSegmentSpan(node);
    ratio = (span - (travelled - distance)) / span;
    tangent.x *= ratio;
    tangent.y *= ratio;
    point = func_801F3B2C(node, offset, key);
    result.x = point.x + tangent.x;
    result.y = point.y + tangent.y;
    return result;
}
