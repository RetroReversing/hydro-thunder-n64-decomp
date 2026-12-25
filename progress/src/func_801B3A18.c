extern void *allocObject(s32);
extern s32 emptyUpdateHook;
extern s32 drawYawRotatedPart;
typedef struct { s16 a; s16 b; s32 c; } Obj8;

s32 func_801B3A18(void *arg0, s16 arg1) {
    Obj8 *obj;
    s16 kind;

    obj = allocObject(8);
    if (obj != NULL) {
    switch (*(u16 *)((u8 *)arg0 + 0xA)) {
        case 0x14:
            kind = 0x17;
            break;
        case 0x15:
            kind = 0x18;
            break;
        case 0x16:
            kind = 0x19;
            break;
        case 0x17:
            kind = 0x1A;
            break;
        default:
            return 2;
    }
    obj->a = kind;
    obj->b = arg1;
    obj->c = 0;
    *(s32 **)((u8 *)arg0 + 0xA8) = &emptyUpdateHook;
    *(s32 **)((u8 *)arg0 + 0xAC) = &drawYawRotatedPart;
    *(Obj8 **)((u8 *)arg0 + 0x10) = obj;
    *(s32 *)arg0 = (*(s32 *)arg0 & ~0x20) | 2;
    } else {
        return 2;
    }
    return 0;
}
