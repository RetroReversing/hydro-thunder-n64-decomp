typedef struct {
    s32 flags;
    u16 id;
} Body;
typedef struct {
    Body *owner;
    s32 x;
} Slot;
typedef struct {
    s32 active;
    s32 x;
} Contact;
u32 scaleToIndex();
extern Contact D_802761C4[];
extern Slot D_802761E4[];
extern u32 gHullContactCountA;
extern u32 sSlotCount;

void func_801BD56C(Body *body) {
    u32 sp10[16];
    u32 i;
    u32 cnt;
    u32 k;
    u32 a;
    u32 b;
    u32 tmp;
    u32 lim;

    cnt = 0;
    for (i = 0; i < gHullContactCountA; i++) {
        if (D_802761E4[i].owner == NULL) {
            sp10[cnt++] = i;
        }
    }
    lim = cnt * 4;
    for (i = 0; i < lim; i++) {
        a = scaleToIndex(cnt, i * 2);
        b = scaleToIndex(cnt, i * 2 + 1);
        tmp = sp10[a];
        sp10[a] = sp10[b];
        sp10[b] = tmp;
    }
    k = gHullContactCountA / sSlotCount;
    if (cnt < k) {
        k = cnt;
    }
    if (k > 8) {
        k = 8;
    }
    for (i = 0; i < k; i++) {
        tmp = sp10[i];
        D_802761E4[tmp].owner = body;
    }
    D_802761C4[body->id].active = 1;
}
