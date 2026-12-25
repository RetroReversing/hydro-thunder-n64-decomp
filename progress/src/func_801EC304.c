u32 func_801EB10C(u32 arg0);
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 color;
} WorkEntry;
extern WorkEntry *sWorkHeapBase;
typedef struct {
    u16 unk0, unk2, unk4, color;
} SrcColor;
typedef struct {
    u8 pad[0x14];
    SrcColor *colors;
} ModelHdr;
typedef struct {
    s32 unk0;
    u8 *stream;
    u8 pad[0x10];
    s32 first;
    u32 count;
} Part;

typedef struct {
    u8 pad[0xC];
    u8 cn[4];
} DstVtx;

void func_801EC304(ModelHdr *arg0, Part *arg1, DstVtx **arg2) {
    s32 i;
    u32 v;
    u16 h;
    SrcColor *p;
    u8 *q;
    DstVtx *dst;
    DstVtx *out;
    u8 b;
    s32 n;
    s32 index;

    out = *arg2;
    p = &arg0->colors[arg1->first];
    for (i = 0; i < arg1->count; i++) {
        h = p[i].color;
        v = ((h & 0x1C0) << 0x17)  | ((h & 0x38) << 0x12) | ((h & 7) << 0xD) | 0x1F1F1F00 | (u16) (h >> 9);
        if (v & 0xF) {
            v = func_801EB10C(v);
        }
        sWorkHeapBase[i].color = v | 0xFF;
    }

    q = arg1->stream;
    q += 4;
    b = *q;
    q++;
    dst = out;
    while (b != 0) {
        if (b & 0x80) {
            if ((b & 0xC0) == 0xC0) {
                q += 1;
            } else {
                q += (b & 0x3F) * 2;
            }
        } else {
            n = (b & 0x1F) + 1;
            for (i = 0; i < n; i++) {
                if ((b & 0x60) == 0x20) {
                    index = q[0];
                    q += 2;
                } else if ((b & 0x60) == 0x40) {
                    index = q[0];
                    q += 3;
                } else {
                    index = (q[0] << 8) | q[1];
                    q += 4;
                }
                *(s32 *)dst->cn = sWorkHeapBase[index].color;
                dst++;
            }
        }
        b = *q++;
    }
}
