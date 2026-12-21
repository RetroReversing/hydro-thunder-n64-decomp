void *nextListNode(void *, void *);
extern s32 gObjectList;

void func_801F5924(s32 arg0, s32 arg1) {
    void *a1;

    a1 = NULL;
    for (;;) {
        a1 = nextListNode(&gObjectList, a1);
        if (a1 == NULL) {
            break;
        }
        if (*(s32 *)((u8 *)a1 + 0x10C) == 0) {
            continue;
        }
        if (arg0 != 0) {
            if (*(f32 *)((u8 *)a1 + 0x4C) > 0.9f) {
                goto action;
            }
            *(s32 *)((u8 *)a1 + 0x10C) = 0;
        } else {
            if (*(f32 *)((u8 *)a1 + 0x4C) < 0.1f) {
                goto action;
            }
            *(s32 *)((u8 *)a1 + 0x10C) = 0;
        }
        continue;
action:
        if (arg1 != 0) {
            *(s32 *)((u8 *)a1 + 0x10C) = 0;
            *(s32 *)((u8 *)a1 + 0x80) |= 0x400;
        }
    }
}
