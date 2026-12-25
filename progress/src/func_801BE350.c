extern u32 gWaveSlotCount;
extern s32 gWaveSlots[];
extern u32 D_802B5AC0;
typedef struct Node Node;
typedef struct Block { s32 unk0; Node *node; u8 pad8[0x1C]; } Block;
struct Node { u8 pad0[0x8C]; s32 type; Block **link; };
extern Block *D_802B5C7C;
s32 blockHasWaveId(void *block, s32 waveId);

s32 func_801BE350(void) {
    u32 i;
    Node *node;

    gWaveSlotCount = 0;
    for (i = 0; i < D_802B5AC0; i++) {
        if (blockHasWaveId(&D_802B5C7C[i], 0xC6)) {
            node = D_802B5C7C[i].node;
            while (node->type == 1) {
                if (gWaveSlotCount < 0x10) {
                    gWaveSlots[gWaveSlotCount++] = (s32) node;
                }
                if (blockHasWaveId(*node->link, 0xC7)) {
                    return 1;
                }
                node = (*node->link)->node;
            }
        }
    }
    gWaveSlotCount = 0;
    return 0;
}
