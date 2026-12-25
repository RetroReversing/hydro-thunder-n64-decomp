extern int sDefaultFixedNode;
int initFixedNode(void *, int, float, float);

/* Sets up sDefaultFixedNode as a fixed node at (9.7, -25.0) and returns 1. */ int initDefaultFixedNodeEntry(void) {
    initFixedNode(&sDefaultFixedNode, 0, 9.7f, -25.0f);
    return 1;
}
