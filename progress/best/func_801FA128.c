s32 updateBoostTimer(void *, s32, s32, s32);
s32 func_801FA288();
s32 func_801FA448();
s32 updatePairRecords();
s32 updatePairState();
s32 func_801FC16C();
extern void *pairRecA;
extern void *pairRecB;

void func_801FA128(void) {
    void *temp_a0;
    void *temp_v1_2;

    temp_a0 = *(void **)((u8 *)pairRecA + 0x10);
    if ((*(s32 *)((u8 *)temp_a0 + 0x74) != 2) || (*(s32 *)((u8 *)temp_a0 + 0x138) != *(s32 *)pairRecB)) {
        switch (*(u32 *)((u8 *)pairRecB + 8)) {
        case 1:
            func_801FC16C(temp_a0, 1);
            func_801FA288();
            break;
        case 2:
            func_801FC16C(temp_a0, 1);
            func_801FA448();
            break;
        case 4:
            updatePairRecords();
            break;
        case 5:
            temp_v1_2 = *(void **)((u8 *)pairRecB + 0x10);
            if ((*(s32 *)((u8 *)temp_v1_2 + 0x74) != 2) || (*(s32 *)((u8 *)temp_v1_2 + 0x138) != *(s32 *)pairRecA)) {
                func_801FC16C(temp_a0, 1);
                func_801FC16C(*(void **)((u8 *)pairRecB + 0x10), 1);
                updatePairState();
            } else {
                return;
            }
            break;
        default:
            return;
        }
        updateBoostTimer(*(void **)((u8 *)pairRecA + 0x10), *(s32 *)((u8 *)pairRecA + 0x38), 0, *(s32 *)((u8 *)pairRecA + 0x3C));
        if (*(u32 *)((u8 *)pairRecB + 8) == 5) {
            updateBoostTimer(*(void **)((u8 *)pairRecB + 0x10), *(s32 *)((u8 *)pairRecB + 0x38), 0, *(s32 *)((u8 *)pairRecB + 0x3C));
        }
    }
}
