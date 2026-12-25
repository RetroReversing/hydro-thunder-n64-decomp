typedef struct { u8 pad[0x1C]; f32 x, y, r; } Obj;
typedef struct { f32 x, y, z; } Point;
s32 isPointInObjRadius(Point *p, f32 radius, Obj *o) {
    f32 d;
    f32 sq;

    d = p->x - o->x;
    sq = d * d;
    d = p->y - o->y;
    sq += d * d;
    d = radius + o->r;
    return sq <= d * d;
}
