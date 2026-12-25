typedef struct {
    u8 type;
    void *task;
} GfxMsg;
extern u8 D_80282EB4;
extern u8 D_80282EB5;
extern u8 D_80282EB6;
void gfxSetRspSignal0(void);
void osCreateMesgQueue(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
void osSpTaskLoad(void *);
void osSpTaskStartGo(void *);
u32 osSpTaskYielded(void *);
u64 osGetTime(void);
s32 osSendMesg(void *, void *, s32);
void osSetEventMesg(s32, void *, void *);
extern s32 D_80260D10;
extern u8 D_80282EA0;
extern void *D_80282EA8;
extern void *D_80282EAC;
extern void *D_80282EB0;
extern char D_802A8744[];
extern u32 gBufferRequestTimeHi;
extern char gBufferRequestQueue[];
extern char mesgQueue[];
extern char D_802BA784[];
extern char mesgQueueB[];
extern char D_802C9450[];
extern u8 D_802CA264;

void gfxTaskThread(void) {
    GfxMsg *msg;
    u32 yielded;
    u64 elapsed;
    u8 *pending;

    pending = &D_80282EA0;
    *pending = 0x81;
    osCreateMesgQueue(gBufferRequestQueue, D_802C9450, 8);
    osSetEventMesg(4, gBufferRequestQueue, pending);
    osCreateMesgQueue(mesgQueue, D_802BA784, 1);
    osCreateMesgQueue(mesgQueueB, D_802A8744, 1);
    D_80282EA8 = NULL;
    D_80282EB4 = 0;
    D_80282EAC = NULL;
    D_80282EB5 = 0;
    while (1) {
        D_802CA264 = 0;
    loop:
        {
            osRecvMesg(gBufferRequestQueue, &msg, 1);
            switch (msg->type) {
                case 1:
                    if (D_802CA264 == 0 && D_80282EB5 == 0) {
                        D_80282EB4 = 1;
                        D_802CA264 = 1;
                        D_80282EB0 = msg->task;
                        osSpTaskLoad(D_80282EB0);
                        osSpTaskStartGo(D_80282EB0);
                    } else {
                        D_80282EA8 = msg->task;
                    }
                    goto loop;
                case 2:
                    if (D_80282EB5 == 0) {
                        D_80282EB5 = 1;
                        if (D_802CA264 != 0) {
                            gfxSetRspSignal0();
                            D_80282EAC = msg->task;
                        } else {
                            D_80282EB6 = 1;
                            D_802CA264 = 1;
                            osSpTaskLoad(msg->task);
                            osSpTaskStartGo(msg->task);
                        }
                    }
                    goto loop;
                case 0x81:
                    if (D_80282EAC != NULL) {
                        do {
                            yielded = osSpTaskYielded(D_80282EB0);
                        } while (yielded >= 2);
                        osSpTaskLoad(D_80282EAC);
                        osSpTaskStartGo(D_80282EAC);
                        D_80282EAC = NULL;
                        if (yielded == 0) {
                            D_80282EB6 = 0;
                        } else {
                            D_80282EB6 = 2;
                        }
                    } else if (D_80282EB6 == 2) {
                        D_80282EB5 = 0;
                        osSendMesg(mesgQueueB, 0, 1);
                        osSpTaskLoad(D_80282EB0);
                        osSpTaskStartGo(D_80282EB0);
                        D_80282EB6 = 0;
                    } else {
                        if (D_80282EB6 == 0) {
                            if (D_80282EB4 != 0) {
                                D_80282EB4 = 0;
                                elapsed = osGetTime() - *(u64 *) &gBufferRequestTimeHi;
                                D_80260D10 = (s32) (((f32) elapsed / 781900.0f) * 240.0f);
                                osSendMesg(mesgQueue, 0, 0);
                            }
                            if (D_80282EB5 != 0) {
                                D_80282EB5 = 0;
                                osSendMesg(mesgQueueB, 0, 0);
                            }
                        } else {
                            D_80282EB5 = 0;
                            osSendMesg(mesgQueueB, 0, 0);
                            D_80282EB6 = 0;
                        }
                        if (D_80282EA8 == NULL) {
                            goto idle;
                        }
                        D_80282EB0 = D_80282EA8;
                        D_80282EA8 = NULL;
                        osSpTaskLoad(D_80282EB0);
                        osSpTaskStartGo(D_80282EB0);
                        D_80282EB4 = 1;
                    }
                    goto loop;
            }
        }
        goto loop;
    idle:;
    }
}
