typedef struct {
    u16 frames;
    u16 partCount;
} Anim;
typedef struct {
    u32 id;
    s32 data;
    f32 matrix[1];
    char pad[0x74 - 0xC];
} Part;
typedef struct {
    Anim *anim;
    Part *parts;
    Part *cur;
} AnimState;
typedef struct {
    u16 id;
    u16 flags;
    char pad[0x1C];
} Entry;
typedef struct {
    char pad0[4];
    u16 count;
    char pad6[6];
    Entry *entries;
    char pad10[0x1C];
    s32 cull;
} Model;

void unpackFixedTransform(void *, f32 *);
void setYawBasisFromTop(void);
void cacheMatrixDirection(void);
s32 runPartCullTest(void *, s32);
s32 emitPartEntryDl(void *, void *, s32, s32);
void matrixPushConcat(void *);
void matrixPopN(s32);
extern f32 sTransformA[];
extern f32 sYawMatrix[];

s32 drawFrameParts(Model *model, AnimState *state, s32 frame) {
    f32 transform[27];
    s32 cull;
    Entry *entry;
    u32 i;
    u32 j;
    s32 offset;
    s32 n;
    Part *part;
    Part *parts;

    if (frame >= state->anim->frames) {
fail:
        return 0;
    }
    cull = runPartCullTest(&model->cull, 0xF);
    if (cull == -1) {
        goto fail;
    }
    offset = frame * 0x44 + (s32) state->anim;
    parts = state->parts;
    for (i = 0; i < state->anim->partCount; i++) {
        part = &parts[i];
        state->cur = part;
        entry = model->entries;
        j = 0;
        do {
            if (entry->id == state->cur->id) {
                goto found;
            }
            j++;
            entry++;
        } while (j < model->count);
found:
        if (j >= model->count) {
            goto fail;
        }
        unpackFixedTransform((void *) (state->cur->data + offset), transform);
        switch ((u32) (entry->flags & 3)) {
        case 3:
            matrixPushConcat(transform);
            setYawBasisFromTop();
            matrixPushConcat(sYawMatrix);
            cacheMatrixDirection();
            matrixPushConcat(sTransformA);
            matrixPushConcat(state->cur->matrix);
            emitPartEntryDl(model, entry, cull, 1);
            n = 4;
            break;
        case 2:
            matrixPushConcat(transform);
            setYawBasisFromTop();
            matrixPushConcat(sYawMatrix);
            matrixPushConcat(state->cur->matrix);
            emitPartEntryDl(model, entry, cull, 1);
            n = 3;
            break;
        case 1:
            matrixPushConcat(transform);
            cacheMatrixDirection();
            matrixPushConcat(sTransformA);
            matrixPushConcat(state->cur->matrix);
            emitPartEntryDl(model, entry, cull, 1);
            n = 3;
            break;
        default:
            matrixPushConcat(transform);
            matrixPushConcat(state->cur->matrix);
            emitPartEntryDl(model, entry, cull, 1);
            n = 2;
            break;
        }
        matrixPopN(n);
    }
    return 1;
}
