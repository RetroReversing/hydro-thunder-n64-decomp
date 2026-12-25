typedef struct { s32 v[2]; } Block2_s32;

void resolveRecordSlot(s32 *, s32 *, s32);
void *evalLinePoint(void *, void *, f32);

Block2_s32 func_801F3B2C(s32 *arg1, f32 arg2, s32 arg3) {
    Block2_s32 sp10;
    s32 sp18;

    if (!(arg1[0] & 2)) {
        evalLinePoint(&sp10, *(void **)((s8 *)arg1 + 8), arg2);
        return sp10;
    }
    resolveRecordSlot(&sp18, arg1, arg3);
    if (sp18 != 0) {
        evalLinePoint(&sp10, *(void **)((s8 *)sp18 + 4), arg2);
    } else {
        evalLinePoint(&sp10, *(void **)((s8 *)arg1 + 8), arg2);
    }
    return sp10;
}
