s32 firstListNode(void *);
s32 nextListNode(void *, s32);
void func_801F1F58(void *, void *);
void func_801F23F8(s32, void *, void *, s32, s32);
void matrixPop(void);
extern s32 gMenuResult;

void func_801DE990(void *arg0) {
    s32 s0;
    s32 s2;

    s2 = *(s32 *)((u8 *)arg0 + 8);
    if (gMenuResult < 2) {
        s0 = firstListNode((u8 *)arg0 + 0xC);
        if (s0 != 0) {
            do {
                func_801F1F58((void *)s0, arg0);
                func_801F23F8(2, (u8 *)s2 + 0xC, (void *)s0, 0, 0);
                matrixPop();
                s0 = nextListNode((u8 *)arg0 + 0xC, s0);
            } while (s0 != 0);
        }
    }
}
