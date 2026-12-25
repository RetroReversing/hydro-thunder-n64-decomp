void resetRumbleSlot(s32);
void startRumblePak(s32);
void stopPakMotor(s32);
void initRumblePak(s32);
extern s32 D_80258310;
extern u8 rumblePakFlags[];
typedef struct {
    s32 strength;
    s32 duration;
    s32 elapsed;
    s32 count;
    s32 cooldown;
    s32 timer;
    char pad18[0xC];
    s32 accum;
} PortRecord;
extern PortRecord sPortRecords[];

void func_8020CA30(s32 port) {
    PortRecord *record;

    if (sPortRecords[port].cooldown > 0) {
        sPortRecords[port].cooldown--;
        return;
    }
    if (D_80258310 == 0) {
        resetRumbleSlot(port);
    }
    if (sPortRecords[port].duration > 0) {
        sPortRecords[port].elapsed++;
        if (sPortRecords[port].elapsed >= sPortRecords[port].duration) {
            resetRumbleSlot(port);
        } else {
            sPortRecords[port].timer = 20;
            sPortRecords[port].accum -= sPortRecords[port].strength;
            if (sPortRecords[port].accum < -0xFF || sPortRecords[port].accum > 0xFF) {
                sPortRecords[port].accum = 0;
            }
            if (sPortRecords[port].accum < 0) {
                sPortRecords[port].accum += 0x100;
                if (!(rumblePakFlags[port] & 1)) {
                    startRumblePak(port & 0xFF);
                }
            } else {
                if (rumblePakFlags[port] & 1) {
                    stopPakMotor(port & 0xFF);
                }
            }
        }
    }
    if (sPortRecords[port].timer > 0) {
        record = &sPortRecords[port];
        record->count = sPortRecords[port].count + 1;
        record->timer = sPortRecords[port].timer - 1;
        if (sPortRecords[port].timer <= 0) {
            sPortRecords[port].count = 0;
        }
        if (sPortRecords[port].count >= 0x97) {
            initRumblePak(port & 0xFF);
            resetRumbleSlot(port);
            sPortRecords[port].timer = 0;
            sPortRecords[port].count = 0;
            sPortRecords[port].cooldown = 60;
        }
    }
}
