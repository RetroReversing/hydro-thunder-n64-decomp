typedef struct { f32 x, y, z; } Vec3H;
typedef struct Body220 Body220;
typedef struct Node220 {
    s32 flags;
    s32 state;
    Body220 *body;
    u8 padC[4];
    s32 hull10;
    s32 hull14;
    u32 frame;
    Vec3H offset;
    u32 stamp;
    u32 pairStamp;
    s32 hasPrev;
    f32 prev[3];
    f32 velocity[3];
} Node220;
struct Body220 {
    s32 flags;
    u8 pad4[0x10];
    u8 *ref;
    Node220 *node;
    u8 pad1C[8];
    Vec3H pos;
    u8 pad30[0x38];
    s32 cells[5];
    s32 id;
    u8 pad80[4];
    f32 x;
    f32 z;
    f32 radius;
};
typedef struct { Body220 *a; Body220 *b; f32 point[3]; f32 normal[3]; f32 push[3]; } Contact;
typedef struct { u8 pad0[8]; u8 *model; } CellNode;
typedef struct { u8 pad0[0xC]; u8 *entry; } ItemNode;
typedef struct { u8 pad0[0x64]; s32 *ids; u32 count; } CellSet220;
typedef struct { u8 pad0[0xC]; f32 scale; u8 *source; u8 pad14[4]; Vec3H impulse; u8 type; } Weapon;

s32 firstListNode(void *);
s32 nextListNode(void *, void *);
void loadViewportSaveSlot(s32);
void saveViewportSlot(s32);
f32 *copyVec3(f32 *, f32 *);
f32 *vec3Sub(f32 *, f32 *, f32 *);
f32 *vec3ScaleInPlace(f32 *, f32);
f32 *vec3Scale(f32 *, f32 *, f32);
f32 *zeroVec3(f32 *);
void transformScaledEntries(void *);
s32 func_80220A8C(Node220 *, Node220 *, f32 *, f32 *, f32 *);
void releaseObjectResources(void *);
void func_80220A40(Body220 *, Contact *, Contact *);
void func_802209C8(Body220 *);
s32 func_801DA4C4(Body220 *, f32 *, s32, s32, void *);
s32 func_802217C0(Body220 *, s32);
void computeHullLocalOffset(s32, s32);
extern s32 gMenuResult;
extern Contact D_80288450[];
extern s32 gHullObjectList;
extern u32 gHullListReady;
extern Node220 *gHullObj;
extern s32 (*sPairOvertakeHandler)(Node220 *, Node220 *);
extern s32 (*sPairResolveHandler)(Node220 *, Node220 *, f32 *, f32 *, f32 *);
extern s32 (*sPairAdvanceHandler)(Node220 *, Weapon *, s32 *, u8);
extern f32 sTimeLimitRate;
extern Weapon *D_802A8734;
extern u32 gSineIndex;
extern CellSet220 *sEffectTrackCell;

void func_802200A8(void) {
    Node220 *node;
    Body220 *object;
    Node220 *next;
    s32 flags;
    Node220 *nodeB;
    Body220 *body;
    Body220 *other;
    s32 *ids;
    u32 n;
    f32 point[3];
    f32 normal[3];
    f32 push[3];
    f32 saved[3];
    CellNode *cell;
    ItemNode *item;
    ItemNode *itemNext;
    void *list;
    Contact *contact;
    Contact *end;
    u32 i;
    u32 k;
    s32 count;
    s32 result;

    for (node = (Node220 *) firstListNode(&gHullObjectList); node != NULL; node = (Node220 *) nextListNode(&gHullObjectList, node)) {
        node->body->flags &= ~0x10000;
    }
    for (i = 0; i < gMenuResult; i++) {
        if (gMenuResult >= 2) {
            loadViewportSaveSlot(i);
        }
        if (sEffectTrackCell != NULL) {
            for (node = (Node220 *) firstListNode(&gHullObjectList); node != NULL; node = (Node220 *) nextListNode(&gHullObjectList, node)) {
                n = sEffectTrackCell->count;
                ids = sEffectTrackCell->ids;
                for (k = 0; k < n; k++, ids++) {
                    if (*ids == node->body->id) {
                        node->body->flags |= 0x10000;
                        break;
                    }
                }
            }
        }
        if (gMenuResult >= 2) {
            saveViewportSlot(i);
        }
    }
    node = NULL;
    while ((node = (Node220 *) nextListNode(&gHullObjectList, node)) != NULL) {
        body = node->body;
        node->state &= ~1;
        if (body->flags & 0x10000) {
            node->offset = body->pos;
            if (node->body->ref != NULL) {
                copyVec3(node->velocity, (f32 *) (node->body->ref + 0x88));
            } else if (node->hasPrev != 0) {
                vec3Sub(node->velocity, &node->body->pos.x, node->prev);
                vec3ScaleInPlace(node->velocity, sTimeLimitRate);
            } else {
                node->hasPrev = 1;
                zeroVec3(node->velocity);
            }
            copyVec3(node->prev, &node->body->pos.x);
        }
    }
    contact = D_80288450;
    end = D_80288450 + 12;
    count = 0;
    if (sPairResolveHandler != NULL && sPairOvertakeHandler != NULL) {
        for (node = (Node220 *) firstListNode(&gHullObjectList); node != NULL; node = next) {
            next = (Node220 *) nextListNode(&gHullObjectList, node);
            flags = node->body->flags;
            if (flags & 1) {
                continue;
            }
            if (node->flags & 1) {
                continue;
            }
            if (!(node->flags & 4)) {
                continue;
            }
            if (flags & 0x10000) {
                gHullListReady++;
                object = node->body;
                node->stamp = gSineIndex;
                cell = NULL;
                while ((cell = (CellNode *) nextListNode(object->cells, cell)) != NULL) {
                    list = *(u8 **) (cell->model + 0x9C) + 0xA0;
                    item = (ItemNode *) firstListNode(list);
                    if (item != NULL) do {
                        itemNext = (ItemNode *) nextListNode(list, item);
                        other = *(Body220 **) (item->entry + 0x18);
                        nodeB = other->node;
                        if (other->flags & 0x10000) if (!(other->flags & 1)) if (nodeB != NULL) if (!(nodeB->flags & 1)) if (nodeB != node) if (nodeB->stamp != gSineIndex) if (nodeB->pairStamp != gHullListReady) {
                            nodeB->pairStamp = gHullListReady;
                            if ((nodeB->flags & 4) && sPairOvertakeHandler(node, nodeB) != 0) {
                                f32 dx;
                                f32 dz;
                                f32 r;

                                dx = object->x - other->x;
                                dz = object->z - other->z;
                                r = object->radius + other->radius;
                                if (dx * dx + dz * dz < r * r) {
                                    if (node->frame != gSineIndex) {
                                        transformScaledEntries(node);
                                    }
                                    if (nodeB->frame != gSineIndex) {
                                        transformScaledEntries(nodeB);
                                    }
                                    if (func_80220A8C(node, nodeB, point, normal, push) != 0 && contact < end) {
                                        contact->a = object;
                                        contact->b = other;
                                        copyVec3(contact->point, point);
                                        copyVec3(contact->normal, normal);
                                        copyVec3(contact->push, push);
                                        contact++;
                                        count++;
                                    }
                                }
                            }
                        }
                    } while ((item = itemNext) != NULL);
                }
            }
        }
    }
    end = D_80288450 + count;
    for (contact = D_80288450; contact < end; contact++) {
        if (contact->a != NULL) {
            node = contact->a->node;
            nodeB = contact->b->node;
            if (node == NULL) {
                func_80220A40(contact->a, contact, end);
                continue;
            }
                if (node->body->flags & 1) goto dropA;
                if (node->flags & 1) goto dropA;
                if (!(node->flags & 4)) {
                dropA:
                    func_80220A40(contact->a, contact, end);
                    continue;
                }
                if (nodeB == NULL) goto dropB;
                if (nodeB->body->flags & 1) goto dropB;
                if (nodeB->flags & 1) goto dropB;
                if (!(nodeB->flags & 4)) goto dropB;
                if (node->body->flags & 0x10000) goto resolve;
            dropB:
                func_80220A40(contact->a, contact, end);
                continue;
            resolve:
                result = sPairResolveHandler(node, nodeB, contact->point, contact->normal, contact->push);
                if (result & 1) {
                    releaseObjectResources(contact->a);
                    func_80220A40(contact->a, contact, end);
                }
                if (result & 2) {
                    releaseObjectResources(contact->b);
                    func_80220A40(contact->b, contact, end);
                }
        }
    }
    for (contact = D_80288450; contact < end; contact++) {
        if (contact->a != NULL) {
            func_802209C8(contact->a);
            func_802209C8(contact->b);
        }
    }
    if (sPairAdvanceHandler != NULL) {
        for (node = (Node220 *) firstListNode(&gHullObjectList); node != NULL; node = next) {
            next = (Node220 *) nextListNode(&gHullObjectList, node);
            if (node->body->flags & 0x10000) if (!(node->body->flags & 1)) if (!(node->flags & 1)) if (node->flags & 2) {
                if (node->body->ref != NULL) {
                    s32 hit;

                    vec3Sub(&node->offset.x, &node->body->pos.x, &node->offset.x);
                    gHullObj = node;
                    if (node->frame == gSineIndex) {
                        hit = func_801DA4C4(node->body, (f32 *) (node->body->ref + 0x88), node->hull14, 1, computeHullLocalOffset);
                    } else {
                        hit = func_801DA4C4(node->body, (f32 *) (node->body->ref + 0x88), node->hull10, 0, computeHullLocalOffset);
                    }
                    if (hit != 0) {
                        u8 type;

                        node->state |= 1;
                        if (D_802A8734->source != NULL) {
                            vec3Scale(push, (f32 *) (D_802A8734->source + 4), -D_802A8734->scale);
                            type = D_802A8734->source[0x19];
                        } else {
                            *(Vec3H *) push = D_802A8734->impulse;
                            type = D_802A8734->type;
                        }
                        if (((s32 *) push)[0] | ((s32 *) push)[1] | ((s32 *) push)[2]) {
                            saved[0] = node->body->pos.x;
                            saved[2] = node->body->pos.z;
                            if (!(sPairAdvanceHandler(node, D_802A8734, (s32 *) push, type) & 3)) {
                                saved[0] -= node->body->pos.x;
                                saved[2] -= node->body->pos.z;
                                if (saved[0] != 0.0f || saved[2] != 0.0f) {
                                    func_802217C0(node->body, 0);
                                }
                            } else {
                                releaseObjectResources(object);
                            }
                        }
                    }
                }
            }
        }
    }
}
