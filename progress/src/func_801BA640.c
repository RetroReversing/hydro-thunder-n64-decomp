typedef struct { u8 pad0[0x11]; u8 unk11; u8 unk12; u8 unk13; } Rec640;
typedef struct { s32 flags; u8 pad4[0xC]; Rec640 *rec; } Actor640;
extern Actor640 *gActorSlotType1, *gActorSlotType2, *gActorSlotType3;
extern Actor640 * volatile gActorSlotType10, * volatile gActorSlotType11, * volatile gActorSlotType12;

void func_801BA640(Actor640 *arg0, s32 arg1) {
    Rec640 *rec;

    if (!(*(s32 *) arg0->rec & 1)) {
        return;
    }
    if (arg1 == 1) goto one;
    if (arg1 == 0) goto zero;
    if (arg1 == 2) goto two;
    if (arg1 == 3) goto three;
    return;
zero:
        if (gActorSlotType1 != 0 && (gActorSlotType1->flags & 1)) {
            rec = gActorSlotType1->rec;
            rec->unk12 = 0;
            rec->unk13 = 1;
            rec->unk11 = 0;
            gActorSlotType1->flags &= ~1;
        }
        return;
one:
        if (gActorSlotType2 != 0 && (gActorSlotType2->flags & 1)) {
            rec = gActorSlotType2->rec;
            rec->unk12 = 0;
            rec->unk13 = 1;
            rec->unk11 = 0;
            gActorSlotType2->flags &= ~1;
        }
        return;
two:
        if (gActorSlotType3 != 0 && (gActorSlotType3->flags & 1)) {
            rec = gActorSlotType3->rec;
            rec->unk12 = 0;
            rec->unk13 = 1;
            rec->unk11 = 0;
            gActorSlotType3->flags &= ~1;
        }
        return;
three:
    if (gActorSlotType10 != 0) {
        Actor640 *actor = gActorSlotType10;
        if (actor->flags & 1) {
        rec = actor->rec;
        rec->unk12 = 0;
        rec->unk13 = 1;
        rec->unk11 = 0;
        gActorSlotType10->flags &= ~1;
        }
    }
    if (gActorSlotType11 != 0) {
        Actor640 *actor = gActorSlotType11;
        if (actor->flags & 1) {
        rec = actor->rec;
        rec->unk12 = 0;
        rec->unk13 = 8;
        rec->unk11 = 0;
        gActorSlotType11->flags &= ~1;
        }
    }
    if (gActorSlotType12 != 0) {
        Actor640 *actor = gActorSlotType12;
        if (actor->flags & 1) {
        rec = actor->rec;
        rec->unk12 = 0;
        rec->unk13 = 16;
        rec->unk11 = 0;
        gActorSlotType12->flags &= ~1;
        }
    }
}
