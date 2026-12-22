#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    u32 a;
    u32 b;
    s8 c;
    s8 d;
    s8 e;
} __attribute__((packed)) S11;

/* Copies a 12-byte entry record from src to dst and clears its final flag byte; returns dst. */ S11 *func_80201DB8(S11 *dst, S11 *src) {
    *dst = *src;
    ((s8 *)dst)[11] = 0;
    return dst;
}
