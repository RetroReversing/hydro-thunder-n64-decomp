void drawFrameParts(s32, void *, u32);
void *initFixedNode(void *, f32, f32, f32);
void matrixPushConcat(void *);
s32 matrixPopN(s32);

typedef struct {
    u16 *anim;
    char pad4[0x30];
    u32 frame;
} Follower;

typedef struct {
    char pad0[0xC];
    s32 id;
    Follower *follower;
} Obj;

void func_801B6CA8(Obj *obj) {
    u8 node[0x6C];
    Follower *f = obj->follower;
    u32 frame;

    drawFrameParts(obj->id, f, f->frame);
    frame = f->frame;
    initFixedNode(node, 15.0f, 0.0f, -20.0f);
    matrixPushConcat(node);
    frame += 8;
    while (frame >= *f->anim) {
        frame -= *f->anim - 1;
    }
    drawFrameParts(obj->id, f, frame);
    matrixPushConcat(node);
    frame += 3;
    while (frame >= *f->anim) {
        frame -= *f->anim - 1;
    }
    drawFrameParts(obj->id, f, frame);
    matrixPushConcat(node);
    frame += 9;
    while (frame >= *f->anim) {
        frame -= *f->anim - 1;
    }
    drawFrameParts(obj->id, f, frame);
    matrixPushConcat(node);
    frame += 6;
    while (frame >= *f->anim) {
        frame -= *f->anim - 1;
    }
    drawFrameParts(obj->id, f, frame);
    matrixPopN(4);
    initFixedNode(node, -15.0f, 1.0f, -20.0f);
    matrixPushConcat(node);
    frame += 2;
    while (frame >= *f->anim) {
        frame -= *f->anim - 1;
    }
    drawFrameParts(obj->id, f, frame);
    initFixedNode(node, -15.0f, -1.0f, -20.0f);
    matrixPushConcat(node);
    frame += 9;
    while (frame >= *f->anim) {
        frame -= *f->anim - 1;
    }
    drawFrameParts(obj->id, f, frame);
    initFixedNode(node, -15.0f, 1.0f, -20.0f);
    matrixPushConcat(node);
    frame += 13;
    while (frame >= *f->anim) {
        frame -= *f->anim - 1;
    }
    drawFrameParts(obj->id, f, frame);
    initFixedNode(node, -15.0f, -1.0f, -20.0f);
    matrixPushConcat(node);
    frame += 6;
    while (frame >= *f->anim) {
        frame -= *f->anim - 1;
    }
    drawFrameParts(obj->id, f, frame);
    matrixPopN(4);
}
