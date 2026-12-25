s32 firstListNode(void *);
s32 nextListNode(void *, s32);
void func_801F1F58(s32, void *);
void drawBillboardQuad(s32, s32, s32, s32, s32);
void matrixPop(void);
extern s32 gMenuResult;

void func_801DE990(void *object) {
    s32 transform;
    s32 node;
    f32 value;

    transform = *(s32 *)((u8 *)object + 8);
    if (gMenuResult < 2) {
        node = firstListNode((u8 *)object + 0xC);
        if (node != 0) {
            do {
                func_801F1F58(node, object);
                value = *(f32 *)(node + 0x30);
                if (value > 0.75f) {
                    drawBillboardQuad(2, transform + 0xC, node, 0, 0);
                    matrixPop();
                    node = nextListNode((u8 *)object + 0xC, node);
                } else if (value > 0.5f) {
                    drawBillboardQuad(2, transform + 0xC, node, 0, 0);
                    matrixPop();
                    node = nextListNode((u8 *)object + 0xC, node);
                } else {
                    drawBillboardQuad(2, transform + 0xC, node, 0, 0);
                    matrixPop();
                    node = nextListNode((u8 *)object + 0xC, node);
                }
            } while (node != 0);
        }
    }
}
