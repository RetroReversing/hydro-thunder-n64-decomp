typedef struct { s32 a; s32 b; s32 c; s32 d; } Ent;
typedef struct { u32 count; Ent *ents; } Hdr;

extern s32 D_8025E8C0[];
extern s32 D_8025E8D0[];
s32 loadNamedModel(s32);

s32 loadModelBank(u32 arg0) {
    u32 i;
    Hdr *p;
    s32 r;

    if (arg0 >= 9) {
        return 0;
    }
    if (D_8025E8C0[arg0 * 6] != 0) {
        return 1;
    }
    p = (Hdr *)D_8025E8C0[arg0 * 6 + 1];
    if (p->count != 0) {
        i = 0;
        do {
            r = loadNamedModel((s32)&p->ents[i]);
            p->ents[i].d = r;
            if (r == 0) {
                return 0;
            }
            i++;
        } while (i < p->count);
    }
    D_8025E8C0[arg0 * 6] = 1;
    D_8025E8D0[arg0 * 6] = 0;
    return 1;
}
