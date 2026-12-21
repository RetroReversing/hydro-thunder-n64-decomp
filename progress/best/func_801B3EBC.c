s32 func_801B172C(void *, s32, s32, s32, s32, void *);
void *allocObject(s32);
s32 func_801EF820(s32, u8 *);
s32 loadNamedModel(u8 *);
s32 getVec3Yaw(void *);
void func_801BA12C(void *);
extern s32 gCourseIndex;
extern s32 func_801B6048;
extern s32 drawPartWithMountsAlt;

s32 func_801B3EBC(void *arg0_in) {
  void * arg0;
    s32 var_v0 = 2;
    u8 sp18[12];
    void *temp_v0;
  arg0 = arg0_in;

    if (*(s32 *)((u8 *)arg0 + 0xC) != 0) {
        temp_v0 = allocObject(0x5C);
        if (temp_v0 != NULL) {
            *(s32 *)((u8 *)temp_v0 + 0x58) = func_801B172C(temp_v0, *(s32 *)((u8 *)arg0 + 0xC), 0xF, 0, getVec3Yaw((u8 *)arg0 + 0x24), (u8 *)arg0 + 0x24);
            if (func_801EF820(*(s32 *)((u8 *)arg0 + 0xC), sp18) != 0) {
                sp18[7] = 0x50;
                sp18[8] = 0x52;
                sp18[10] = 0x4D;
                *(s32 *)((u8 *)temp_v0 + 0x4C) = loadNamedModel(sp18);
                sp18[10] = 0x54;
                *(s32 *)((u8 *)temp_v0 + 0x50) = loadNamedModel(sp18);
            }
            *(s16 *)((u8 *)temp_v0 + 0x54) = 0;
            *(s16 *)((u8 *)temp_v0 + 0x56) = 0x3039;
            *(s32 *)((u8 *)arg0 + 0xA8) = (s32)&func_801B6048;
            *(s32 *)((u8 *)arg0 + 0xAC) = (s32)&drawPartWithMountsAlt;
            *(void **)((u8 *)arg0 + 0x10) = temp_v0;
            *(s32 *)arg0 = *(s32 *)arg0 | 0x100000;
        }
        var_v0 = 0;
        if (gCourseIndex == 0xB) {
            func_801BA12C(arg0);
            *(s32 *)arg0 = *(s32 *)arg0 | 0x400;
            var_v0 = 0;
        }
    }
    return var_v0;
}
