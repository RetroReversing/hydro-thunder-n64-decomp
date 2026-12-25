typedef struct {
    s32 flags;
    u16 id;
} Body;

typedef struct {
    char pad0[0x10];
    Body *body;
} Hull;

typedef struct {
    s32 active;
    s32 x;
} Contact;

extern Contact gHullContactsA[];
extern s32 gHullContactCountB;
void func_801BD56C(Body *);

void func_801BCE50(Hull *hull, s32 arg1, s32 arg2) {
    Body *body = hull->body;
    s32 active;

    if (body->flags & 1) {
        active = arg1 == 0 ? arg2 != 0 : arg2 == 0;
        gHullContactsA[body->id].active = active;
        if (active != 0) {
            gHullContactCountB++;
            if (gHullContactsA[body->id].x == 0) {
                func_801BD56C(body);
            }
        } else {
            gHullContactCountB--;
        }
    }
}
