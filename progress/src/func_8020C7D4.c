extern s32 D_80258310;
extern s32 D_8025F640;
typedef struct {
    s32 best;
    s32 time;
    char pad8[8];
    s32 locked;
    char pad14[4];
    s32 rank;
    char pad1C[0xC];
} PortRecord;
extern PortRecord sPortRecords[];

void func_8020C7D4(s32 score, s32 time, s32 port) {
    if (D_80258310 != 0) {
        if (score < 0) {
            score = 0;
        } else if (score >= 0x100) {
            score = 0xFF;
        }
        if (D_8025F640 != 0) {
            if (((sPortRecords[port].locked > 0) | (time < 1)) == 0) {
                if (sPortRecords[port].best < score) {
                    sPortRecords[port].best = score;
                    sPortRecords[port].rank = 1;
                } else {
                    sPortRecords[port].rank = 2;
                }
                sPortRecords[port].time = time;
            }
        }
    }
}
