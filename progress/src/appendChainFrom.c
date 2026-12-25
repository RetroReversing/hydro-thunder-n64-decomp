extern u32 chainSegCount;
typedef struct { s32 used; s32 pad[5]; } Used;
typedef struct { f32 *v[6]; } Seg;
extern Used chainSegUsed[];
extern Seg chainSegs[];
void appendChainVertex(s32, s32);

void appendChainFrom(s32 seg, s32 end) {
    u32 i;
    u32 j;

    for (i = 0; i < chainSegCount; i++) {
        if (chainSegUsed[i].used == 0) {
            for (j = 0; j < 2; j++) {
                if (chainSegs[i].v[j] == chainSegs[seg].v[end]) {
                    chainSegUsed[i].used = 1;
                    appendChainVertex(i, j);
                    appendChainFrom(i, j == 0);
                    return;
                }
            }
        }
    }
    appendChainVertex(seg, end);
}
