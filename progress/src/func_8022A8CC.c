typedef struct { f32 x, y; } Vec2;
typedef struct { u8 pad0[0x24]; f32 x; u8 pad28[4]; f32 z; } Obj;
typedef struct {
    u8 pad0[0xC];
    f32 m0C;
    f32 m10;
    u8 pad14[0x18];
    f32 m2C;
    u8 pad30[8];
    f32 m38;
    f32 m3C;
    u8 pad40[0x10];
    Obj *obj;
    u8 pad54[0xD4];
    f32 m128;
    f32 m12C;
    f32 m130;
    s32 m134;
    u8 pad138[0x24];
    f32 m15C;
    f32 m160;
    u8 pad164[0x1CC];
} Boat;
typedef struct { u8 pad0[0x1C]; } RingRef;
typedef struct { u8 pad0[3]; u8 index; s16 entry[1]; } BoatEntry;
extern u32 gMenuResult;
extern Boat D_802C4FB0[];
extern s32 D_80288F80[];
extern BoatEntry *D_80289364;
extern Vec2 D_80289948[];
extern s32 D_802899B0[];
extern RingRef D_802897D8[];
extern s32 sEffectTrackCell;
extern s32 gOrbitSpeed;

s32 getActiveEffectPtr(void);
void func_8022A570(s32, u32);
void func_80221204(s32);
void func_801F5F78(void);
void func_801F13D0(void);
void updateObjectLists(void);
void func_8021C034(void);
void func_801F5094(void);
void saveViewportSlot(s32);
f32 vec2LengthSafe(f32 *);
void loadRingPoint(void *, s32 *, s32, void *);
f32 computeSteerToTarget(void *, void *);
void setStickAxis(void *, f32);

void func_8022A8CC(s32 arg0) {
    f32 pos[2];
    u32 saved;
    u32 i;
    Boat *boat;

    saved = gMenuResult;
    for (i = 0; i < 0xD; i++) {
        boat = &D_802C4FB0[i];
        boat->m134 = 0;
        boat->m128 = boat->m38;
        boat->m12C = boat->m2C;
        boat->m130 = boat->m3C;
    }
    func_801F5F78();
    for (i = 0; i < 0xD; i++) {
        boat = &D_802C4FB0[i];
        boat->m0C = boat->m15C;
        boat->m10 = boat->m160 * 10000.0f;
    }
    if (arg0 != 0) {
        sEffectTrackCell = 0;
        for (i = 0; i < gMenuResult; i++) {
            saveViewportSlot(i);
        }
        func_80221204(gOrbitSpeed);
        func_8022A570(getActiveEffectPtr(), D_80289364->entry[D_80289364->index]);
    }
    func_801F13D0();
    updateObjectLists();
    func_8021C034();
    if (arg0 != 0) {
        func_801F5094();
    }
    for (i = 0; i < 0xD; i++) {
        if (D_80288F80[i] != 0) {
            boat = &D_802C4FB0[i];
            pos[0] = boat->obj->x - D_80289948[i].x;
            pos[1] = boat->obj->z - D_80289948[i].y;
            if (vec2LengthSafe(pos) <= 400.0f) {
                loadRingPoint(&D_80289948[i], &D_802899B0[i], D_802899B0[i], &D_802897D8[i]);
            }
            setStickAxis(&D_802C4FB0[i].m2C, computeSteerToTarget(boat, &D_80289948[i]));
        }
    }
    gMenuResult = saved;
}
