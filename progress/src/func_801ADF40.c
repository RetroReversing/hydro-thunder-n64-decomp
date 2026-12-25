typedef struct {
    void (*handler)();
    u8 pad4[0x14];
} ModeEntry;
extern ModeEntry D_80256480[];
typedef struct { u8 pad0[0x438]; s32 mode; } Vehicle;

void func_801ADF40(Vehicle *v) { D_80256480[v->mode].handler(v); }
