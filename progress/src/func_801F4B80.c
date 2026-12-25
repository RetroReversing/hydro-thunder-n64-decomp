typedef struct Node Node;
typedef struct List List;
struct Node {
    u32 flags;
    Node *a;
    Node *b;
    Node *c;
    List *lst;
    f32 key;
};
struct List {
    u32 count;
    u32 pad;
    Node **items;
};

void accumulateSegmentLength(void *, void *);

s32 func_801F4B80(Node *node) {
    Node *best;
    List *list;
    u32 i;

    node->flags |= 0x80;
    if (node->c == NULL) {
        return 1;
    }
    do {
        best = node;
        if (node->flags & 2) {
            list = (List *) node->c;
            for (i = 0; i < list->count; i++) {
                node = list->items[i];
                accumulateSegmentLength(node->a, best->a);
                accumulateSegmentLength(node->b, node->a);
                do { if (func_801F4B80(node) == 0) {
                    return 0;
                } } while (0);
            }
            return 1;
        }
        node = node->c;
        if (best->flags & 8) {
            if (!(node->flags & 1)) {
                return 0;
            }
            list = node->lst;
            for (i = 0; i < list->count; i++) {
                if (!(list->items[i]->flags & 0x80)) {
                    return 1;
                }
            }
            for (i = 0; i < list->count; i++) {
                if (i == 0) {
                    best = list->items[0];
                } else if (best->b->key < list->items[i]->b->key) {
                    best = list->items[i];
                }
            }
            node->a->key = best->b->key;
        } else {
            accumulateSegmentLength(node->a, best->a);
        }
        accumulateSegmentLength(node->b, node->a);
        do { node->flags |= 0x80; } while (0);
    } while (node->c != NULL);
    return 1;
}
