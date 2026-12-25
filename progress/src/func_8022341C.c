typedef struct {
    s32 unk0;
    f32 *params;
    u16 id;
    u16 type;
} TrackEvent;

u32 random(s16 range);
u32 randomBelow(s32 range);
void selectEffectTrack(s32 slot, u32 mode);
void func_801D897C(u32 pointIndex, s32 slot, s32 startParam);
void startEffectTrackPoint(u32 pointIndex, s32 startParam);
void func_80224200(f32 angle, f32 length, f32 height, f32 *out);
void func_801D8D50(s32 arg0, f32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void startEffectTrack(s32 slot, f32 *pos, s32 param0, s32 param1, s32 param2, s32 startParam);
void func_801D8F88(s32 arg0, f32 *arg1, s32 arg2, s32 arg3);
void func_801D9330(s32 slot, f32 *pos, s32 otherSlot, s32 trackParam);
void func_801D94B8(s32 arg0, f32 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801D978C(u32 startIndex, s32 slot, f32 x, f32 y, f32 z, s32 startParam);
void resetEffectTrack(s32 arg0, s32 arg1);
void func_801D9A78(u32 startIndex, u32 endIndex, u32 duration, s32 startParam);
void func_801D9C58(u32 startIndex, u32 endIndex, u32 duration, s32 slot, s32 startParam);
void *setVec3(f32 *dst, f32 x, f32 y, f32 z);
void beginEffectTrack(f32 *startPos, s32 slot, s32 trackParam);
void resetVec3ToDefault(f32 *dst);
s32 setupControllerSlot(u32 index);
void func_80224334(s32, s32, s32, s32, s32);
void func_801D7974(void);
void func_80224744(void);

extern s32 D_80262DA0;
extern TrackEvent *D_802887C0;
extern u16 D_802887C4;
extern u16 D_802887C6;
extern f32 sTrackWindowSpeed;
extern f32 sTrackWindowStart;
extern f32 sTrackWindowEnd;
extern s32 sTrackWindowActive;
extern f32 D_802C8B94;

void func_8022341C(s32 id) {
    TrackEvent *event;
    f32 pos[3];
    s32 done;
    s32 startParam;
    u32 slot;
    f32 *params;

    done = 1;
    for (event = &D_802887C0[D_802887C6]; D_802887C6 < D_802887C4; D_802887C6++, event = &D_802887C0[D_802887C6]) { if (event->id != id) {
            break;
        }
        event->type = random(2) + 2;
        event->params[0] = randomBelow(8);
        switch (event->type) {
        case 1:
            D_80262DA0 = (u32) event->params[0];
            selectEffectTrack(D_80262DA0, 0);
            done = 0;
            break;
        case 2:
            D_80262DA0 = (u32) event->params[0];
            selectEffectTrack(D_80262DA0, 1);
            done = 0;
            break;
        case 3:
            D_80262DA0 = (u32) event->params[0];
            selectEffectTrack(D_80262DA0, 2);
            done = 0;
            break;
        case 4:
            func_801D897C((u32) event->params[0] - 1, D_80262DA0 = (u32) event->params[1],
                          (s32) (event->params[2] * (65536.0f / 360.0f)) & 0xFFFF);
            done = 0;
            break;
        case 5:
            startEffectTrackPoint((u32) event->params[0] - 1,
                                  (s32) (event->params[1] * (65536.0f / 360.0f)) & 0xFFFF);
            done = 0;
            break;
        case 6: {
            s32 p0;
            s32 p1;
            s32 p2;

            slot = event->params[0];
            func_80224200(event->params[1], event->params[2], event->params[3], pos);
            p0 = event->params[4] * (65535.0f / 360.0f);
            p1 = event->params[5] * (65535.0f / 360.0f);
            p2 = event->params[6] * (65535.0f / 360.0f);
            startParam = (s32) (event->params[7] * (65536.0f / 360.0f)) & 0xFFFF;
            func_801D8D50(slot, pos, p0, p1, p2, startParam);
            done = 0;
            break;
        }
        case 7: {
            s32 p0;
            s32 p1;
            s32 p2;

            slot = event->params[0];
            func_80224200(event->params[1], event->params[2], event->params[3], pos);
            p0 = event->params[4] * (65535.0f / 360.0f);
            p1 = event->params[5] * (65535.0f / 360.0f);
            p2 = event->params[6] * (65535.0f / 360.0f);
            startParam = (s32) (event->params[7] * (65536.0f / 360.0f)) & 0xFFFF;
            startEffectTrack(slot, pos, p0, p1, p2, startParam);
            done = 0;
            break;
        }
        case 8: {

            slot = event->params[0];
            func_80224200(event->params[1], event->params[2], event->params[3], pos);
            func_801D8F88(slot, pos, D_80262DA0 = (u32) event->params[4],
                          (s32) (event->params[5] * (65536.0f / 360.0f)) & 0xFFFF);
            done = 0;
            break;
        }
        case 9: {

            slot = event->params[0];
            func_80224200(event->params[1], event->params[2], event->params[3], pos);
            func_801D9330(slot, pos, D_80262DA0 = (u32) event->params[4],
                          (s32) (event->params[5] * (65536.0f / 360.0f)) & 0xFFFF);
            done = 0;
            break;
        }
        case 10: {
            s32 p0;
            s32 p1;

            slot = event->params[0];
            func_80224200(event->params[1], event->params[2], event->params[3], pos);
            params = event->params;
            p0 = params[4] * (65535.0f / 360.0f);
            p1 = params[5] != 0.0f;
            if (params[5] != 0.0f) {
            }
            startParam = (s32) (params[6] * (65536.0f / 360.0f)) & 0xFFFF;
            func_801D94B8(slot, pos, p0, p1, startParam);
            done = 0;
            break;
        }
        case 11: {
            u32 target;
            u32 start;

            start = (u32) event->params[0] - 1;
            target = event->params[1];
            D_80262DA0 = target;
            startParam = (s32) (event->params[5] * (65536.0f / 360.0f)) & 0xFFFF;
            func_801D978C(start, target, event->params[2], event->params[3], event->params[4],
                          startParam);
            done = 0;
            break;
        }
        case 12:
            resetEffectTrack((u32) event->params[0] - 1,
                             (s32) (event->params[1] * (65536.0f / 360.0f)) & 0xFFFF);
            done = 0;
            break;
        case 13:
            func_801D9A78((u32) event->params[0] - 1, (u32) event->params[1] - 1, event->params[2],
                          (s32) (event->params[3] * (65536.0f / 360.0f)) & 0xFFFF);
            done = 0;
            break;
        case 14: {
            u32 first;
            u32 last;
            u32 duration;
            u32 cam;

            first = (u32) event->params[0] - 1;
            last = (u32) event->params[1] - 1;
            duration = event->params[2];
            cam = event->params[3];
            D_80262DA0 = cam;
            startParam = (s32) (event->params[4] * (65536.0f / 360.0f)) & 0xFFFF;
            func_801D9C58(first, last, duration, cam, startParam);
            done = 0;
            break;
        }
        case 23:
            setVec3(pos, event->params[0], event->params[1], event->params[2]);
            beginEffectTrack(pos, D_80262DA0 = (u32) event->params[3],
                             (s32) (event->params[4] * (65536.0f / 360.0f)) & 0xFFFF);
            done = 0;
            break;
        case 24:
            D_80262DA0 = (u32) event->params[0];
            startParam = (s32) (event->params[1] * (65536.0f / 360.0f)) & 0xFFFF;
            resetVec3ToDefault(pos);
            beginEffectTrack(pos, D_80262DA0, startParam);
            done = 0;
            break;
        case 16:
            params = event->params;
            func_80224334(params[0] != 0.0f, 0x10, D_80262DA0 = (u32) params[1], 0, 0);
            done = 0;
            break;
        case 17:
            params = event->params;
            func_80224334(params[0] != 0.0f, 0x11, 0, (u32) params[1], 0);
            break;
        case 25:
            startParam = (s32) (event->params[0] * (65536.0f / 360.0f)) & 0xFFFF;
            startEffectTrackPoint(setupControllerSlot(1), startParam);
            done = 0;
            break;
        case 26:
            params = event->params;
            do {
            } while (0);
            sTrackWindowStart = D_802C8B94 + 25.0f;
            sTrackWindowEnd = sTrackWindowStart + 3718.0f;
            sTrackWindowActive = 1;
            sTrackWindowSpeed = params[1];
            done = 0;
            break;
        }
    }
    if (done) {
        func_801D7974();
        func_80224744();
    }
}
