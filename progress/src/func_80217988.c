typedef struct Obj Obj;
typedef struct { u8 pad0[4]; Obj *link; } Sub;
typedef struct { u8 pad0[0xD0]; Sub *sub; } Info;
struct Obj { u8 pad0[0x9C]; Info *info; };

extern s32 gIdListCounts[];
extern Obj *gIdLists[][100];

void func_80217988(Obj *arg0, s32 arg1) {
    s32 count;
    s32 i;

    count = gIdListCounts[arg1];
    if (count != 0) {
        if (arg0->info->sub->link != gIdLists[arg1][0]) {
            goto append;
        }
        for (i = count; i > 0; i--) {
            gIdLists[arg1][i] = gIdLists[arg1][i - 1];
        }
    }
    gIdLists[arg1][0] = arg0;
    goto inc;
append:
    if (gIdLists[arg1][count - 1]->info->sub->link == arg0) {
        gIdLists[arg1][count] = arg0;
    } else {
        for (;;) {
        }
    }
inc:
    gIdListCounts[arg1]++;
}
