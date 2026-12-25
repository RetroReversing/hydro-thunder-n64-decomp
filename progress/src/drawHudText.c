typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
typedef struct { u16 pos; u8 width; u8 pad3; } Glyph;
typedef struct { f32 scale; s32 offset; } FontScale;
typedef struct { u8 pad0; u8 height; u8 spacing; } FontInfo;
typedef struct { u8 pad0[0xC]; u16 width; u16 height; u8 pad10[8]; u8 *pixels; } FontImage;
typedef struct { u8 pad0[0xC]; FontImage *image; } FontHeader;
typedef struct { u8 pad0[4]; FontHeader *header; } FontAsset;
typedef struct { FontAsset *asset; Glyph *glyphs; FontInfo *info; s32 padC; FontScale *scales; s32 pad14; } HudFont;
extern HudFont D_8025E8C4[];
extern s32 D_8025E010;
extern f32 D_8025E014;
extern f32 hudTextScale;
extern u8 D_8025E02C;
extern u8 D_8025E030[];
extern Glyph *D_8027E414;
extern FontInfo *D_8027E418;
extern FontScale *D_8027E474;
extern u16 *D_802A8E88;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 D_802B2E60;
extern Gfx *gSubDlCursor;
s32 func_8020695C(u8 *);
void func_8020CDA8(Gfx **, s32, u16 *, s32);
void drawCiTextureStrip(Gfx **, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawScaledTextureSprite(Gfx **, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32);
void setHudDisplayModes(void **);

void drawHudText(f32 x, f32 y, u8 *text) {
    s32 left;
    s32 top;
    s32 offset;
    s32 i;
    s32 ch;
    s32 n;
    s32 u;
    s32 v;
    s32 h;
    s32 w;
    FontImage *image;
    u8 *pixels;
    Glyph *glyph;

    left = x * gHudScaleX + 12.0f;
    top = y * gHudScaleY + 12.0f;
    D_8027E474 = D_8025E8C4[D_8025E02C].scales;
    offset = 0;
    if (D_8027E474 != NULL) {
        for (i = 0; D_8027E474[i].scale > 0.0f; i++) {
            if (D_8025E010 != 0) {
                if (D_8027E474[i].scale == D_8025E014) {
                    offset = D_8027E474[i].offset;
                    break;
                }
            } else {
                if (D_8027E474[i].scale == hudTextScale) {
                    offset = D_8027E474[i].offset;
                    break;
                }
            }
        }
    }
    image = D_8025E8C4[D_8025E02C + offset].asset->header->image;
    D_8027E418 = D_8025E8C4[D_8025E02C + offset].info;
    D_8027E414 = D_8025E8C4[D_8025E02C + offset].glyphs;
    if (image != NULL) {
        pixels = image->pixels;
        if (D_802A8E88 != NULL && (u32) (D_8025E02C - 4) < 4) {
            func_8020CDA8(&gSubDlCursor, (s32) pixels, D_802A8E88, 1);
        } else {
            func_8020CDA8(&gSubDlCursor, (s32) pixels, (u16 *) (pixels + (((u32) (((image->width + 0xF) & ~0xF) * image->height)) >> 1)), 1);
        }
        if (D_802B2E60 & 4) {
            left -= func_8020695C(text) / 2;
        }
        for (n = 0; n < 0x50; n++) {
            ch = text[n] - 0x20;
            if (ch < 0) {
                break;
            }
            glyph = &D_8027E414[D_8025E030[ch]];
            u = glyph->pos & 0xFF;
            h = D_8027E418->height;
            v = (glyph->pos >> 8) * h;
            w = (glyph->width + 0xF) & 0x1F0;
            if (D_8025E010 != 0) {
                drawScaledTextureSprite(&gSubDlCursor, pixels, 0, w, h, left, top, 0x100, 0x100,
                              u, v, hudTextScale / D_8025E014, hudTextScale / D_8025E014, 1);
            } else {
                drawCiTextureStrip(&gSubDlCursor, pixels, 0, w, h, left, top, 0x100, 0x100,
                              u, v, 1);
            }
            left += glyph->width + D_8027E418->spacing;
        }
        if (D_8025E010 != 0) {
            setHudDisplayModes((void **) &gSubDlCursor);
        }
    }
}
