extern s32 cellQueryStamp;
s32 pointInCellBounds(void *, void *, f32, f32);

void *findCellFromNode(f32 arg0, f32 arg1, s32 arg2, void *arg3) {
    s32 **p;
    s32 **end;
    s32 *obj;
    s32 *a3;
    void *r;

    obj = *(s32 **)((u8 *)arg3 + 0x9C);
    *(s32 *)((u8 *)obj + 0x8C) = cellQueryStamp;
    if (*(s32 *)((u8 *)obj + 0x90) != cellQueryStamp) {
        *(s32 *)((u8 *)obj + 0x90) = cellQueryStamp;
        obj = *(s32 **)((u8 *)arg3 + 0x9C);
        if (pointInCellBounds(obj, (u8 *)obj + 0x20, arg0, arg1) != 0) {
            return arg3;
        }
    }
    if (arg2 == 0) {
        return NULL;
    }
    p = *(s32 ***)((u8 *)arg3 + 0x88);
    end = p + *(s32 *)((u8 *)arg3 + 0x84);
    while (p < end) {
        a3 = (s32 *)(*p)[0];
        if (*(s32 *)((u8 *)(*(s32 **)((u8 *)a3 + 0x9C)) + 0x8C) != cellQueryStamp) {
            r = findCellFromNode(arg0, arg1, arg2 - 1, a3);
            if (r != NULL) {
                return r;
            }
        }
        p++;
    }
    p = *(s32 ***)((u8 *)arg3 + 0x90);
    end = p + *(s32 *)((u8 *)arg3 + 0x8C);
    while (p < end) {
        a3 = (s32 *)(*p)[1];
        if (*(s32 *)((u8 *)(*(s32 **)((u8 *)a3 + 0x9C)) + 0x8C) != cellQueryStamp) {
            r = findCellFromNode(arg0, arg1, arg2 - 1, a3);
            if (r != NULL) {
                return r;
            }
        }
        p++;
    }
    return NULL;
}
