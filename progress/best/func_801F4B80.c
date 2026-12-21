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

s32 func_801F4B80(Node *arg0) {
    Node *s1;
    Node *s3;
    Node *temp;
    List *s2;
    u32 s0;

    s1 = arg0;
    s1->flags |= 0x80;
    if (s1->c == NULL) {
        return 1;
    }
    for (;;) {
        s3 = s1;
        if (s1->flags & 2) {
            s2 = (List *) s1->c;
            if (s2->count == 0) {
                return 1;
            }
            s0 = 0;
            do {
                s1 = s2->items[s0];
                accumulateSegmentLength(s1->a, s3->a);
                accumulateSegmentLength(s1->b, s1->a);
                if (func_801F4B80(s1) == 0) {
                    return 0;
                }
                s0++;
            } while (s0 < s2->count);
            return 1;
        }
        s1 = s1->c;
        if (s3->flags & 8) {
            if (!(s1->flags & 1)) {
                return 0;
            }
            s2 = s1->lst;
            for (s0 = 0; s0 < s2->count; s0++) {
                if (!(s2->items[s0]->flags & 0x80)) {
                    return 1;
                }
            }
            for (s0 = 0; s0 < s2->count; s0++) {
                if (s0 == 0) {
                    s3 = s2->items[0];
                } else if (s3->b->key < s2->items[s0]->b->key) {
                    s3 = s2->items[s0];
                }
            }
            s1->a->key = s3->b->key;
        } else {
            accumulateSegmentLength(s1->a, s3->a);
        }
        accumulateSegmentLength(s1->b, s1->a);
        s1->flags |= 0x80;
        if (s1->c == NULL) {
            return 1;
        }
    }
}
