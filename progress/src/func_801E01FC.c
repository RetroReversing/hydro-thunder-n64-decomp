extern f32 gSineTable[];
typedef struct { u8 pad[0xE0]; f32 e0; f32 e4; f32 e8; } Obj;
extern Obj *sLocalVehicle;
void func_801E01FC(f32 *arg0, f32 *arg1) {
    Obj *obj;
    f32 x;
    f32 y;
    f32 t;
    obj = sLocalVehicle;
    if (obj != NULL) {
        t = 1.0f - obj->e8;
        x = gSineTable[((s32) (t * 200000.0f) >> 4) & 0xFFF];
        y = gSineTable[((s32) (t * 90000.0f) >> 4) & 0xFFF];
        *arg0 = x * obj->e8 * obj->e0;
        *arg1 = y * obj->e8 * obj->e4;
    } else {
        *arg0 = 0.0f;
        *arg1 = 0.0f;
    }
}
