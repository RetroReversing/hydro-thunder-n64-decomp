void Amemset();
typedef struct { s32 type; s32 slot; void *data; s32 b; s32 c; } Rec;
typedef struct { void *data; s32 b; s32 c; } Ent;
extern Rec D_80258910[];
extern Ent D_802B2380[][9];

void func_801E3048(void) {
    s32 i;

    Amemset(D_802B2380, 0, 0x121, 0xC);
    for (i = 0; D_80258910[i].type != 0; i++) {
        s32 type = D_80258910[i].type;
        s32 slot = D_80258910[i].slot;

        D_802B2380[type][slot].c = D_80258910[i].c;
        D_802B2380[type][slot].b = D_80258910[i].b;
        D_802B2380[type][slot].data = D_80258910[i].data;
    }
}
