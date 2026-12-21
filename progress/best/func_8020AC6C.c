u64 osGetTime(void);
extern u32 D_802A8698;
extern u32 D_802A869C;
extern u32 D_802CA230;
extern u32 D_802CA234;

void func_8020AC6C(void) {
    u64 now;
    u32 lo;
    u32 hi;
    u32 dlo;
    u32 dhi;
    u32 clo;

    now = osGetTime();
    lo = (u32)now;
    hi = (u32)(now >> 32);
    dlo = lo - D_802CA234;
    dhi = hi - D_802CA230 - (lo < D_802CA234);
    clo = D_802A869C + dlo;
    D_802A8698 = D_802A8698 + dhi + (clo < dlo);
    D_802A869C = clo;
}
