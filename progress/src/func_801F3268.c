typedef struct Node {
    s32 flags;
    char pad4[8];
    struct Node *next;
    struct Node *prev;
} Node;

void func_801F3268(Node *nodes, u32 count) {
    u32 i;

    if (nodes != NULL) {
        if (count != 0) {
        for (i = 0; i < count; i++) {
            if (!(nodes[i].flags & 2)) {
                if ((nodes[i].next != NULL) && (nodes[i].next->prev == NULL)) {
                    nodes[i].next->prev = &nodes[i];
                }
            }
            if (!(nodes[i].flags & 1)) {
                if ((nodes[i].prev != NULL) && (nodes[i].prev->next == NULL)) {
                    nodes[i].prev->next = &nodes[i];
                }
            }
        }
        }
    }
}
