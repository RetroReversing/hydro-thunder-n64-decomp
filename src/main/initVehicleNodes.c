#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void initFixedNode(char *p, f32 a, f32 b, f32 c);
void initRotatedNode(char *p, s32 n, f32 a, f32 b, f32 c);
extern char sSideNodeLeft[];
extern char sSideNodeRight[];
extern char sJetNodes[];

/* Sets up the two side nodes and the eight jet nodes (four per side, rotated by a fixed angle) with their fixed offsets; returns 1. */ s32 initVehicleNodes(void) {
    initFixedNode(sSideNodeLeft, -4.169f, 3.109f, -9.44f);
    initFixedNode(sSideNodeRight, 4.169f, 3.109f, -9.44f);
    initRotatedNode(sJetNodes, 0x2500, -2.0f, 3.1f, -9.8f);
    initRotatedNode(sJetNodes + 0x6C, 0x2500, -2.0f, 3.0f, -10.4f);
    initRotatedNode(sJetNodes + 0xD8, 0x2500, -2.0f, 2.9f, -11.3f);
    initRotatedNode(sJetNodes + 0x144, 0x2500, -2.0f, 2.8f, -12.0f);
    initRotatedNode(sJetNodes + 0x1B0, 0xD900, 2.0f, 3.1f, -9.8f);
    initRotatedNode(sJetNodes + 0x21C, 0xD900, 2.0f, 3.0f, -10.4f);
    initRotatedNode(sJetNodes + 0x288, 0xD900, 2.0f, 2.9f, -11.3f);
    initRotatedNode(sJetNodes + 0x2F4, 0xD900, 2.0f, 2.8f, -12.0f);
    return 1;
}

