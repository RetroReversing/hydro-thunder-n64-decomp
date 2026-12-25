typedef struct Node Node;
struct Node {
    u32 flags;
    u8 pad4[4];
    Node **items;
    u8 padC[4];
    Node *child;
};

Node *func_801F4DAC(Node *node) {
    while (node->child != NULL) {
        if (!(node->flags & 1)) {
            node = node->child;
        } else {
            node = *node->child->items;
        }
    }
    return node;
}
