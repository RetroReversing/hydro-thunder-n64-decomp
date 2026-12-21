typedef struct {
    u32 count;
    f32 *data;
} Func801EASrc;

void *allocObject(s32);
void copyVec3(void *, void *);

void *func_801EA270(void *arg0) {
    Func801EASrc *src;
    Func801EASrc *dst;
    u32 count;
    u32 i;
    f32 *s;
    f32 *d;

    src = *(Func801EASrc **) ((u8 *) arg0 + 0xA0);
    if (src == NULL) {
        return NULL;
    }
    dst = allocObject(8);
    if (dst == NULL) {
        return NULL;
    }
    count = src->count;
    d = allocObject(count * 0x10);
    if (d == NULL) {
        return NULL;
    }
    dst->count = count;
    dst->data = d;
    if (count != 0) {
        s = src->data;
        for (i = 0; i < count; i++) {
            *d = *s;
            copyVec3(d + 1, s + 1);
            s += 4;
            d += 4;
        }
    }
    return dst;
}
