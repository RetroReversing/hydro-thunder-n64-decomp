typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x34]; f32 unk34; f32 unk38; s32 flags; } Info;
typedef struct Obj Obj;
typedef struct { u32 unk0; Obj *link; void *out; s32 flags; } Sub;
struct Obj { u8 pad0[0x68]; f32 unk68; f32 unk6C; f32 unk70; f32 unk74; u8 pad78[0x1C]; f32 unk94f; f32 unk98; Obj *unk9C; u8 padA0[0x30]; Sub *sub; };
typedef struct { u8 pad0[4]; Info *info; u8 pad8[0x94]; Obj *obj; } Cell;
f32 *addVec3f(f32 *, f32 *, f32 *);
f32 *vec3Sub(f32 *, f32 *, f32 *);
f32 *vec3Midpoint(f32 *, f32 *, f32 *);
f32 *vec3Scale(f32 *, f32 *, f32);
void *vec3Add(void *, void *);
f32 *vec3NegateInPlace(f32 *);
void *vec3ScaleInPlace(void *, f32);
void *normalizeVec3OrAxisX(void *);
void copySlotValue(void *, s32 *, s32);
f32 func_8021476C(f32 *);
void *func_8021970C(f32 *, f32, f32, f32 *, s32);
f32 getCellSurfaceHeight(void *, f32, f32);
extern s32 D_80283188;
extern u32 cellCount;
extern Cell *cellTable;

void func_80216C38(void) {
    f32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[3];
    f32 sp58[3];
    f32 sp68[3];
    f32 sp78[3];
    f32 sp88[3];
    f32 sp98[3];
    Cell *cell;
    u32 i;
    Sub *sub;
    Obj *obj;
    Obj *link;
    f32 y;
    s32 flags;
    f32 len;
    f32 height;
    f32 s;
    f32 t;

    cell = cellTable;
    for (i = 0; i < cellCount; i++, cell++) {
        obj = cell->obj;
        sub = obj->sub;
        if (sub->flags & 1) {
            link = sub->link;
            if (link != NULL && !(cell->info->flags & 1)) {
                y = obj->unk98;
                height = y - link->unk9C->unk94f;
                sp18[0] = obj->unk70;
                sp18[1] = y;
                sp18[2] = obj->unk74;
                sp28[0] = obj->unk68;
                sp28[1] = y;
                sp28[2] = obj->unk6C;
                s = cell->info->unk34;
                t = cell->info->unk38;
                vec3Sub(sp38, sp28, sp18);
                vec3Scale(sp88, sp38, s);
                vec3Scale(sp98, sp38, t);
                addVec3f(sp28, sp18, sp98);
                vec3Add(sp18, sp88);
                vec3Sub(sp38, sp28, sp18);
                len = func_8021476C(sp38);
                vec3Midpoint(sp48, sp18, sp28);
                sp68[0] = -sp38[2];
                sp68[1] = 0.0f;
                sp68[2] = sp38[0];
                normalizeVec3OrAxisX(sp68);
                vec3ScaleInPlace(sp68, 0.1f);
                vec3Add(sp68, sp48);
                sp68[1] = getCellSurfaceHeight(cell, sp68[0], sp68[2]);
                vec3Sub(sp58, sp48, sp68);
                normalizeVec3OrAxisX(sp58);
                vec3Scale(sp78, sp58, 0.01f);
                vec3NegateInPlace(sp78);
                vec3Add(sp48, sp78);
                flags = cell->info->flags & 2;
                if (cell->info->flags & 4) {
                    flags |= 4;
                }
                sub->out = func_8021970C(sp48, len, height, sp58, flags);
                copySlotValue(sub->out, &D_80283188, 1);
            }
        }
    }
}
