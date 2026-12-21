void computeBoundsExtents(void *arg0, void *arg1, void *arg2) {
    u32 i;
    u32 n;
    f32 *p;
    f32 *lo;
    f32 *hi;
    f32 v;
    f32 t;

    n = ((u32 *) arg0)[4];
    if (n >= 4) {
        lo = arg2;
        hi = arg1;
        t = 0.0f;
        lo[2] = t;
        lo[1] = t;
        lo[0] = t;
        hi[2] = t;
        hi[1] = t;
        hi[0] = t;
        if (n != 0) {
            i = 0;
            p = (f32 *) arg0;
            do {
                v = p[5];
                if (v < lo[0]) {
                    lo[0] = v;
                }
                if (hi[0] < v) {
                    hi[0] = v;
                }
                v = p[1];
                if (v < lo[1]) {
                    lo[1] = v;
                }
                if (hi[1] < v) {
                    hi[1] = v;
                }
                v = p[2];
                if (v < lo[2]) {
                    lo[2] = v;
                }
                if (hi[2] < v) {
                    hi[2] = v;
                }
                i++;
                p = (f32 *) ((s8 *) p + 0xC);
            } while (i < n);
        }
    } else {
        t = ((f32 *) arg0)[3];
        hi = arg1;
        lo = arg2;
        hi[2] = t * 0.70710677f;
        hi[1] = t * 0.70710677f;
        hi[0] = t * 0.70710677f;
        lo[2] = t * -0.70710677f;
        lo[1] = t * -0.70710677f;
        lo[0] = t * -0.70710677f;
    }
}
