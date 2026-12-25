typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[0xC];
    u16 w;
    u16 h;
    s32 flags;
    u8 pad14[4];
    u8 *data;
} SprTex;

typedef struct {
    u8 pad0[8];
    SprTex *tex;
} SprFrame;

typedef struct {
    s32 flags;
    u8 pad4[2];
    u16 count;
    u8 pad8[8];
    SprFrame *frames;
} SprRec;

void checkWorkHeapSize(void);
void drawRectChecked(s32 dl, s32 img, s32 pal, s32 w, s32 h, s32 x, s32 y, s32 mode);
void func_8020F97C(Gfx **dl, u8 *img, u8 *pal, s32 w, s32 h, s32 x, s32 y, s32 mode, f32 scale);
extern Gfx *gSubDlCursor;
extern Gfx *D_802C1854;
extern s32 sPoolCount;
extern u8 D_8025F650[];

void drawHudSpriteRects(s32 record, f32 x, f32 y, f32 arg3, s32 arg4, f32 scale, s32 arg6, s32 arg7, s32 frame, s32 flags) {
    SprRec *sprite = (SprRec *) record;
    SprTex *tex;
    u8 *img;
    u8 *pal;
    s32 px;
    s32 py;
    s32 n;
    SprFrame *fr;
    char buf[0x80];

    if (sprite == NULL) {
        return;
    }
    checkWorkHeapSize();
    if (gSubDlCursor - D_802C1854 < sPoolCount - 0x32 && (flags & 0x10)) {
        if (frame >= sprite->count) {
            frame = 0;
        }
        fr = &sprite->frames[frame];
        tex = fr->tex;
        px = x;
        py = y;
        if (tex == NULL) {
            return;
        }
        img = tex->data;
        if (img == NULL) {
            return;
        }
        if (tex->flags & 0x10) {
            pal = img + ((tex->w + 7) & ~7) * tex->h;
        } else {
            pal = img + ((u32) (((tex->w + 0xF) & ~0xF) * tex->h) >> 1);
        }
        if (tex->flags & 0x400) {
            fr = sprite->frames;
            tex = fr->tex;
            if (tex == NULL) {
                return;
            }
            img = tex->data;
        }
        if (tex->flags & 0x400000) {
            func_8020F97C(&gSubDlCursor, img, pal, (tex->w + 0xF) & ~0xF, tex->h, px, py, 0, scale);
        } else if (tex->flags & 0x1000) {
            drawRectChecked((s32) &gSubDlCursor, (s32) img, (s32) pal, (tex->w + 0xF) & ~0xF, tex->h, px, py, 3);
        } else if (tex->flags & 0x10) {
            drawRectChecked((s32) &gSubDlCursor, (s32) img, (s32) pal, (tex->w + 7) & ~7, tex->h, px, py, 0);
        } else if (tex->flags & 0x80) {
            drawRectChecked((s32) &gSubDlCursor, (s32) (img + ((u32) (((tex->w + 0xF) & ~0xF) * tex->h) >> 2)), (s32) D_8025F650, (tex->w + 0xF) & ~0xF, tex->h >> 1, px, py, 3);
            drawRectChecked((s32) &gSubDlCursor, (s32) img, (s32) pal, (tex->w + 0xF) & ~0xF, tex->h >> 1, px, py, 1);
        } else {
            drawRectChecked((s32) &gSubDlCursor, (s32) img, (s32) pal, (tex->w + 0xF) & ~0xF, tex->h, px, py, 1);
        }
    }
}
