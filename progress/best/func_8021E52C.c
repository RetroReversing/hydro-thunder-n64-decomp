extern u32 cellCount;
extern void **cellTable;

void func_8021E52C(void) {
    u32 n;
  u32 key;
    u32 i;
    char *p;
    char *q;
    n = cellCount;
    p = (char *) cellTable;
    i = 0;
    if (n > i) {
        q = p + 4;
        key = n;
        do {
            void *v0 = *(void **) p;
            void *v1 = *(void **) q;
            void *a0 = *(void **) (q + 0x98);
            f32 ft0 = *(f32 *) ((char *) v0 + 0x18);
            f32 fv1 = *(f32 *) ((char *) v1 + 0x18);
            if (*(s32 *) ((char *) v0 + 0x14) == 1) {
                ft0 = fv1;
            }
            i += 1;
            q += 0xA0;
            p += 0xA0;
            *(f32 *) ((char *) a0 + 0x94) = ft0;
            *(f32 *) ((char *) a0 + 0x98) = fv1;
            *(f32 *) ((char *) a0 + 0x9C) = fv1 - ft0;
        } while (i < key);
    }
}
