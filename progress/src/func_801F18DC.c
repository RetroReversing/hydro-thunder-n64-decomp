typedef struct Ent { char pad0[0x40]; s32 id; s32 unk44; void (*fn)(struct Ent *); } Ent;
extern Ent gEntityPool[];
extern s32 gEntityCount;
extern s32 D_8027BEE4;

void func_801F18DC(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    s32 pad[10];

    if (arg0 != 0) {
        for (i = gEntityCount; i > 0; i--) {
            j = i - 1;
            if (arg1 == gEntityPool[j].id && gEntityPool[j].fn != 0) {
                gEntityPool[j].fn(gEntityPool + j);
            }
        }
    } else {
        for (i = D_8027BEE4 + 1; i < 0x20; i++) {
            if (arg1 == gEntityPool[i].id && gEntityPool[i].fn != 0) {
                gEntityPool[i].fn(&gEntityPool[i]);
            }
        }
    }
}
