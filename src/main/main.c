#include "decompdecomp_sync_72ed25d6070cd137862f.h"
#line 1 "func.c"
extern void setScreenVisible(int);
extern void *Amemset(void *, int, unsigned int);
extern void osInitialize(void);
extern void func_8024E1A0(void);
extern void osViBlack(int);
extern void osCreateThread(void *, int, void *, void *, void *, int);
extern void osStartThread(void *);
extern char bootOSThread[];
extern char gameMainOSThread[];
extern char D_CB0D0[];
extern char D_CB170[];
extern char D_802D1D9F[];
extern int gHeapStart;
extern void bootThreadEntry(void);

/* Entry point after the boot code: clears both 320x240 16bpp framebuffers,
   initializes libultra, and starts the boot thread that launches the game. */
void main(void) {
    setScreenVisible(0);
    gHeapStart = ((int)(D_CB170 - D_CB0D0) + (int)D_802D1D9F) & ~0xFF;
    Amemset((void *)0x80113400, 0, 0x25800);
    Amemset((void *)0x80138C00, 0, 0x25800);
    osInitialize();
    func_8024E1A0();
    osViBlack(1);
    osCreateThread(bootOSThread, 1, bootThreadEntry, 0, gameMainOSThread, 8);
    osStartThread(bootOSThread);
    osViBlack(1);
    for (;;) {}
}
