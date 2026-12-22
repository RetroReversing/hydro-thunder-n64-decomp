#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 localToWorldPoint();
s32 transformScaledPoint(void *, void *, f32, void *);
extern s32 gSineIndex;

/* Copies a list of 16-byte entries from the source to the destination table: each scalar is scaled by the owner's factor and each vector is transformed by its basis. Name and purpose inferred from the loop body. */ void transformScaledEntries(void *arg0) {
    u8 *a1;
    u8 *v1;
    u8 *t0;
    u8 *s1;
    u8 *s2;
    u8 *s4;
    f32 k;
    f32 tmp;
    u32 n;
    u32 i;

    a1 = *(u8 **)((u8 *)arg0 + 8);
    v1 = *(u8 **)((u8 *)arg0 + 0x10);
    *(s32 *)((u8 *)arg0 + 0x18) = gSineIndex;
    t0 = *(u8 **)((u8 *)arg0 + 0x14);
    k = *(f32 *)(a1 + 0x54);
    s2 = *(u8 **)(v1 + 4);
    n = *(u32 *)v1;
    s1 = *(u8 **)(t0 + 4);
    s4 = a1 + 0x24;
    if (k == 1.0f) {
        for (i = 0; i < n; s1 += 0x10) {
            localToWorldPoint(s1 + 4, s2 + 4, s4);
            tmp = *(f32 *)s2;
            i++;
            s2 += 0x10;
            *(f32 *)s1 = tmp;
        }
    } else {
        for (i = 0; i < n; s1 += 0x10) {
            transformScaledPoint(s1 + 4, s2 + 4, k, s4);
            tmp = *(f32 *)s2 * k;
            i++;
            s2 += 0x10;
            *(f32 *)s1 = tmp;
        }
    }
}

