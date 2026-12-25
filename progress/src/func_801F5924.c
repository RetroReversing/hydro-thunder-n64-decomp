void *nextListNode(void *, void *);
extern s32 gObjectList;

void func_801F5924(s32 arg0, s32 arg1) {
    u8 *obj;

    obj = NULL;
    for (;;) {
        obj = nextListNode(&gObjectList, obj);
        if (obj == NULL) {
            break;
        }
        if (*(s32 *)(obj + 0x10C) == 0) {
            continue;
        }
        if (arg0 != 0) {
            if (*(f32 *)(obj + 0x4C) > 0.9f) {
                goto action;
            } else {
                *(s32 *)(obj + 0x10C) = 0;
            }
        } else {
            if (*(f32 *)(obj + 0x4C) < 0.1f) {
action:
                if (arg1 != 0) {
                    *(s32 *)(obj + 0x10C) = 0;
                    *(s32 *)(obj + 0x80) |= 0x400;
                }
            } else {
                *(s32 *)(obj + 0x10C) = 0;
            }
        }
    }
}
