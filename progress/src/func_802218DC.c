typedef struct { u8 pad0[0x94]; f32 height; u8 pad98[4]; f32 slope; } Shape;
typedef struct { u8 pad0[0x9C]; Shape *shape; } Cell;
typedef struct { s32 flags; u8 pad4[0x78]; Cell *cell; u8 pad80[4]; f32 x; f32 z; } Obj;

/* The second argument is a float's bits, passed in an integer register. */
s32 setScaleOverride(s32, f32);
f32 getCellSurfaceHeight(void *, f32, f32);
void drawObjectWithMatrix(void *);
void matrixPushConcat(s32);
void matrixPop(void);
extern s32 gMenuResult;
extern f32 D_80288700[];

/* Draws an object, then, when flag 0x40 is set, draws it again through a matrix placed at twice the height of the surface under it (a mirror image). */
void func_802218DC(Obj *obj) {
    s32 flags;
    Cell *cell;
    f32 unused[9];
    f32 height;

    flags = obj->flags;
    drawObjectWithMatrix(obj);
    if (gMenuResult < 2 && !(flags & 2) && (obj->flags & 0x40)) {
        cell = obj->cell;
        if (cell != 0) {
            height = 2.0f * getCellSurfaceHeight(cell, obj->x, obj->z);
            D_80288700[10] = height;
            D_80288700[22] = height;
            matrixPushConcat((s32) D_80288700);
            if (obj->cell->shape->slope == 0.0f) {
                setScaleOverride(1, obj->cell->shape->height);
            }
            drawObjectWithMatrix(obj);
            setScaleOverride(0, 0.0f);
            matrixPop();
        }
    }
}
