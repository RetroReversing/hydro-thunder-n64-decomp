extern u8 D_80282EB4;
extern u8 D_80282EB5;
extern u8 D_80282EB6;
void func_80249A00(void);
void osCreateMesgQueue(void *, s32, s32);
s32 osRecvMesg(void *, void *, s32);
void osSpTaskLoad(void *);
void osSpTaskStartGo(void);
s32 osSpTaskYielded(void *);
s32 func_80252610();
f32 func_80252D60();
u64 osGetTime();
s32 osSendMesg();
s32 osSetEventMesg();
extern s32 D_80260D10;
extern s8 D_80282EA0;
extern void *D_80282EA8;
extern void *D_80282EAC;
extern void *D_80282EB0;
extern char D_802A8744[];
extern s32 D_802AAF30;
extern u32 D_802AAF34;
extern char D_802B5A40[];
extern char D_802BA578[];
extern char D_802BA784[];
extern char D_802BADD8[];
extern char D_802C9450[];
extern u8 D_802CA264;

void gfxTaskThread(void) {
    void *sp10;
    f32 var_fv0;
    s32 temp_a2;
    u32 temp_s0;
    u32 temp_s1;
    u32 temp_v0;
    u32 temp_v1_2;
    u64 temp_ret;
    u8 temp_v1;
    void *temp_a0;
    void *temp_a0_2;

    osCreateMesgQueue(D_802B5A40, (s32) &D_802C9450, 8);
    D_80282EA0 = 0x81;
    osSetEventMesg(4, D_802B5A40, &D_80282EA0);
    osCreateMesgQueue(D_802BA578, (s32) &D_802BA784, 1);
    osCreateMesgQueue(D_802BADD8, (s32) &D_802A8744, 1);
    D_80282EA8 = NULL;
    D_80282EB4 = 0U;
    D_80282EAC = NULL;
    D_80282EB5 = 0U;
loop_1:
    D_802CA264 = 0;
loop_2:
    osRecvMesg(D_802B5A40, &sp10, 1);
    temp_v1 = *(u8 *) sp10;
    if (temp_v1 == 2) {
        if (D_80282EB5 == 0) {
            D_80282EB5 = 1U;
            if (D_802CA264 != 0) {
                func_80249A00();
                D_80282EAC = *(void **)((char *) sp10 + 4);
            } else {
                D_80282EB6 = 1U;
                D_802CA264 = 1;
                osSpTaskLoad(*(void **)((char *) sp10 + 4));
                osSpTaskStartGo();
            }
        }
        goto loop_2;
    }
    if ((s32) temp_v1 < 3) {
        if (temp_v1 != 1) {
        } else if ((D_802CA264 == 0) && (D_80282EB5 == 0)) {
            temp_a0 = *(void **)((char *) sp10 + 4);
            D_80282EB4 = 1U;
            D_802CA264 = 1;
            D_80282EB0 = temp_a0;
            osSpTaskLoad(temp_a0);
            osSpTaskStartGo();
        } else {
            D_80282EA8 = *(void **)((char *) sp10 + 4);
        }
        goto loop_2;
    }
    if (temp_v1 != 0x81) {
        goto loop_2;
    }
    if (D_80282EAC != NULL) {
        do {
            temp_v0 = osSpTaskYielded(D_80282EB0);
        } while (temp_v0 >= 2U);
        osSpTaskLoad(D_80282EAC);
        osSpTaskStartGo();
        D_80282EAC = NULL;
        if (temp_v0 == 0) {
            D_80282EB6 = 0U;
        } else {
            D_80282EB6 = 2U;
        }
        goto loop_2;
    }
    if (D_80282EB6 == 2) {
        D_80282EB5 = 0U;
        osSendMesg(D_802BADD8, 0, 1);
        osSpTaskLoad(D_80282EB0);
        osSpTaskStartGo();
        D_80282EB6 = 0U;
        goto loop_2;
    }
    if (D_80282EB6 == 0) {
        if (D_80282EB4 != 0) {
            D_80282EB4 = 0U;
            temp_ret = osGetTime(sp10, 0);
            temp_v1_2 = (u32) temp_ret;
            temp_s1 = temp_v1_2 - D_802AAF34;
            temp_s0 = (temp_ret - D_802AAF30) - (temp_v1_2 < (u32) D_802AAF34);
            if (func_80252610(temp_s0, temp_s1, 0, 0) > 0) {
                var_fv0 = func_80252D60(temp_s0, temp_s1);
            } else {
                temp_a2 = temp_s0 << 0x1F;
                var_fv0 = 2.0f * func_80252D60((temp_s0 & 0) | (temp_s0 >> 1), (temp_s1 & 1) | ((temp_s1 >> 1) | temp_a2), temp_a2);
            }
            D_80260D10 = (s32) ((var_fv0 / 781900.0f) * 240.0f);
            osSendMesg(D_802BA578, 0, 0);
        }
        if (D_80282EB5 != 0) {
            D_80282EB5 = 0U;
            osSendMesg(D_802BADD8, 0, 0);
        }
    } else {
        D_80282EB5 = 0U;
        osSendMesg(D_802BADD8, 0, 0);
        D_80282EB6 = 0U;
    }
    temp_a0_2 = D_80282EA8;
    if (temp_a0_2 == NULL) {
        goto loop_1;
    }
    D_80282EB0 = temp_a0_2;
    D_80282EA8 = NULL;
    osSpTaskLoad(temp_a0_2);
    osSpTaskStartGo();
    D_80282EB4 = 1U;
    goto loop_2;
}
