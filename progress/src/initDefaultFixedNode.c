extern s32 gDefaultFixedNode;
void initFixedNode(s32 *p, f32 a, f32 b, f32 c);

/* Initialises gDefaultFixedNode as a fixed node at (0, 0, -2.3) and returns 1. */ s32 initDefaultFixedNode(void) {
    initFixedNode(&gDefaultFixedNode, 0.0f, 0.0f, -2.3f);
    return 1;
}
