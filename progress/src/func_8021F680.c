typedef struct Node Node;
typedef struct {
    Node *from;
    Node *to;
} Link;
struct Node {
    char pad0[0x84];
    u32 numIn;
    Link **in;
    u32 numOut;
    Link **out;
};
typedef void (*SlotHandler)(s32, s32);
extern SlotHandler D_80288440;
void callNodeSlotHandlers(void *node, s32 mode);

void func_8021F680(Node *a, Node *b, SlotHandler handler) {
    Link *link;
    u32 numA;
    u32 numB;
    u32 i;

    if (a == b || a == 0 || b == 0) {
        return;
    }
    numA = a->numOut;
    numB = b->numIn;
    D_80288440 = handler;
    if (numA == 1) {
        link = a->out[0];
        if (link->to == b) {
            callNodeSlotHandlers(link, 1);
            return;
        }
    } else if (numB == 1) {
        link = b->in[0];
        if (link->from == a) {
            callNodeSlotHandlers(link, 1);
            return;
        }
    } else if (numA != 1 && numB != 1) {
        for (i = 0; i < numA; i++) {
            link = a->out[i];
            if (link->to == b) {
                callNodeSlotHandlers(link, 1);
                return;
            }
        }
        for (i = 0; i < numB; i++) {
            link = b->in[i];
            if (link->from == a) {
                callNodeSlotHandlers(link, 1);
                return;
            }
        }
    }
    numA = a->numIn;
    numB = b->numOut;
    if (numA == 1) {
        link = a->in[0];
        if (link->from == b) {
            callNodeSlotHandlers(link, 0);
            return;
        }
    } else if (numB == 1) {
        link = b->out[0];
        if (link->to == a) {
            callNodeSlotHandlers(link, 0);
            return;
        }
    } else if (numA != 1 && numB != 1) {
        for (i = 0; i < numA; i++) {
            link = a->in[i];
            if (link->from == b) {
                callNodeSlotHandlers(link, 0);
                return;
            }
        }
        for (i = 0; i < numB; i++) {
            link = b->out[i];
            if (link->to == a) {
                callNodeSlotHandlers(link, 0);
                return;
            }
        }
    }
}
