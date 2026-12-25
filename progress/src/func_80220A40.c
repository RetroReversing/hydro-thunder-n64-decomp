typedef struct { s32 a; s32 b; char pad[0x24]; } Rec220A40;
void func_80220A40(s32 arg0, Rec220A40 *arg1, Rec220A40 *arg2) {
    while (arg1 < arg2) {
        if (arg1->a == arg0 || arg1->b == arg0) {
            arg1->a = 0;
            arg1->b = 0;
        }
        arg1++;
    }
}
