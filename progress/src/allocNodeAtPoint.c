typedef struct { s32 unk0; s32 flags; u8 pad8[0x44]; f32 unk4C; s32 unk50; s32 unk54; } PoolNode;
typedef struct { u8 pad0[0x54]; f32 unk54; u8 pad58[4]; f32 unk5C; } Anchor;
extern PoolNode *gNodeList;
extern u32 gNodeCapacity;
extern u32 gNodeCount;
extern PoolNode *D_802882FC;
extern Anchor *D_80288300;
void func_8021D034(void);

PoolNode *allocNodeAtPoint(f32 *pos) {
    PoolNode *node;
    f32 dx;
    f32 dz;
    f32 distSq;
    u32 i;

    node = NULL;
    if (D_80288300 != NULL) {
        dx = pos[0] - D_80288300->unk54;
        dz = pos[1] - D_80288300->unk5C;
        distSq = dx * dx + dz * dz;
        if (gNodeCount < gNodeCapacity) {
            node = &gNodeList[gNodeCount++];
            node->unk4C = distSq;
            node->unk50 = 0;
            node->unk54 = 0;
            if (D_802882FC == NULL || D_802882FC->unk4C < distSq) {
                D_802882FC = node;
            }
            return node;
        }
        for (i = 0; i < gNodeCount; i++) {
            if (!(gNodeList[i].flags & 2) && gNodeList[i].unk50 != 0) {
                node = &gNodeList[i];
                node->unk4C = distSq;
                node->unk50 = 0;
                node->unk54 = 0;
                func_8021D034();
                return node;
            }
        }
        if (D_802882FC != NULL && distSq < D_802882FC->unk4C) {
            node = D_802882FC;
            node->unk4C = distSq;
            node->unk50 = 0;
            func_8021D034();
            return node;
        }
    }
    return NULL;
}
