#include "common.h"

typedef struct {
    u32 a;
    u32 b;
    s8 c;
    s8 d;
    s8 e;
} __attribute__((packed)) S11;

S11 *func_80201DB8(S11 *arg0, S11 *arg1) {
    *arg0 = *arg1;
    ((s8 *)arg0)[11] = 0;
    return arg0;
}
