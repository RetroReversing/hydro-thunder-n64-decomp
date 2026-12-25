typedef struct {
    u32 a;
    u32 b;
    s8 c;
    s8 d;
    s8 e;
} __attribute__((packed)) S11;

/* Copies a 12-byte entry record from src to dst and clears its final flag byte; returns dst. */ S11 *copyEntryRecord(S11 *dst, S11 *src) {
    *dst = *src;
    ((s8 *)dst)[11] = 0;
    return dst;
}
