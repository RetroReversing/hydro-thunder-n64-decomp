s32 loadNamedModel(s32);
void setupEffectEmitter(void *, s32);
void updateTumblingPiece(void);
typedef struct { s32 flags; char pad4[0xC]; void *state; char pad14[0x94]; void (*update)(); char padAC[4]; } Emitter;
typedef struct { char pad[0x24]; } Piece;
extern s32 D_80256880[];
extern s32 D_802760E0[];
extern s32 D_802760E8;
extern Piece D_802756E8[];
extern Emitter D_802758A0[];

void func_801BBD90(void) {
    u32 i;
    u32 j;

    if (D_802760E8 != 0) {
        return;
    }
    for (i = 0; i < 2; i++) {
        D_802760E0[i] = loadNamedModel(D_80256880[i]);
        if (D_802760E0[i] == 0) {
            return;
        }
    }
    j = 0;
    for (i = 0; i < 12; i++) {
        setupEffectEmitter(&D_802758A0[i], D_802760E0[j++]);
        D_802758A0[i].flags |= 0x8200;
        if (j >= 2) {
            j = 0;
        }
        D_802758A0[i].state = &D_802756E8[i];
        D_802758A0[i].update = updateTumblingPiece;
    }
    D_802760E8 = 1;
}
