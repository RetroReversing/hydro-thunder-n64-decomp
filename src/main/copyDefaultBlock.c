#include "common.h"

typedef struct {
    s32 w[9];
} Block;

extern Block defaultBlockTemplate;

s32 *copyDefaultBlock(s32 *arg0) {
    *(Block *)arg0 = defaultBlockTemplate;
    return arg0;
}
