typedef struct Obj Obj;
typedef struct Link {
    s32 pad0;
    Obj *target;
} Link;
typedef struct Sub {
    u8 pad0[0xD0];
    Link *link;
} Sub;
struct Obj {
    u8 pad0[0x9C];
    Sub *sub;
};
extern s32 gIdListCounts[];
extern Obj *gIdLists[16][100];

s32 func_8021790C(Obj *arg0, s32 arg1) {
    if (arg0->sub->link->target != gIdLists[arg1][0]) {
        return gIdLists[arg1][gIdListCounts[arg1] - 1]->sub->link->target == arg0;
    } else {
        return 1;
    }
}
