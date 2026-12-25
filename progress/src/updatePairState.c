#define F(p, o) (*(u32 *)((u8 *)(p) + (o)))

void handleVehiclePairContact(void);
void resolvePairCollision(void);
void handleVehiclePairContactAlt(void);
void func_801FAFB0(void);
void applyVehiclePairContact(void);
void func_801FB4D8(void);
extern void *pairRecA;
extern void *pairRecB;
extern void *pairCraftA;
extern void *pairCraftB;

/* Dispatches on the state of record B and, for each state, orders the two linked records by flag 0x1000 before calling the matching handler. */ void updatePairState(void) {
    void *recA;
    void *recB;
    u32 state;
    u32 flagsA;
    u32 flagsB;

    recB = pairRecB;
    state = F(recB, 0xC);
    if (state == 2) {
        goto L7BC;
    }
    if (state < 3) {
        if (state == 1) {
            goto L73C;
        }
        return;
    }
    if (state == 3) {
        goto L80C;
    }
    return;

L73C:
    recA = pairRecA;
    flagsA = F(F(recA, 0x10), 0x80);
    flagsB = F(F(recB, 0x10), 0x80);
    if (!((flagsA ^ flagsB) & 0x1000)) {
        handleVehiclePairContact();
        return;
    }
    if (flagsA & 0x1000) {
        pairCraftA = recA;
        pairCraftB = recB;
        resolvePairCollision();
        return;
    }
    pairCraftA = recB;
    pairCraftB = recA;
    resolvePairCollision();
    return;

L7BC:
    if (!(F(F(pairRecA, 0x10), 0x80) & 0x1000) || (F(F(recB, 0x4), 0x18) & 4)) {
        handleVehiclePairContactAlt();
        return;
    }
    func_801FAFB0();
    return;

L80C:
    if (!(F(F(pairRecA, 0x10), 0x80) & 0x1000) || (F(F(recB, 0x4), 0x18) & 4)) {
        applyVehiclePairContact();
        return;
    }
    func_801FB4D8();
}
