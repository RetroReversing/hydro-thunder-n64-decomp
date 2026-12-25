extern u32 chainSegCount;
typedef struct { s32 used; s32 pad[5]; } Used;
typedef struct { s32 v[6]; } Seg;
extern Used chainSegUsed[];
extern Seg chainSegs[];

s32 claimChainStart(s32 *seg, s32 *end) {
    u32 i;
    u32 j;
    u32 k;

    for (i = 0; i < chainSegCount; i++) {
        if (chainSegUsed[i].used == 0) {
            for (j = 0; j < 2; j++) {
                for (k = 0; k < chainSegCount; k++) {
                    if (chainSegUsed[k].used == 0 && k != i && (chainSegs[i].v[j] == chainSegs[k].v[0] || chainSegs[i].v[j] == chainSegs[k].v[1])) {
                        break;
                    }
                }
                if (k == chainSegCount) {
                    chainSegUsed[i].used = 1;
                    if (seg != NULL) {
                        *seg = i;
                    }
                    if (end != NULL) {
                        *end = j;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
