typedef struct {
    f32 t;
    f32 v[3];
} Key;

typedef struct {
    u32 count;
    Key *data;
} KeyList;

typedef struct {
    u8 pad[0xA0];
    KeyList *keys;
} Owner;

void *allocObject(s32);
void copyVec3(void *, void *);

KeyList *func_801EA270(const Owner *arg0) {
    KeyList *src;
    KeyList *dst;
    u32 count;
    u32 i;
    Key *d;
    Key *s;

    src = arg0->keys;
    if (src == NULL) {
        return NULL;
    }
    dst = allocObject(sizeof(KeyList));
    if (dst == NULL) {
        return NULL;
    }
    count = src->count;
    d = allocObject(count * sizeof(Key));
    if (d == NULL) {
        return NULL;
    }
    dst->count = count;
    dst->data = d;
    s = src->data;
    for (i = 0; i < count; i++) {
        d[i].t = s[i].t;
        copyVec3(d[i].v, s[i].v);
    }
    return dst;
}
