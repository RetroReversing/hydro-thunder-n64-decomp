extern u32 chainSegCount;
extern char chainSegUsed[];
extern char chainSegs[];
void appendChainVertex(u32, s32);

void appendChainFrom(u32 arg0, s32 arg1) {
    char *ent = chainSegs;
    u32 i = 0;
    u32 off = 0;
    if (chainSegCount != 0) {
        do {
            if (*(s32 *)(chainSegUsed + off) == 0) {
                s32 cnt = 0;
                s32 *p = (s32 *)ent;
                s32 *target = (s32 *)(chainSegs + arg0 * 0x18 + arg1 * 4);
                while (1) {
                    if (*p == *target) {
                        *(s32 *)(chainSegUsed + off) = 1;
                        appendChainVertex(i, cnt);
                        appendChainFrom(i, cnt == 0);
                        return;
                    }
                    cnt++;
                    p++;
                    if (cnt >= 2) {
                        break;
                    }
                }
            }
            ent += 0x18;
            i++;
            off += 0x18;
        } while (i < chainSegCount);
    }
    appendChainVertex(arg0, arg1);
}
