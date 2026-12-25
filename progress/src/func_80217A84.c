typedef struct Obj Obj;

void clearIdLists(void);
s32 isIdInAnyList(s32 id);
s32 func_8021790C(Obj *arg0, s32 arg1);
void func_80217988(Obj *arg0, s32 arg1);
extern s32 gIdListCounts[];
extern Obj *gIdLists[][100];

void func_80217A84(Obj **arg0, u32 arg1) {
    s32 row = 0;
    s32 cur;
    s32 i;
    s32 j;
    Obj *id;
    Obj *next;
    s32 r;
    Obj **list;

    if (arg0 != NULL) {
        cur = 1;
        clearIdLists();
        next = arg0[0];
        r = 0;
insert:
        id = next;
retry:
        func_80217988(id, r);
        for (i = 0; i < arg1; i++) {
            if (isIdInAnyList((s32) arg0[i]) == 0 && func_8021790C(arg0[i], row) != 0) {
                next = arg0[i];
                r = row;
                cur++;
                goto insert;
            }
        }
        if (arg1 != cur) {
            row++;
            for (i = 0; i < arg1; i++) {
                if (isIdInAnyList((s32) arg0[i]) == 0) {
                    id = arg0[i];
                    r = row;
                    cur++;
                    goto retry;
                }
            }
        }
        cur = 0;
        for (i = 0; i < 16; i++) {
            for (j = 0; j < gIdListCounts[i]; j++) {
                list = gIdLists[i];
                if (j == gIdListCounts[i] - 1) {
                    arg0[cur++] = (Obj *) ((s32) list[j] | 0x40000000);
                } else if (j == 0) {
                    arg0[cur++] = (Obj *) ((s32) list[0] | 0x20000000);
                } else {
                    arg0[cur++] = list[j];
                }
            }
        }
    }
}
