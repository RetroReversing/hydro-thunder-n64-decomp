#define F_PTR(p, off) (*(void **)((s8 *)(p) + (off)))
#define F_F32(p, off) (*(f32 *)((s8 *)(p) + (off)))
#define F_U16(p, off) (*(u16 *)((s8 *)(p) + (off)))

f32 func_801F3E60(void *);
s32 func_801F3638(void **, void *, s32);
f32 func_801F3E78(void *);
u16 lerpAngle16(u16, u16, f32);
extern s32 boundsLinkingEnabled;

f32 func_801F3EA4(f32 *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5) {
    void *node;
    f32 len, acc, frac, len2, acc2, fs1, t;
    u16 a, b, c, s1, s2;
    s32 s3;

    *arg0 = 1000.0f;
    len = func_801F3E60(arg1);
    acc = len * (1.0f - arg2);
    node = arg1;
    if (boundsLinkingEnabled == 0 && (acc + F_F32(F_PTR(arg1, 4), 0x14)) <= arg3) {
        return 0.0f;
    }
    if (arg3 < acc) {
        frac = (len - (acc - arg3)) / len;
        a = F_U16(F_PTR(arg1, 8), 0x2A);
        b = F_U16(F_PTR(arg1, 4), 0x2A);
    } else {
        if (acc < arg3) {
            do {
                func_801F3638(&node, node, arg5);
                if (node == NULL) {
                    return 0.0f;
                }
                acc += func_801F3E60(node);
            } while (acc < arg3);
        }
        len = func_801F3E60(node);
        frac = (len - (acc - arg3)) / len;
        a = F_U16(F_PTR(node, 8), 0x2A);
        b = F_U16(F_PTR(node, 4), 0x2A);
    }
    c = lerpAngle16(a, b, frac);
    len2 = func_801F3E60(node);
    acc2 = len2 * (1.0f - frac);
    if (boundsLinkingEnabled == 0 && (acc2 + F_F32(F_PTR(node, 4), 0x14)) <= arg4) {
        return 0.0f;
    }
    s3 = 0;
    s2 = c;
    if (arg4 < acc2) {
        s1 = lerpAngle16(F_U16(F_PTR(node, 8), 0x2A), F_U16(F_PTR(node, 4), 0x2A), (len2 - (acc2 - arg4)) / len2);
        fs1 = func_801F3E78(node);
    } else {
        fs1 = func_801F3E78(node);
        while (acc2 < arg4) {
            s3 += (s16)(s2 - F_U16(F_PTR(node, 4), 0x2A));
            func_801F3638(&node, node, arg5);
            if (node == NULL) {
                return 0.0f;
            }
            s2 = F_U16(F_PTR(node, 8), 0x2A);
            acc2 += func_801F3E60(node);
            t = func_801F3E78(node);
            if (t < fs1) {
                fs1 = t;
            }
        }
        len2 = func_801F3E60(node);
        s1 = lerpAngle16(F_U16(F_PTR(node, 8), 0x2A), F_U16(F_PTR(node, 4), 0x2A), (len2 - (acc2 - arg4)) / len2);
    }
    *arg0 = fs1;
    return (f32)((s16)(s2 - s1) + s3);
}
