typedef struct {
    s32 id;
    void (*fn)(void *, u8);
    u8 arg;
    u8 flags;
    u8 limit;
    u8 pad;
    u32 count;
} SceneStep;
extern SceneStep D_8025EDF0[];
extern s32 D_80281B00;

void func_80208A10(void *arg0, s32 arg1, s32 arg2) {
    s32 *ctx;
    s32 n;
    s32 off;
    s32 i;

    ctx = *(s32 **)((char *)arg0 + 0x10);
    for (i = 0; D_8025EDF0[i].id != 0; i++) {
        if (D_8025EDF0[i].id == arg1) {
            break;
        }
    }
    if (D_8025EDF0[i].id != arg1) {
        return;
    }
    if (D_80281B00 != 0 || arg1 == 6) {
        if ((arg2 != 0) ? !(D_8025EDF0[i].flags & 1) : !(D_8025EDF0[i].flags & 2)) {
            return;
        }
        off = i; off <<= 4;
        n = off;
        if (((*(SceneStep *)((char *)D_8025EDF0 + off)).flags & 4) && !(*ctx & 2)) {
            return;
        }
        if (!(((*(SceneStep *)((char *)D_8025EDF0 + off)).limit & 8) || (*(SceneStep *)((char *)D_8025EDF0 + off)).count < (*(SceneStep *)((char *)D_8025EDF0 + off)).limit)) {
            return;
        }
        if ((*(SceneStep *)((char *)D_8025EDF0 + n)).fn != 0) {
            (*(SceneStep *)((char *)D_8025EDF0 + n)).fn(arg0, (*(SceneStep *)((char *)D_8025EDF0 + n)).arg);
            (*(SceneStep *)((char *)D_8025EDF0 + n)).count++;
        }
    }
}
