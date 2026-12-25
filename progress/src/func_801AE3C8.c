extern void drawPartByIndex(s32, s32, s32);
extern void drawFrameParts(s32, void *, s32);

typedef struct {
    char pad0[0x10];
    s32 count;
} Anim;
typedef struct {
    char pad0[0x24];
    Anim *anim;
    s32 part;
    Anim *partAnim;
    u32 num;
    s32 parts[5];
    Anim *anims[5];
} Info;
typedef struct {
    char pad0[0xC];
    s32 model;
    Info *info;
} Obj;

void func_801AE3C8(Obj *obj) {
    Info *info = obj->info;
    u32 i;

    if (info->anim != NULL) {
        drawFrameParts(obj->model, info->anim, info->anim->count);
    } else {
        drawPartByIndex(obj->model, 0xF, 1);
    }
    if (info->part != 0) {
        if (info->partAnim != NULL) {
            drawFrameParts(info->part, info->partAnim, info->partAnim->count);
        } else {
            drawPartByIndex(info->part, 0xF, 1);
        }
    }
    for (i = 0; i < info->num; i++) {
        if (info->parts[i] != 0) {
            if (info->anims[i] != NULL) {
                drawFrameParts(info->parts[i], info->anims[i], info->anims[i]->count);
            } else {
                drawPartByIndex(info->parts[i], 0xF, 1);
            }
        }
    }
}
