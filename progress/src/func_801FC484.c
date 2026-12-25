void * scaleMatrix3x3(void *, void *, f32);
f32 * vec3Scale(f32 *, f32 *, f32);
void * vec3Add(void *, void *);
s32 func_801FC64C(s32, s32, s32, s32, s32, void *, s32, s32, s32, f32, f32);
extern void *pairRecA;
extern void *pairRecB;
extern s32 D_8027E1F4;

void func_801FC484(void) {
    f32 sp30[4];
    f32 sp40[4];
    f32 sp50[3][3];
    void *temp_a2;

    scaleMatrix3x3(sp50, (s8 *)(*(void **)((s8 *)pairRecB + 0x10)) + 0x180, 5.0f);
    temp_a2 = *(void **)((s8 *)pairRecA + 0x10);
    func_801FC64C(*(s32 *)((s8 *)pairRecA + 0x14), *(s32 *)((s8 *)pairRecB + 0x14), *(s32 *)((s8 *)temp_a2 + 0x1A8), *(s32 *)((s8 *)(*(void **)((s8 *)pairRecB + 0x10)) + 0x1A8), (s8 *)temp_a2 + 0x180, sp50, D_8027E1F4, *(s32 *)((s8 *)pairRecB + 0x30), 0, 0.75f, 1.0f);
    vec3Scale(sp30, *(f32 **)((s8 *)pairRecA + 0x2C), 0.375f);
    vec3Scale(sp40, *(f32 **)((s8 *)pairRecB + 0x2C), 0.625f);
    vec3Add(*(void **)((s8 *)pairRecA + 0x1C), sp30);
    vec3Add(*(void **)((s8 *)pairRecB + 0x1C), sp40);
}
