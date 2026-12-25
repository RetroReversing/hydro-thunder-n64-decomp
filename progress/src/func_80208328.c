void func_80207B84(u8 *arg0);
void func_80207C80(u8 *arg0);
void func_80207D7C(s32 *arg0, s32 arg1);
void func_80207E30(u8 *arg0);
void func_80208018(u8 *arg0);
void func_80208200(u8 *arg0, s32 arg1);

typedef struct {
    u8 pad0[0x10];
    s32 flags;
    u8 pad14[4];
    u8 *data;
    u8 pad1C[4];
    u32 frame;
} AnimEntry;

extern u8 D_8025EAE0[];
extern u8 sNamedEntryTable[];
extern u32 sNamedEntryTableEnd;
extern s32 gCycleDisabled;

void func_80208328(void) {
    AnimEntry *e;
    u8 *data;
    u32 frame;
    s32 shift;

    if (gCycleDisabled == 0) {
        for (e = (AnimEntry *) sNamedEntryTable; (u32) e < sNamedEntryTableEnd; e++) {
            if (e->flags & 0x70000000) {
                data = e->data;
                frame = e->frame++;
                switch (e->flags & 0x70000000) {
                case 0x10000000:
                    if (frame == 0) {
                        func_80207C80(data);
                    } else if (frame == 4) {
                        func_80207C80(data);
                    } else if (frame == 8) {
                        func_80207C80(data);
                    } else if (frame == 12) {
                        func_80207C80(data);
                    }
                    if (e->frame >= 0x10) {
                        e->frame = 0;
                    }
                    break;
                case 0x20000000:
                    if (frame == 0) {
                        func_80207E30(data);
                    }
                    if (e->frame >= 10) {
                        e->frame = 0;
                    }
                    break;
                case 0x30000000:
                    func_80207D7C((s32 *) data, 0x10);
                    break;
                case 0x40000000:
                    func_80207D7C((s32 *) data, 0x40);
                    break;
                case 0x50000000:
                    func_80208018(data);
                    func_80207C80(data);
                    break;
                case 0x60000000:
                    shift = D_8025EAE0[frame];
                    if (shift != 0) {
                        func_80208200(data, shift);
                    }
                    if (e->frame >= 0x2A) {
                        e->frame = 0;
                    }
                    break;
                case 0x70000000:
                    func_80207B84(data);
                    break;
                }
            }
        }
    }
}
