typedef struct { s16 x; s16 y; s16 z; s16 w; } SrcVtx;
typedef struct { s16 x; s16 y; s16 z; s16 pad[3]; } WorkVtx;
typedef struct { s32 pad[5]; SrcVtx *verts; } Model;
typedef struct { s32 unk0; u8 *cmds; f32 x; f32 y; f32 z; s32 unk14; s32 first; u32 count; } Part;
extern s16 D_80259FA4[];
extern f32 sScaleOverrideBits;
extern WorkVtx *sWorkHeapBase;
extern s32 gSineIndex;

void func_801EC4CC(Model *model, Part *part, s32 **out) {
    SrcVtx *src;
    s32 *o;
    u16 *p;
    u16 cmd;
    s32 i;
    s32 a;
    s32 b;
    s32 n;
    s32 x;
    s32 first;
    SrcVtx *verts;
    s32 y;
    s32 z;
    f32 dist;
    s16 wave;

    do { } while (0);
    first = part->first;
    verts = model->verts;
    do { } while (0);
    x = (s32) part->x;
    o = *out;
    src = verts + first;
    y = (s32) part->y;
    z = (s32) part->z;
    for (i = 0; i < part->count; i++) {
        sWorkHeapBase[i].x = x - src->x;
        sWorkHeapBase[i].y = -src->y - y;
        sWorkHeapBase[i].z = src->z - z;
        dist = src->y - sScaleOverrideBits;
        if (dist > 10.0f) {
            wave = D_80259FA4[(src->x + gSineIndex) & 0x1F];
            if (dist < 100.0f) {
                wave >>= 2;
            }
            sWorkHeapBase[i].x += wave;
            sWorkHeapBase[i].z += wave;
        }
        src++;
    }
    p = (u16 *) part->cmds;
    p += 2;
    while ((cmd = *p++) != 0) {
        switch (cmd & 0xC000) {
        case 0x4000:
            n = cmd & 0xFFF;
            for (i = 0; i < n; i++) {
                b = ((s32 *) &sWorkHeapBase[*p])[1];
                a = ((s32 *) &sWorkHeapBase[*p])[0];
                o[0] = a;
                o[1] = b;
                p += 2;
                o += 4;
            }
            break;
        case 0x8000:
            p += cmd & 0xFFF;
            break;
        case 0xC000:
            if (cmd & 0x800) {
                p++;
            }
            break;
        }
    }
}
