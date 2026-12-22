#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to handleVehiclePairContact (matched), with its names changed by decompdecomp */
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x34];
    s32 m3C;
} RecA;

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x28];
    s32 m30;
    char pad34[0x8];
    s32 m3C;
} RecB;

extern void *pairRecA;
extern void *pairRecB;
extern s32 D_8027E1F4;
extern f32 D_8027E200;
void func_801FC484(void *);
void func_801F9F60(void *, f32);
void func_801C4480(s32, void *, f32);
void spawnPairContactEffect(s32, void *, f32, s32, s32, s32);

/* Handles contact for the linked vehicle pair (pairRecA, pairRecB): sets their flags, updates both nodes, and spawns the contact effect. */ void handleVehiclePairContactAlt(void) {
    ((RecA *) pairRecA)->m3C = 1;
    ((RecB *) pairRecB)->m3C = 1;
    do { func_801FC484(pairRecB); } while (0);
    func_801F9F60(pairRecA, 1.0f);
    func_801C4480(((RecA *) pairRecA)->m4, ((RecB *) pairRecB)->m4, 1.0f);
    spawnPairContactEffect(((RecA *) pairRecA)->m4, ((RecB *) pairRecB)->m4, D_8027E200, D_8027E1F4, ((RecB *) pairRecB)->m30, *(s32 *)((u8 *)((RecB *) pairRecB)->m4 + 0x1C));
}
