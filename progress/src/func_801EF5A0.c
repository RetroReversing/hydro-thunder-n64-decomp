typedef struct {
    u16 key;
    u16 sub;
    s32 (*fn)(void *, s32, s32, u16);
    s32 count;
} Trigger;

extern Trigger D_8025A010[];

typedef struct {
    u8 pad[8];
    u16 key;
    u16 sub;
} TriggerArg;

s32 func_801EF5A0(TriggerArg *arg0) {
    u16 key;
    s32 id;
    s32 ret;
    s32 found;
    s32 i;

    key = arg0->key;
    ret = 0;
    if (key == 0) {
        return 0;
    }
    found = 0;
    for (i = 0; D_8025A010[i].count != -1; i++) {
        id = key;
        if (D_8025A010[i].key == id && D_8025A010[i].sub == arg0->sub) {
            found = 1;
            break;
        }
    }
    if (found) {
        if (D_8025A010[i].fn != NULL) {
            ret = D_8025A010[i].fn(arg0, D_8025A010[i].count, i, id);
            D_8025A010[i].count++;
        }
    }
    return ret;
}
