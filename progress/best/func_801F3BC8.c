typedef struct { s32 v[2]; } Block2_s32;

void func_801F3638(s32 *, s32 *, s32);
void *evalLinePoint(void *, void *, f32);

void *func_801F3BC8(void *arg0, s32 *arg1, f32 arg2, s32 arg3) {
    Block2_s32 sp10;
    s32 sp18;
    s32 *p;
    void *var_a1;
    void *ret;

    ret = arg0;
    p = arg1;
    if ((p[0] & 1) && (func_801F3638(&sp18, p, arg3), (sp18 != 0))) {
        var_a1 = *(void **)((s8 *)sp18 + 8);
    } else {
        var_a1 = *(void **)((s8 *)p + 4);
    }
    evalLinePoint(&sp10, var_a1, arg2);
    *(Block2_s32 *)ret = sp10;
    return ret;
}
