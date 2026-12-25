typedef struct { f32 x; f32 y; f32 z; } Vec3f;

typedef struct {
    s32 type;
    void *texture;
    void *owner;
    s32 *refCount;
    s8 inUse;
    u8 pad11[0x37];
} Node;

typedef struct {
    s32 count;
    s32 a;
    s32 b;
    u8 pad[0x24];
} Aux;

void func_8021CD88(Node *, s32, u32, Vec3f *, Vec3f *, f32 *, f32);
extern char D_802615F0[];
extern Node D_80285C90[];
extern Aux gAuxWordTable[];
extern s32 gSineIndex;

Node *func_8021BB00(s32 arg0, void *arg1, void *arg2, u32 arg3, Vec3f *arg4, Vec3f *arg5, f32 *arg6) {
    Node *node;
    u32 i;
    u32 j;
    u32 k;

    if (arg3 < 2) {
        return NULL;
    }
    if (arg1 == NULL) {
        arg1 = D_802615F0;
    }
    for (i = 0; i < 0x50; i++) {
        node = &D_80285C90[i];
        if (node->inUse == 0) {
            node->inUse = 1;
            node->owner = arg2;
            func_8021CD88(node, arg0, arg3, arg4, arg5, arg6, *(f32 *) ((u8 *) arg2 + 0x54));
            node->texture = arg1;
            for (j = 0; j < 0x50; j++) {
                if (j != i && D_80285C90[j].inUse && D_80285C90[j].owner == node->owner) {
                    node->refCount = D_80285C90[j].refCount;
                    (*node->refCount)++;
                    break;
                }
            }
            if (j == 0x50) {
                for (k = 0; k < 0x50; k++) {
                    if (gAuxWordTable[k].count == 0) {
                        node->refCount = &gAuxWordTable[k].count;
                        gAuxWordTable[k].count++;
                        gAuxWordTable[k].b = gSineIndex - 1;
                        gAuxWordTable[k].a = 0;
                        break;
                    }
                }
            }
            return node;
        }
    }
    return NULL;
}
