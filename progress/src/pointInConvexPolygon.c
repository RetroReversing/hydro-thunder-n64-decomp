s32 pointInConvexPolygon(s32 count, Vec2f *points, f32 px, f32 py) {
    Vec2f edge;
    Vec2f rel;
    Vec2f *end;
    Vec2f *cur;
    s32 sides;
    Vec2f *prev;
    s32 i;

    sides = -1;
    end = points + count;
    cur = points;
    i = 0;
    prev = cur;
    for (; i < count; i++, prev++) {
        cur++;
        if (cur == end) {
            cur = points;
        }
        if (!(i & 1)) {
            rel.x = px - cur->x;
            rel.y = py - cur->y;
        }
        edge.x = cur->x - prev->x;
        edge.y = cur->y - prev->y;
        if (((edge.y * rel.x) - (edge.x * rel.y)) < 0.0f) {
            sides++;
        }
        if ((sides != -1) & (sides != i)) {
            return 0;
        }
    }
    return 1;
}
