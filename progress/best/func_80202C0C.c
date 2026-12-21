static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
s32 func_801E20B4();
s32 getPoolMark();
void func_801EF774();
void loadNamedModel();
void func_802028C0();
void initControllerPaks();
void pollPakReadData();
s32 func_80202820();
s32 func_8020B978();
s32 func_8020C2E4();
extern s32 gMenuResult;
extern u16 D_8025F554;
extern char D_8026F874[];

void func_80202C0C(void) {
    s32 sp18[4];
    s32 temp_s3;
    s32 temp_v;
    s32 h;
    s32 n;
    s32 var_a0;
    s32 var_a1;
    u16 *p;
    u16 *var_v1;

    getPoolMark();
    temp_s3 = func_801E20B4(0xC000, 0);
    temp_v = (temp_s3 + 0x200) & ~0xFF;
    sp18[0] = temp_v;
    loadNamedModel(D_8026F874);
    n = func_80202820(sp18, temp_v, 0x120, 0x46);
    h = 0x46;
    p = &D_8025F554;
    do { do {
        pollPakReadData();
        func_8020B978(1);
        func_802028C0(n, 0x10, 0x99, 0x120, h);
        func_8020C2E4(1);
        var_a1 = 0;
        var_a0 = 0;
        n = gMenuResult;
        if (__repair_inline(n, 0)) {
            var_v1 = p;
            p = var_v1;
            do {
                var_a1 += 1;
                var_a0 |= *var_v1 & 0xF03F;
                var_v1 += 1;
            } while (var_a1 < n);
        }
    } while (var_a0 == 0); } while (0);
    func_801EF774((u32) temp_s3);
    initControllerPaks();
}
